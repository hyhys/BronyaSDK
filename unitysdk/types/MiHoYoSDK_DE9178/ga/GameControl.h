#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/gy/Gyroscope.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC3A50)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBC3A60)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_GET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0x1DBC2D20)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0x1DBC2D90)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_GET_GYRO_OFFSET UNITYSDK_OFFSET(0x1DBC2E00)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SET_GYRO_OFFSET UNITYSDK_OFFSET(0x1DBC2E80)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_PARSEVECTOR3_OFFSET UNITYSDK_OFFSET(0x1DBC2F20)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_PARSEQUATERNION_OFFSET UNITYSDK_OFFSET(0x1DBC3010)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_CONNECT_OFFSET UNITYSDK_OFFSET(0x1DBC3130)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_GAMECONTROLRECEIVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DBC2C10)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SETIMUENABLED_OFFSET UNITYSDK_OFFSET(0x1DBC3630)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SEND_OFFSET UNITYSDK_OFFSET(0x1DBC3850)

namespace CloudGame::MailBox::GameControl {
namespace offsets {
struct GameControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_mailbox = 0x39F60u;
    static constexpr ::std::uint32_t kStatic_receiveCallback = 0x39F68u;
    static constexpr ::std::uint32_t kStatic_OnReceiveData = 0x39F70u;
    static constexpr ::std::uint32_t kStatic__acceleration_k_u_BackingField = 0xD8A0u;
    static constexpr ::std::uint32_t kStatic__gyro_k_u_BackingField = 0xD8ACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC3A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBC3A60u;
    static constexpr ::std::uintptr_t kRva_get_acceleration = 0x1DBC2D20u;
    static constexpr ::std::uintptr_t kRva_set_acceleration = 0x1DBC2D90u;
    static constexpr ::std::uintptr_t kRva_get_gyro = 0x1DBC2E00u;
    static constexpr ::std::uintptr_t kRva_set_gyro = 0x1DBC2E80u;
    static constexpr ::std::uintptr_t kRva_parseVector3 = 0x1DBC2F20u;
    static constexpr ::std::uintptr_t kRva_parseQuaternion = 0x1DBC3010u;
    static constexpr ::std::uintptr_t kRva_Connect = 0x1DBC3130u;
    static constexpr ::std::uintptr_t kRva_GameControlReceiveCallback = 0x1DBC2C10u;
    static constexpr ::std::uintptr_t kRva_SetImuEnabled = 0x1DBC3630u;
    static constexpr ::std::uintptr_t kRva_Send = 0x1DBC3850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameControl_TypeDefinitionIndex = 7571u;
#pragma pack(push, 1)
class GameControl : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::CloudGame::MailBox::GameControl::GameControl__u_u_c_u_DisplayClass13_0;
    using u_u_c = ::CloudGame::MailBox::GameControl::GameControl__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CloudGame::MailBox::Mailbox** StaticGet_mailbox() noexcept {
        return reinterpret_cast<::CloudGame::MailBox::Mailbox**>(::Il2CppClass::GetStaticFieldFromIndex(GameControl_TypeDefinitionIndex, 0x39F60u));
    }
    [[nodiscard]] static ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler** StaticGet_receiveCallback() noexcept {
        return reinterpret_cast<::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler**>(::Il2CppClass::GetStaticFieldFromIndex(GameControl_TypeDefinitionIndex, 0x39F68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnReceiveData() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GameControl_TypeDefinitionIndex, 0x39F70u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet__acceleration_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(GameControl_TypeDefinitionIndex, 0xD8A0u));
    }
    [[nodiscard]] static ::CloudGame::MailBox::GameControl::Gyroscope* StaticGet__gyro_k_u_BackingField() noexcept {
        return reinterpret_cast<::CloudGame::MailBox::GameControl::Gyroscope*>(::Il2CppClass::GetStaticFieldFromIndex(GameControl_TypeDefinitionIndex, 0xD8ACu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBC3A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_acceleration = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_acceleration { static constexpr ::std::uintptr_t rva = 0x1DBC2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_acceleration"; using Fn = Fn_get_acceleration; };
    static ::UnityEngine::Vector3 get_acceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_GET_ACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_GET_ACCELERATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_acceleration = ::System::Void (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_acceleration { static constexpr ::std::uintptr_t rva = 0x1DBC2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_acceleration"; using Fn = Fn_set_acceleration; };
    static ::System::Void set_acceleration(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SET_ACCELERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SET_ACCELERATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_gyro = ::CloudGame::MailBox::GameControl::Gyroscope (*)(const ::MethodInfo*);
    struct Hook_get_gyro { static constexpr ::std::uintptr_t rva = 0x1DBC2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gyro"; using Fn = Fn_get_gyro; };
    static ::CloudGame::MailBox::GameControl::Gyroscope get_gyro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_GET_GYRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CloudGame::MailBox::GameControl::Gyroscope (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_GET_GYRO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_gyro = ::System::Void (*)(::CloudGame::MailBox::GameControl::Gyroscope, const ::MethodInfo*);
    struct Hook_set_gyro { static constexpr ::std::uintptr_t rva = 0x1DBC2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gyro"; using Fn = Fn_set_gyro; };
    static ::System::Void set_gyro(::CloudGame::MailBox::GameControl::Gyroscope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SET_GYRO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CloudGame::MailBox::GameControl::Gyroscope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SET_GYRO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_parseVector3 = ::UnityEngine::Vector3 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_parseVector3 { static constexpr ::std::uintptr_t rva = 0x1DBC2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "parseVector3"; using Fn = Fn_parseVector3; };
    static ::UnityEngine::Vector3 parseVector3(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_PARSEVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_PARSEVECTOR3_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_parseQuaternion = ::UnityEngine::Quaternion (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_parseQuaternion { static constexpr ::std::uintptr_t rva = 0x1DBC3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "parseQuaternion"; using Fn = Fn_parseQuaternion; };
    static ::UnityEngine::Quaternion parseQuaternion(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_PARSEQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_PARSEQUATERNION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Connect = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0x1DBC3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    static ::System::Boolean Connect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_CONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_CONNECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GameControlReceiveCallback = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_GameControlReceiveCallback { static constexpr ::std::uintptr_t rva = 0x1DBC2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GameControlReceiveCallback"; using Fn = Fn_GameControlReceiveCallback; };
    static ::System::Void GameControlReceiveCallback(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_GAMECONTROLRECEIVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_GAMECONTROLRECEIVECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetImuEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetImuEnabled { static constexpr ::std::uintptr_t rva = 0x1DBC3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetImuEnabled"; using Fn = Fn_SetImuEnabled; };
    static ::System::Void SetImuEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SETIMUENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SETIMUENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Send = ::System::Int64 (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x1DBC3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    static ::System::Int64 Send(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GAMECONTROL_SEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameControl) == 0x10, "GameControl size mismatch");
UNITYSDK_DIAG_POP
} // namespace CloudGame::MailBox::GameControl
