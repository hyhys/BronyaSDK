#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ii/IIJLENHLAIJ.h"

#define RPG_CLIENT_PLAYERADVENTUREACTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0xF0333A0)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF034260)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_INIT_OFFSET UNITYSDK_OFFSET(0xF0333E0)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_SETCAMERAROTATIONACTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF033BF0)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_RESETCAMERAROTATIONACTION_OFFSET UNITYSDK_OFFSET(0xF033F90)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_GET_CAMERAROTATIONACTION_OFFSET UNITYSDK_OFFSET(0xF034040)
#define RPG_CLIENT_PLAYERADVENTUREACTIONS_GET_ISCAMERAACTIONOVERRIDE_OFFSET UNITYSDK_OFFSET(0xF034250)

namespace RPG::Client {
namespace offsets {
struct PlayerAdventureActions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63877u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraRotationActionOverride = 0x98u;
    static constexpr ::std::size_t kField_m_CameraRotationAction = 0xA0u;
    static constexpr ::std::size_t kField_m_CameraRotationActionOverridePsPlatform = 0xA8u;
    static constexpr ::std::size_t kField_m_IsCameraRotationActionOverride = 0xB0u;
    static constexpr ::std::uint32_t kStatic_RightStickDown = 0x42820u;
    static constexpr ::std::uint32_t kStatic_LeftStickRight = 0x42828u;
    static constexpr ::std::uint32_t kStatic_RightStickRight = 0x42830u;
    static constexpr ::std::uint32_t kStatic_LeftStickUp = 0x42838u;
    static constexpr ::std::uint32_t kStatic_RightStickUp = 0x42840u;
    static constexpr ::std::uint32_t kStatic_RightStickLeft = 0x42848u;
    static constexpr ::std::uint32_t kStatic_LeftStickDown = 0x42850u;
    static constexpr ::std::uint32_t kStatic_LeftStickLeft = 0x42858u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0333A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF034260u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0333E0u;
    static constexpr ::std::uintptr_t kRva_SetCameraRotationActionOverride = 0xF033BF0u;
    static constexpr ::std::uintptr_t kRva_ResetCameraRotationAction = 0xF033F90u;
    static constexpr ::std::uintptr_t kRva_get_CameraRotationAction = 0xF034040u;
    static constexpr ::std::uintptr_t kRva_get_IsCameraActionOverride = 0xF034250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerAdventureActions_TypeDefinitionIndex = 63877u;
#pragma pack(push, 1)
class PlayerAdventureActions : public ::IIJLENHLAIJ {
public:
    using u_u_c = ::RPG::Client::PlayerAdventureActions__u_u_c;
    ::InControl::PlayerTwoAxisAction* m_CameraRotationActionOverride; // 0x98
    ::InControl::PlayerTwoAxisAction* m_CameraRotationAction; // 0xA0
    ::InControl::TwoAxisInputControl* m_CameraRotationActionOverridePsPlatform; // 0xA8
    ::System::Boolean m_IsCameraRotationActionOverride; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_RightStickDown() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions_TypeDefinitionIndex, 0x42820u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LeftStickRight() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions_TypeDefinitionIndex, 0x42828u));
    }
    [[nodiscard]] static ::System::String** StaticGet_RightStickRight() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions_TypeDefinitionIndex, 0x42830u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LeftStickUp() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions_TypeDefinitionIndex, 0x42838u));
    }
    [[nodiscard]] static ::System::String** StaticGet_RightStickUp() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions_TypeDefinitionIndex, 0x42840u));
    }
    [[nodiscard]] static ::System::String** StaticGet_RightStickLeft() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions_TypeDefinitionIndex, 0x42848u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LeftStickDown() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions_TypeDefinitionIndex, 0x42850u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LeftStickLeft() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerAdventureActions_TypeDefinitionIndex, 0x42858u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0333A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF034260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0333E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraRotationActionOverride = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::InControl::TwoAxisInputControl*, const ::MethodInfo*);
    struct Hook_SetCameraRotationActionOverride { static constexpr ::std::uintptr_t rva = 0xF033BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraRotationActionOverride"; using Fn = Fn_SetCameraRotationActionOverride; };
    ::System::Void SetCameraRotationActionOverride(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::InControl::TwoAxisInputControl* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_SETCAMERAROTATIONACTIONOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::InControl::TwoAxisInputControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_SETCAMERAROTATIONACTIONOVERRIDE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ResetCameraRotationAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCameraRotationAction { static constexpr ::std::uintptr_t rva = 0xF033F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCameraRotationAction"; using Fn = Fn_ResetCameraRotationAction; };
    ::System::Void ResetCameraRotationAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_RESETCAMERAROTATIONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_RESETCAMERAROTATIONACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraRotationAction = ::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraRotationAction { static constexpr ::std::uintptr_t rva = 0xF034040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraRotationAction"; using Fn = Fn_get_CameraRotationAction; };
    ::InControl::TwoAxisInputControl* get_CameraRotationAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_GET_CAMERAROTATIONACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_GET_CAMERAROTATIONACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCameraActionOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCameraActionOverride { static constexpr ::std::uintptr_t rva = 0xF034250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCameraActionOverride"; using Fn = Fn_get_IsCameraActionOverride; };
    ::System::Boolean get_IsCameraActionOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERADVENTUREACTIONS_GET_ISCAMERAACTIONOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERADVENTUREACTIONS_GET_ISCAMERAACTIONOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerAdventureActions) == 0xB8, "PlayerAdventureActions size mismatch");
static_assert(offsetof(PlayerAdventureActions, m_CameraRotationActionOverride) == 0x98, "PlayerAdventureActions.m_CameraRotationActionOverride offset mismatch");
static_assert(offsetof(PlayerAdventureActions, m_CameraRotationAction) == 0xA0, "PlayerAdventureActions.m_CameraRotationAction offset mismatch");
static_assert(offsetof(PlayerAdventureActions, m_CameraRotationActionOverridePsPlatform) == 0xA8, "PlayerAdventureActions.m_CameraRotationActionOverridePsPlatform offset mismatch");
static_assert(offsetof(PlayerAdventureActions, m_IsCameraRotationActionOverride) == 0xB0, "PlayerAdventureActions.m_IsCameraRotationActionOverride offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
