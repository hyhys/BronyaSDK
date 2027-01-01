#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPPANPGAMBI_CTOR_OFFSET UNITYSDK_OFFSET(0xC597AF0)
#define KPPANPGAMBI_JEFBHFHNGGN_OFFSET UNITYSDK_OFFSET(0xC597B70)
#define KPPANPGAMBI_ADD_CLICKED_OFFSET UNITYSDK_OFFSET(0xC597BB0)
#define KPPANPGAMBI_REMOVE_CLICKED_OFFSET UNITYSDK_OFFSET(0xC597D10)
#define KPPANPGAMBI_CLJMAHKPLDJ_OFFSET UNITYSDK_OFFSET(0xC597D80)
#define KPPANPGAMBI_BCPBHFDHFBP_OFFSET UNITYSDK_OFFSET(0xC597C30)
#define KPPANPGAMBI_NAEBIMHCNJD_OFFSET UNITYSDK_OFFSET(0xC597E10)
#define KPPANPGAMBI_ENSURECLICKWIRED_B_12_0_OFFSET UNITYSDK_OFFSET(0xC597F40)

namespace offsets {
struct KPPANPGAMBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75973u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKPOHOCNDOL = 0x10u;
    static constexpr ::std::size_t kField_BGFEONFDMJC = 0x18u;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x20u;
    static constexpr ::std::size_t kField_LPDIDHJOFIN = 0x28u;
    static constexpr ::std::size_t kField_JLMFDOFGIAC = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC597AF0u;
    static constexpr ::std::uintptr_t kRva_JEFBHFHNGGN = 0xC597B70u;
    static constexpr int kSlot_JEFBHFHNGGN = 4;
    static constexpr ::std::uintptr_t kRva_add_Clicked = 0xC597BB0u;
    static constexpr int kSlot_add_Clicked = 5;
    static constexpr ::std::uintptr_t kRva_remove_Clicked = 0xC597D10u;
    static constexpr int kSlot_remove_Clicked = 6;
    static constexpr ::std::uintptr_t kRva_CLJMAHKPLDJ = 0xC597D80u;
    static constexpr int kSlot_CLJMAHKPLDJ = 7;
    static constexpr ::std::uintptr_t kRva_BCPBHFDHFBP = 0xC597C30u;
    static constexpr ::std::uintptr_t kRva_NAEBIMHCNJD = 0xC597E10u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureClickWired_b_u_12_0 = 0xC597F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPPANPGAMBI_TypeDefinitionIndex = 75973u;
#pragma pack(push, 1)
class KPPANPGAMBI : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* BKPOHOCNDOL; // 0x10
    ::System::Action* BGFEONFDMJC; // 0x18
    ::UnityEngine::UI::Button* AAFGIHCCPOP; // 0x20
    ::System::Boolean LPDIDHJOFIN; // 0x28
    ::System::Boolean JLMFDOFGIAC; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC597AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPANPGAMBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPANPGAMBI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEFBHFHNGGN = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_JEFBHFHNGGN { static constexpr ::std::uintptr_t rva = 0xC597B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JEFBHFHNGGN"; using Fn = Fn_JEFBHFHNGGN; };
    ::UnityEngine::Transform* JEFBHFHNGGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPANPGAMBI_JEFBHFHNGGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPANPGAMBI_JEFBHFHNGGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_JEFBHFHNGGN() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_add_Clicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_Clicked { static constexpr ::std::uintptr_t rva = 0xC597BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "add_Clicked"; using Fn = Fn_add_Clicked; };
    ::System::Void add_Clicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPANPGAMBI_ADD_CLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPANPGAMBI_ADD_CLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_Clicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_remove_Clicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_Clicked { static constexpr ::std::uintptr_t rva = 0xC597D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "remove_Clicked"; using Fn = Fn_remove_Clicked; };
    ::System::Void remove_Clicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPANPGAMBI_REMOVE_CLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPANPGAMBI_REMOVE_CLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_Clicked(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CLJMAHKPLDJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLJMAHKPLDJ { static constexpr ::std::uintptr_t rva = 0xC597D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CLJMAHKPLDJ"; using Fn = Fn_CLJMAHKPLDJ; };
    ::System::Void CLJMAHKPLDJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPANPGAMBI_CLJMAHKPLDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPANPGAMBI_CLJMAHKPLDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJMAHKPLDJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BCPBHFDHFBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCPBHFDHFBP { static constexpr ::std::uintptr_t rva = 0xC597C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCPBHFDHFBP"; using Fn = Fn_BCPBHFDHFBP; };
    ::System::Void BCPBHFDHFBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPANPGAMBI_BCPBHFDHFBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPANPGAMBI_BCPBHFDHFBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAEBIMHCNJD = ::UnityEngine::UI::Button* (*)(void*, const ::MethodInfo*);
    struct Hook_NAEBIMHCNJD { static constexpr ::std::uintptr_t rva = 0xC597E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAEBIMHCNJD"; using Fn = Fn_NAEBIMHCNJD; };
    ::UnityEngine::UI::Button* NAEBIMHCNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPANPGAMBI_NAEBIMHCNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Button* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPANPGAMBI_NAEBIMHCNJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureClickWired_b_u_12_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnsureClickWired_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xC597F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureClickWired>b__12_0"; using Fn = Fn_u_u_EnsureClickWired_b_u_12_0; };
    ::System::Void u_u_EnsureClickWired_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPANPGAMBI_ENSURECLICKWIRED_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPANPGAMBI_ENSURECLICKWIRED_B_12_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPPANPGAMBI) == 0x30, "KPPANPGAMBI size mismatch");
static_assert(offsetof(KPPANPGAMBI, BKPOHOCNDOL) == 0x10, "KPPANPGAMBI.BKPOHOCNDOL offset mismatch");
static_assert(offsetof(KPPANPGAMBI, BGFEONFDMJC) == 0x18, "KPPANPGAMBI.BGFEONFDMJC offset mismatch");
static_assert(offsetof(KPPANPGAMBI, AAFGIHCCPOP) == 0x20, "KPPANPGAMBI.AAFGIHCCPOP offset mismatch");
static_assert(offsetof(KPPANPGAMBI, LPDIDHJOFIN) == 0x28, "KPPANPGAMBI.LPDIDHJOFIN offset mismatch");
static_assert(offsetof(KPPANPGAMBI, JLMFDOFGIAC) == 0x29, "KPPANPGAMBI.JLMFDOFGIAC offset mismatch");
UNITYSDK_DIAG_POP
