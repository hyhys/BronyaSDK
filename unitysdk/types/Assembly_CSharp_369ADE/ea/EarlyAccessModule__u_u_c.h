#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EARLYACCESSMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0646D0)
#define RPG_CLIENT_EARLYACCESSMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE064700)
#define RPG_CLIENT_EARLYACCESSMODULE_U_U_C_SENDEARLYACCESSDATA_B_9_0_OFFSET UNITYSDK_OFFSET(0xE064710)
#define RPG_CLIENT_EARLYACCESSMODULE_U_U_C_GETDOINGCONTENT_B_17_0_OFFSET UNITYSDK_OFFSET(0xE064730)

namespace RPG::Client {
namespace offsets {
struct EarlyAccessModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x406B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x406B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x406C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0646D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE064700u;
    static constexpr ::std::uintptr_t kRva_m_SendEarlyAccessData_b_u_9_0 = 0xE064710u;
    static constexpr ::std::uintptr_t kRva_m_GetDoingContent_b_u_17_0 = 0xE064730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyAccessModule__u_u_c_TypeDefinitionIndex = 66273u;
#pragma pack(push, 1)
class EarlyAccessModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EarlyAccessModule__u_u_c_TypeDefinitionIndex, 0x406B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EarlyAccessModule__u_u_c_TypeDefinitionIndex, 0x406B8u));
    }
    [[nodiscard]] static ::RPG::Client::EarlyAccessModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::EarlyAccessModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EarlyAccessModule__u_u_c_TypeDefinitionIndex, 0x406C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0646D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE064700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendEarlyAccessData_b_u_9_0 = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::EarlyAccessContent*, const ::MethodInfo*);
    struct Hook_m_SendEarlyAccessData_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE064710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendEarlyAccessData>b__9_0"; using Fn = Fn_m_SendEarlyAccessData_b_u_9_0; };
    ::RPG::Client::Promises::IPromise* m_SendEarlyAccessData_b_u_9_0(::RPG::Client::EarlyAccessContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_U_U_C_SENDEARLYACCESSDATA_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::EarlyAccessContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_U_U_C_SENDEARLYACCESSDATA_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDoingContent_b_u_17_0 = ::System::Boolean (*)(void*, ::RPG::Client::EarlyAccessContent*, const ::MethodInfo*);
    struct Hook_m_GetDoingContent_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xE064730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDoingContent>b__17_0"; using Fn = Fn_m_GetDoingContent_b_u_17_0; };
    ::System::Boolean m_GetDoingContent_b_u_17_0(::RPG::Client::EarlyAccessContent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EARLYACCESSMODULE_U_U_C_GETDOINGCONTENT_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::EarlyAccessContent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EARLYACCESSMODULE_U_U_C_GETDOINGCONTENT_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyAccessModule__u_u_c) == 0x10, "EarlyAccessModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
