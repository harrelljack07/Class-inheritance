#include <iostream>
#include <string>
using namespace std;

class Camera
{
    public:
        int camera_megapixles;
};
class MusicPlayer
{
    public:
        int speaker_power;
};
class SmartPhone : public Camera, public MusicPlayer
{
    public:
        string brand_name;
};

int main()
{
    SmartPhone phone;

    getline(cin, phone.brand_name);
    cin >> phone.camera_megapixles;
    cin >> phone.speaker_power;

    cout << "Brand: " << phone.brand_name << endl;
    cout << "Camera: " << phone.camera_megapixles << " MP" << endl;
    cout << "Speaker Power: " << phone.speaker_power << " W" << endl;
   
    return 0;
}
