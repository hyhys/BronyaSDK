#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFesView.h"

#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE805720)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_INIT_OFFSET UNITYSDK_OFFSET(0xE805280)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETVCAMERAENABLED_OFFSET UNITYSDK_OFFSET(0xE8053F0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETBUILDVCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xE805490)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETGAMEVCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xE8055A0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETGAMEVCAMERAACTIVE_OFFSET UNITYSDK_OFFSET(0xE8056B0)

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct ChenLingFesBoardView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82102u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuildVCamera = 0x58u;
    static constexpr ::std::size_t kField_GameVCamera = 0x60u;
    static constexpr ::std::size_t kField_CinemachineBrain = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE805720u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE805280u;
    static constexpr ::std::uintptr_t kRva_SetVCameraEnabled = 0xE8053F0u;
    static constexpr ::std::uintptr_t kRva_SetBuildVCameraConfig = 0xE805490u;
    static constexpr ::std::uintptr_t kRva_SetGameVCameraConfig = 0xE8055A0u;
    static constexpr ::std::uintptr_t kRva_SetGameVCameraActive = 0xE8056B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesBoardView_TypeDefinitionIndex = 82102u;
#pragma pack(push, 1)
class ChenLingFesBoardView : public ::RPG::Client::LittleGame::ChenLingFes::ChenLingFesView {
public:
    ::Cinemachine::CinemachineVirtualCamera* BuildVCamera; // 0x58
    ::Cinemachine::CinemachineVirtualCamera* GameVCamera; // 0x60
    ::Cinemachine::CinemachineBrain* CinemachineBrain; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE805720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE805280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVCameraEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVCameraEnabled { static constexpr ::std::uintptr_t rva = 0xE8053F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVCameraEnabled"; using Fn = Fn_SetVCameraEnabled; };
    ::System::Void SetVCameraEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETVCAMERAENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETVCAMERAENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBuildVCameraConfig = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesVCameraConfig*, const ::MethodInfo*);
    struct Hook_SetBuildVCameraConfig { static constexpr ::std::uintptr_t rva = 0xE805490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuildVCameraConfig"; using Fn = Fn_SetBuildVCameraConfig; };
    ::System::Void SetBuildVCameraConfig(::RPG::GameCore::ChenLingFesVCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETBUILDVCAMERACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesVCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETBUILDVCAMERACONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGameVCameraConfig = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesVCameraConfig*, const ::MethodInfo*);
    struct Hook_SetGameVCameraConfig { static constexpr ::std::uintptr_t rva = 0xE8055A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameVCameraConfig"; using Fn = Fn_SetGameVCameraConfig; };
    ::System::Void SetGameVCameraConfig(::RPG::GameCore::ChenLingFesVCameraConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETGAMEVCAMERACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesVCameraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETGAMEVCAMERACONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGameVCameraActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGameVCameraActive { static constexpr ::std::uintptr_t rva = 0xE8056B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameVCameraActive"; using Fn = Fn_SetGameVCameraActive; };
    ::System::Void SetGameVCameraActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETGAMEVCAMERAACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESBOARDVIEW_SETGAMEVCAMERAACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesBoardView) == 0x70, "ChenLingFesBoardView size mismatch");
static_assert(offsetof(ChenLingFesBoardView, BuildVCamera) == 0x58, "ChenLingFesBoardView.BuildVCamera offset mismatch");
static_assert(offsetof(ChenLingFesBoardView, GameVCamera) == 0x60, "ChenLingFesBoardView.GameVCamera offset mismatch");
static_assert(offsetof(ChenLingFesBoardView, CinemachineBrain) == 0x68, "ChenLingFesBoardView.CinemachineBrain offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLingFes
