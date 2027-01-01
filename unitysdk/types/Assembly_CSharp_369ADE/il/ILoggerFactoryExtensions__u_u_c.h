#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE271FD0)
#define RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE272010)
#define RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_FINDCALLERTYPE_B_1_0_OFFSET UNITYSDK_OFFSET(0xE272020)
#define RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_FINDCALLERTYPE_B_1_1_OFFSET UNITYSDK_OFFSET(0xE2720B0)
#define RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_FINDCALLERTYPE_B_1_2_OFFSET UNITYSDK_OFFSET(0xE272140)

namespace RPG::Client::FateRin::Logging {
namespace offsets {
struct ILoggerFactoryExtensions__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85745u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x628A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_2 = 0x628A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x628B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x628B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE271FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE272010u;
    static constexpr ::std::uintptr_t kRva_u_u_FindCallerType_b_u_1_0 = 0xE272020u;
    static constexpr ::std::uintptr_t kRva_u_u_FindCallerType_b_u_1_1 = 0xE2720B0u;
    static constexpr ::std::uintptr_t kRva_u_u_FindCallerType_b_u_1_2 = 0xE272140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILoggerFactoryExtensions__u_u_c_TypeDefinitionIndex = 85745u;
#pragma pack(push, 1)
class ILoggerFactoryExtensions__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILoggerFactoryExtensions__u_u_c_TypeDefinitionIndex, 0x628A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILoggerFactoryExtensions__u_u_c_TypeDefinitionIndex, 0x628A8u));
    }
    [[nodiscard]] static ::RPG::Client::FateRin::Logging::ILoggerFactoryExtensions__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::Logging::ILoggerFactoryExtensions__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ILoggerFactoryExtensions__u_u_c_TypeDefinitionIndex, 0x628B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILoggerFactoryExtensions__u_u_c_TypeDefinitionIndex, 0x628B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE271FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE272010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FindCallerType_b_u_1_0 = ::System::Reflection::MethodBase* (*)(void*, ::System::Diagnostics::StackFrame*, const ::MethodInfo*);
    struct Hook_u_u_FindCallerType_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE272020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FindCallerType>b__1_0"; using Fn = Fn_u_u_FindCallerType_b_u_1_0; };
    ::System::Reflection::MethodBase* u_u_FindCallerType_b_u_1_0(::System::Diagnostics::StackFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_FINDCALLERTYPE_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, ::System::Diagnostics::StackFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_FINDCALLERTYPE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FindCallerType_b_u_1_1 = ::System::Type* (*)(void*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_u_u_FindCallerType_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xE2720B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FindCallerType>b__1_1"; using Fn = Fn_u_u_FindCallerType_b_u_1_1; };
    ::System::Type* u_u_FindCallerType_b_u_1_1(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_FINDCALLERTYPE_B_1_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_FINDCALLERTYPE_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FindCallerType_b_u_1_2 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_u_u_FindCallerType_b_u_1_2 { static constexpr ::std::uintptr_t rva = 0xE272140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FindCallerType>b__1_2"; using Fn = Fn_u_u_FindCallerType_b_u_1_2; };
    ::System::Boolean u_u_FindCallerType_b_u_1_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_FINDCALLERTYPE_B_1_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_U_U_C_FINDCALLERTYPE_B_1_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILoggerFactoryExtensions__u_u_c) == 0x10, "ILoggerFactoryExtensions__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Logging
