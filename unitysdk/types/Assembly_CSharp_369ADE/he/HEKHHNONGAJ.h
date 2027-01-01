#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEKHHNONGAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1770BF50)
#define HEKHHNONGAJ_GET_SELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x1770C090)
#define HEKHHNONGAJ_GET_TABS_OFFSET UNITYSDK_OFFSET(0x1770C0A0)
#define HEKHHNONGAJ_EGBIEAKMHEO_OFFSET UNITYSDK_OFFSET(0x1770C0B0)
#define HEKHHNONGAJ_GDNNPIMGEHH_OFFSET UNITYSDK_OFFSET(0x1770C170)
#define HEKHHNONGAJ_GET_ADDTABCOMMAND_B_9_0_OFFSET UNITYSDK_OFFSET(0x1770C230)
#define HEKHHNONGAJ_GET_REMOVETABCOMMAND_B_12_0_OFFSET UNITYSDK_OFFSET(0x1770C320)

namespace offsets {
struct HEKHHNONGAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76822u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGIPIHLGKAG = 0x10u;
    static constexpr ::std::size_t kField_m_Tabs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectedIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_BAGBHEDOJLG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1770BF50u;
    static constexpr ::std::uintptr_t kRva_get_SelectedIndex = 0x1770C090u;
    static constexpr int kSlot_get_SelectedIndex = 4;
    static constexpr ::std::uintptr_t kRva_get_Tabs = 0x1770C0A0u;
    static constexpr int kSlot_get_Tabs = 5;
    static constexpr ::std::uintptr_t kRva_EGBIEAKMHEO = 0x1770C0B0u;
    static constexpr ::std::uintptr_t kRva_GDNNPIMGEHH = 0x1770C170u;
    static constexpr ::std::uintptr_t kRva__get_AddTabCommand_b_u_9_0 = 0x1770C230u;
    static constexpr ::std::uintptr_t kRva__get_RemoveTabCommand_b_u_12_0 = 0x1770C320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEKHHNONGAJ_TypeDefinitionIndex = 76822u;
#pragma pack(push, 1)
class HEKHHNONGAJ : public ::Il2CppObject {
public:
    ::Il2CppObject* NGIPIHLGKAG; // 0x10
    ::Il2CppObject* m_Tabs_k_u_BackingField; // 0x18
    ::Il2CppObject* m_SelectedIndex_k_u_BackingField; // 0x20
    ::Sofa::Core::SimpleCommand* BAGBHEDOJLG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1770BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKHHNONGAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKHHNONGAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedIndex = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedIndex { static constexpr ::std::uintptr_t rva = 0x1770C090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SelectedIndex"; using Fn = Fn_get_SelectedIndex; };
    ::Il2CppObject* get_SelectedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKHHNONGAJ_GET_SELECTEDINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKHHNONGAJ_GET_SELECTEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SelectedIndex() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Tabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tabs { static constexpr ::std::uintptr_t rva = 0x1770C0A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Tabs"; using Fn = Fn_get_Tabs; };
    ::Il2CppObject* get_Tabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKHHNONGAJ_GET_TABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKHHNONGAJ_GET_TABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Tabs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EGBIEAKMHEO = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_EGBIEAKMHEO { static constexpr ::std::uintptr_t rva = 0x1770C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBIEAKMHEO"; using Fn = Fn_EGBIEAKMHEO; };
    ::CEEGMMCFCBG* EGBIEAKMHEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKHHNONGAJ_EGBIEAKMHEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKHHNONGAJ_EGBIEAKMHEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDNNPIMGEHH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GDNNPIMGEHH { static constexpr ::std::uintptr_t rva = 0x1770C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDNNPIMGEHH"; using Fn = Fn_GDNNPIMGEHH; };
    ::Il2CppObject* GDNNPIMGEHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKHHNONGAJ_GDNNPIMGEHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKHHNONGAJ_GDNNPIMGEHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_AddTabCommand_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_AddTabCommand_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1770C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AddTabCommand>b__9_0"; using Fn = Fn__get_AddTabCommand_b_u_9_0; };
    ::System::Void _get_AddTabCommand_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKHHNONGAJ_GET_ADDTABCOMMAND_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKHHNONGAJ_GET_ADDTABCOMMAND_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_RemoveTabCommand_b_u_12_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__get_RemoveTabCommand_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x1770C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_RemoveTabCommand>b__12_0"; using Fn = Fn__get_RemoveTabCommand_b_u_12_0; };
    ::System::Void _get_RemoveTabCommand_b_u_12_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKHHNONGAJ_GET_REMOVETABCOMMAND_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKHHNONGAJ_GET_REMOVETABCOMMAND_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEKHHNONGAJ) == 0x30, "HEKHHNONGAJ size mismatch");
static_assert(offsetof(HEKHHNONGAJ, NGIPIHLGKAG) == 0x10, "HEKHHNONGAJ.NGIPIHLGKAG offset mismatch");
static_assert(offsetof(HEKHHNONGAJ, m_Tabs_k_u_BackingField) == 0x18, "HEKHHNONGAJ.m_Tabs_k_u_BackingField offset mismatch");
static_assert(offsetof(HEKHHNONGAJ, m_SelectedIndex_k_u_BackingField) == 0x20, "HEKHHNONGAJ.m_SelectedIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(HEKHHNONGAJ, BAGBHEDOJLG) == 0x28, "HEKHHNONGAJ.BAGBHEDOJLG offset mismatch");
UNITYSDK_DIAG_POP
