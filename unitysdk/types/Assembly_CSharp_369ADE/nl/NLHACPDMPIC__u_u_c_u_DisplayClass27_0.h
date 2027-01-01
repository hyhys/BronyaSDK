#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLHACPDMPIC_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCD00630)
#define NLHACPDMPIC_U_U_C_U_DISPLAYCLASS27_0_HANDLESHOWCHANGEDICEPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xCD02890)

namespace offsets {
struct NLHACPDMPIC__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79760u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_param = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD00630u;
    static constexpr ::std::uintptr_t kRva_m_HandleShowChangeDicePage_b_u_0 = 0xCD02890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLHACPDMPIC__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 79760u;
#pragma pack(push, 1)
class NLHACPDMPIC__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatChangeDicePageParam* param; // 0x10
    ::NLHACPDMPIC* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD00630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHACPDMPIC_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHACPDMPIC_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleShowChangeDicePage_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleShowChangeDicePage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCD02890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleShowChangeDicePage>b__0"; using Fn = Fn_m_HandleShowChangeDicePage_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_HandleShowChangeDicePage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHACPDMPIC_U_U_C_U_DISPLAYCLASS27_0_HANDLESHOWCHANGEDICEPAGE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHACPDMPIC_U_U_C_U_DISPLAYCLASS27_0_HANDLESHOWCHANGEDICEPAGE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLHACPDMPIC__u_u_c_u_DisplayClass27_0) == 0x20, "NLHACPDMPIC__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(NLHACPDMPIC__u_u_c_u_DisplayClass27_0, param) == 0x10, "NLHACPDMPIC__u_u_c_u_DisplayClass27_0.param offset mismatch");
static_assert(offsetof(NLHACPDMPIC__u_u_c_u_DisplayClass27_0, u_u_4_u_this) == 0x18, "NLHACPDMPIC__u_u_c_u_DisplayClass27_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
