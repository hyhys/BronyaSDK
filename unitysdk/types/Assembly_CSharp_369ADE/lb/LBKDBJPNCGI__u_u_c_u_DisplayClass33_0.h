#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC5D49B0)
#define LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS33_0_HANDLESHOWCHANGEDICEPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xC5D7D40)

namespace offsets {
struct LBKDBJPNCGI__u_u_c_u_DisplayClass33_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79685u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_param = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5D49B0u;
    static constexpr ::std::uintptr_t kRva_m_HandleShowChangeDicePage_b_u_0 = 0xC5D7D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBKDBJPNCGI__u_u_c_u_DisplayClass33_0_TypeDefinitionIndex = 79685u;
#pragma pack(push, 1)
class LBKDBJPNCGI__u_u_c_u_DisplayClass33_0 : public ::Il2CppObject {
public:
    ::LBKDBJPNCGI* u_u_4_u_this; // 0x10
    ::RPG::Client::DiceCombat::DiceCombatChangeDicePageParam* param; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5D49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleShowChangeDicePage_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleShowChangeDicePage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC5D7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleShowChangeDicePage>b__0"; using Fn = Fn_m_HandleShowChangeDicePage_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_HandleShowChangeDicePage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS33_0_HANDLESHOWCHANGEDICEPAGE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBKDBJPNCGI_U_U_C_U_DISPLAYCLASS33_0_HANDLESHOWCHANGEDICEPAGE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBKDBJPNCGI__u_u_c_u_DisplayClass33_0) == 0x20, "LBKDBJPNCGI__u_u_c_u_DisplayClass33_0 size mismatch");
static_assert(offsetof(LBKDBJPNCGI__u_u_c_u_DisplayClass33_0, u_u_4_u_this) == 0x10, "LBKDBJPNCGI__u_u_c_u_DisplayClass33_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LBKDBJPNCGI__u_u_c_u_DisplayClass33_0, param) == 0x18, "LBKDBJPNCGI__u_u_c_u_DisplayClass33_0.param offset mismatch");
UNITYSDK_DIAG_POP
