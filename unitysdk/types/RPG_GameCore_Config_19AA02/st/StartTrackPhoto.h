#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STARTTRACKPHOTO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC78F50)
#define RPG_GAMECORE_STARTTRACKPHOTO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC78F20)
#define RPG_GAMECORE_STARTTRACKPHOTO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC78F60)

namespace RPG::GameCore {
namespace offsets {
struct StartTrackPhoto_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22680u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageID = 0x18u;
    static constexpr ::std::size_t kField_WayPointPath = 0x20u;
    static constexpr ::std::size_t kField_Events = 0x28u;
    static constexpr ::std::size_t kField_OnRestart = 0x30u;
    static constexpr ::std::size_t kField_StandardScreenDis = 0x38u;
    static constexpr ::std::size_t kField_CameraManualRotation = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC78F50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC78F20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC78F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartTrackPhoto_TypeDefinitionIndex = 22680u;
#pragma pack(push, 1)
class StartTrackPhoto : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* StageID; // 0x18
    ::RPG::GameCore::DynamicString* WayPointPath; // 0x20
    ::Il2CppArray<::RPG::GameCore::TrackPhotoEvent*>* Events; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnRestart; // 0x30
    ::System::Single StandardScreenDis; // 0x38
    ::System::Boolean CameraManualRotation; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC78F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTTRACKPHOTO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTTRACKPHOTO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartTrackPhoto**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC78F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartTrackPhoto** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTTRACKPHOTO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartTrackPhoto**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTTRACKPHOTO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartTrackPhoto*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC78F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartTrackPhoto* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTTRACKPHOTO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartTrackPhoto*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTTRACKPHOTO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartTrackPhoto) == 0x40, "StartTrackPhoto size mismatch");
static_assert(offsetof(StartTrackPhoto, StageID) == 0x18, "StartTrackPhoto.StageID offset mismatch");
static_assert(offsetof(StartTrackPhoto, WayPointPath) == 0x20, "StartTrackPhoto.WayPointPath offset mismatch");
static_assert(offsetof(StartTrackPhoto, Events) == 0x28, "StartTrackPhoto.Events offset mismatch");
static_assert(offsetof(StartTrackPhoto, OnRestart) == 0x30, "StartTrackPhoto.OnRestart offset mismatch");
static_assert(offsetof(StartTrackPhoto, StandardScreenDis) == 0x38, "StartTrackPhoto.StandardScreenDis offset mismatch");
static_assert(offsetof(StartTrackPhoto, CameraManualRotation) == 0x3C, "StartTrackPhoto.CameraManualRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
