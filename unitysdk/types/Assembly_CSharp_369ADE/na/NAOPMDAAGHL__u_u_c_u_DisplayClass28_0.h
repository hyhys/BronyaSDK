#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAOPMDAAGHL_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB1A9B0)
#define NAOPMDAAGHL_U_U_C_U_DISPLAYCLASS28_0_CREATETABLEENTITYANDVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xCB1D440)

namespace offsets {
struct NAOPMDAAGHL__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onTableLoad = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB1A9B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateTableEntityAndView_b_u_0 = 0xCB1D440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAOPMDAAGHL__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 80842u;
#pragma pack(push, 1)
class NAOPMDAAGHL__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onTableLoad; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB1A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOPMDAAGHL_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOPMDAAGHL_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTableEntityAndView_b_u_0 = ::System::Void (*)(void*, ::NAOPMDAAGHL*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_CreateTableEntityAndView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCB1D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateTableEntityAndView>b__0"; using Fn = Fn_m_CreateTableEntityAndView_b_u_0; };
    ::System::Void m_CreateTableEntityAndView_b_u_0(::NAOPMDAAGHL* a1, ::RPG::Client::LittleGame::ElfRestaurantGameEntity* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAOPMDAAGHL_U_U_C_U_DISPLAYCLASS28_0_CREATETABLEENTITYANDVIEW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOPMDAAGHL*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAOPMDAAGHL_U_U_C_U_DISPLAYCLASS28_0_CREATETABLEENTITYANDVIEW_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAOPMDAAGHL__u_u_c_u_DisplayClass28_0) == 0x18, "NAOPMDAAGHL__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(NAOPMDAAGHL__u_u_c_u_DisplayClass28_0, onTableLoad) == 0x10, "NAOPMDAAGHL__u_u_c_u_DisplayClass28_0.onTableLoad offset mismatch");
UNITYSDK_DIAG_POP
