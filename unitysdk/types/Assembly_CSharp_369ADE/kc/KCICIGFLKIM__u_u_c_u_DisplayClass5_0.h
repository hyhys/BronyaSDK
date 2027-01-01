#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCICIGFLKIM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A6D30)
#define KCICIGFLKIM_U_U_C_U_DISPLAYCLASS5_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0xC2A6D40)

namespace offsets {
struct KCICIGFLKIM__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88508u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_operation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A6D30u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0xC2A6D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCICIGFLKIM__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 88508u;
#pragma pack(push, 1)
class KCICIGFLKIM__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::KCICIGFLKIM* u_u_4_u_this; // 0x10
    ::HFCOGLIEHFB* operation; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCICIGFLKIM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCICIGFLKIM_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC2A6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Boolean m_Execute_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCICIGFLKIM_U_U_C_U_DISPLAYCLASS5_0_EXECUTE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCICIGFLKIM_U_U_C_U_DISPLAYCLASS5_0_EXECUTE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCICIGFLKIM__u_u_c_u_DisplayClass5_0) == 0x20, "KCICIGFLKIM__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(KCICIGFLKIM__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "KCICIGFLKIM__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KCICIGFLKIM__u_u_c_u_DisplayClass5_0, operation) == 0x18, "KCICIGFLKIM__u_u_c_u_DisplayClass5_0.operation offset mismatch");
UNITYSDK_DIAG_POP
