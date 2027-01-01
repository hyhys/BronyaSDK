#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimMonoCamera.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xE868DF0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_RELEASE_OFFSET UNITYSDK_OFFSET(0xE868090)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_GETDESIREDCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0xE868550)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETDESIREDCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0xE868670)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETDAMPINGY_OFFSET UNITYSDK_OFFSET(0xE8686E0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETFOLLOWCONFIG_OFFSET UNITYSDK_OFFSET(0xE868750)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETSCREENY_OFFSET UNITYSDK_OFFSET(0xE868A20)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETBIASY_OFFSET UNITYSDK_OFFSET(0xE868A90)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETDAMPINENTITYSPACE_OFFSET UNITYSDK_OFFSET(0xE868100)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_ENABLEFOLLOWDAMPENTITYMOVE_OFFSET UNITYSDK_OFFSET(0xE868B40)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETVIEWHEIGHT_OFFSET UNITYSDK_OFFSET(0xE868C20)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_NAIFNNNEHJB_OFFSET UNITYSDK_OFFSET(0xE8685B0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFollowCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80443u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIAKIEPADBF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE868DF0u;
    static constexpr ::std::uintptr_t kRva_Release = 0xE868090u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_GetDesiredCameraDistance = 0xE868550u;
    static constexpr int kSlot_GetDesiredCameraDistance = 32;
    static constexpr ::std::uintptr_t kRva_SetDesiredCameraDistance = 0xE868670u;
    static constexpr int kSlot_SetDesiredCameraDistance = 33;
    static constexpr ::std::uintptr_t kRva_SetDampingY = 0xE8686E0u;
    static constexpr ::std::uintptr_t kRva_SetFollowConfig = 0xE868750u;
    static constexpr ::std::uintptr_t kRva_SetScreenY = 0xE868A20u;
    static constexpr int kSlot_SetScreenY = 34;
    static constexpr ::std::uintptr_t kRva_SetBiasY = 0xE868A90u;
    static constexpr int kSlot_SetBiasY = 35;
    static constexpr ::std::uintptr_t kRva_SetDampInEntitySpace = 0xE868100u;
    static constexpr ::std::uintptr_t kRva_EnableFollowDampEntityMove = 0xE868B40u;
    static constexpr ::std::uintptr_t kRva_SetViewHeight = 0xE868C20u;
    static constexpr ::std::uintptr_t kRva_NAIFNNNEHJB = 0xE8685B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFollowCamera_TypeDefinitionIndex = 80443u;
#pragma pack(push, 1)
class FiveDimFollowCamera : public ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera {
public:
    ::RPG::Client::LittleGame::FiveDim::FiveDimCinemachineMoveFollowTargetInSpecificSpace* OIAKIEPADBF; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE868DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE868090u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetDesiredCameraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesiredCameraDistance { static constexpr ::std::uintptr_t rva = 0xE868550u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetDesiredCameraDistance"; using Fn = Fn_GetDesiredCameraDistance; };
    ::System::Single GetDesiredCameraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_GETDESIREDCAMERADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_GETDESIREDCAMERADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDesiredCameraDistance() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_SetDesiredCameraDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDesiredCameraDistance { static constexpr ::std::uintptr_t rva = 0xE868670u; static constexpr int slot = 33; static constexpr ::std::string_view name = "SetDesiredCameraDistance"; using Fn = Fn_SetDesiredCameraDistance; };
    ::System::Void SetDesiredCameraDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETDESIREDCAMERADISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETDESIREDCAMERADISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDesiredCameraDistance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_SetDampingY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDampingY { static constexpr ::std::uintptr_t rva = 0xE8686E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDampingY"; using Fn = Fn_SetDampingY; };
    ::System::Void SetDampingY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETDAMPINGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETDAMPINGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFollowConfig = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFollowConfig { static constexpr ::std::uintptr_t rva = 0xE868750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowConfig"; using Fn = Fn_SetFollowConfig; };
    ::System::Void SetFollowConfig(::RPG::GameCore::FiveDimCameraFollowConfig* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETFOLLOWCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETFOLLOWCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetScreenY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetScreenY { static constexpr ::std::uintptr_t rva = 0xE868A20u; static constexpr int slot = 34; static constexpr ::std::string_view name = "SetScreenY"; using Fn = Fn_SetScreenY; };
    ::System::Void SetScreenY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETSCREENY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETSCREENY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetScreenY(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_SetBiasY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBiasY { static constexpr ::std::uintptr_t rva = 0xE868A90u; static constexpr int slot = 35; static constexpr ::std::string_view name = "SetBiasY"; using Fn = Fn_SetBiasY; };
    ::System::Void SetBiasY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETBIASY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETBIASY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetBiasY(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_SetDampInEntitySpace = ::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_SetDampInEntitySpace { static constexpr ::std::uintptr_t rva = 0xE868100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDampInEntitySpace"; using Fn = Fn_SetDampInEntitySpace; };
    ::System::Void SetDampInEntitySpace(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETDAMPINENTITYSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETDAMPINENTITYSPACE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableFollowDampEntityMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableFollowDampEntityMove { static constexpr ::std::uintptr_t rva = 0xE868B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableFollowDampEntityMove"; using Fn = Fn_EnableFollowDampEntityMove; };
    ::System::Void EnableFollowDampEntityMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_ENABLEFOLLOWDAMPENTITYMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_ENABLEFOLLOWDAMPENTITYMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetViewHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetViewHeight { static constexpr ::std::uintptr_t rva = 0xE868C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewHeight"; using Fn = Fn_SetViewHeight; };
    ::System::Void SetViewHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETVIEWHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_SETVIEWHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAIFNNNEHJB = ::Cinemachine::CinemachineFramingTransposer* (*)(void*, const ::MethodInfo*);
    struct Hook_NAIFNNNEHJB { static constexpr ::std::uintptr_t rva = 0xE8685B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAIFNNNEHJB"; using Fn = Fn_NAIFNNNEHJB; };
    ::Cinemachine::CinemachineFramingTransposer* NAIFNNNEHJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_NAIFNNNEHJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineFramingTransposer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFOLLOWCAMERA_NAIFNNNEHJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFollowCamera) == 0x58, "FiveDimFollowCamera size mismatch");
static_assert(offsetof(FiveDimFollowCamera, OIAKIEPADBF) == 0x50, "FiveDimFollowCamera.OIAKIEPADBF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
