#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHPOIKBNIBG_CTOR_OFFSET UNITYSDK_OFFSET(0xC39FCC0)
#define KHPOIKBNIBG_GET_CURRENTRULE_OFFSET UNITYSDK_OFFSET(0xC39F390)
#define KHPOIKBNIBG_SET_CURRENTRULE_OFFSET UNITYSDK_OFFSET(0xC39F3A0)
#define KHPOIKBNIBG_MEFNJIHFCMO_OFFSET UNITYSDK_OFFSET(0xC39F3B0)
#define KHPOIKBNIBG_ADD_ONRULECHANGED_OFFSET UNITYSDK_OFFSET(0xC39F400)
#define KHPOIKBNIBG_REMOVE_ONRULECHANGED_OFFSET UNITYSDK_OFFSET(0xC39F460)
#define KHPOIKBNIBG_BJCNLIGKEDN_OFFSET UNITYSDK_OFFSET(0xC39F4C0)
#define KHPOIKBNIBG_OHJLHFOJLBA_OFFSET UNITYSDK_OFFSET(0xC39F9D0)
#define KHPOIKBNIBG_DJCDOBJOFFF_OFFSET UNITYSDK_OFFSET(0xC39FA60)
#define KHPOIKBNIBG_DJCDOBJOFFF_OFFSET_2 UNITYSDK_OFFSET(0xC39FAC0)
#define KHPOIKBNIBG_LIPGHEHEMDJ_OFFSET UNITYSDK_OFFSET(0xC39FB40)
#define KHPOIKBNIBG_LIPGHEHEMDJ_OFFSET_2 UNITYSDK_OFFSET(0xC39FBA0)
#define KHPOIKBNIBG_FEKFHHAGOLO_OFFSET UNITYSDK_OFFSET(0xC39F820)
#define KHPOIKBNIBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC39FC70)

namespace offsets {
struct KHPOIKBNIBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78292u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDLDNPGDGOK = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentRule_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OnRuleChanged = 0x20u;
    static constexpr ::std::size_t kField_DNLIGDAAJAA = 0x28u;
    static constexpr ::std::size_t kField_LFLEGOBDGGL = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC39FCC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRule = 0xC39F390u;
    static constexpr int kSlot_get_CurrentRule = 4;
    static constexpr ::std::uintptr_t kRva_set_CurrentRule = 0xC39F3A0u;
    static constexpr ::std::uintptr_t kRva_MEFNJIHFCMO = 0xC39F3B0u;
    static constexpr int kSlot_MEFNJIHFCMO = 5;
    static constexpr ::std::uintptr_t kRva_add_OnRuleChanged = 0xC39F400u;
    static constexpr int kSlot_add_OnRuleChanged = 6;
    static constexpr ::std::uintptr_t kRva_remove_OnRuleChanged = 0xC39F460u;
    static constexpr int kSlot_remove_OnRuleChanged = 7;
    static constexpr ::std::uintptr_t kRva_BJCNLIGKEDN = 0xC39F4C0u;
    static constexpr int kSlot_BJCNLIGKEDN = 8;
    static constexpr ::std::uintptr_t kRva_OHJLHFOJLBA = 0xC39F9D0u;
    static constexpr int kSlot_OHJLHFOJLBA = 9;
    static constexpr ::std::uintptr_t kRva_DJCDOBJOFFF = 0xC39FA60u;
    static constexpr int kSlot_DJCDOBJOFFF = 10;
    static constexpr ::std::uintptr_t kRva_DJCDOBJOFFF_2 = 0xC39FAC0u;
    static constexpr int kSlot_DJCDOBJOFFF_2 = 11;
    static constexpr ::std::uintptr_t kRva_LIPGHEHEMDJ = 0xC39FB40u;
    static constexpr int kSlot_LIPGHEHEMDJ = 12;
    static constexpr ::std::uintptr_t kRva_LIPGHEHEMDJ_2 = 0xC39FBA0u;
    static constexpr int kSlot_LIPGHEHEMDJ_2 = 13;
    static constexpr ::std::uintptr_t kRva_FEKFHHAGOLO = 0xC39F820u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC39FC70u;
    static constexpr int kSlot_Dispose = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHPOIKBNIBG_TypeDefinitionIndex = 78292u;
#pragma pack(push, 1)
class KHPOIKBNIBG : public ::Il2CppObject {
public:
    ::System::Action* IDLDNPGDGOK; // 0x10
    ::PFEKPLADKKC* m_CurrentRule_k_u_BackingField; // 0x18
    ::System::Action* OnRuleChanged; // 0x20
    ::System::UInt32 DNLIGDAAJAA; // 0x28
    ::System::UInt32 LFLEGOBDGGL; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC39FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRule = ::PFEKPLADKKC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRule { static constexpr ::std::uintptr_t rva = 0xC39F390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrentRule"; using Fn = Fn_get_CurrentRule; };
    ::PFEKPLADKKC* get_CurrentRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_GET_CURRENTRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFEKPLADKKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_GET_CURRENTRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PFEKPLADKKC* CallVirtual_get_CurrentRule() {
        return ::unitysdk::invoke_virtual<::PFEKPLADKKC*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurrentRule = ::System::Void (*)(void*, ::PFEKPLADKKC*, const ::MethodInfo*);
    struct Hook_set_CurrentRule { static constexpr ::std::uintptr_t rva = 0xC39F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRule"; using Fn = Fn_set_CurrentRule; };
    ::System::Void set_CurrentRule(::PFEKPLADKKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_SET_CURRENTRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFEKPLADKKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_SET_CURRENTRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEFNJIHFCMO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MEFNJIHFCMO { static constexpr ::std::uintptr_t rva = 0xC39F3B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MEFNJIHFCMO"; using Fn = Fn_MEFNJIHFCMO; };
    ::System::Boolean MEFNJIHFCMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_MEFNJIHFCMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_MEFNJIHFCMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MEFNJIHFCMO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_add_OnRuleChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnRuleChanged { static constexpr ::std::uintptr_t rva = 0xC39F400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "add_OnRuleChanged"; using Fn = Fn_add_OnRuleChanged; };
    ::System::Void add_OnRuleChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_ADD_ONRULECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_ADD_ONRULECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnRuleChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_remove_OnRuleChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnRuleChanged { static constexpr ::std::uintptr_t rva = 0xC39F460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "remove_OnRuleChanged"; using Fn = Fn_remove_OnRuleChanged; };
    ::System::Void remove_OnRuleChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_REMOVE_ONRULECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_REMOVE_ONRULECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnRuleChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BJCNLIGKEDN = ::System::UInt32 (*)(void*, ::PFEKPLADKKC*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BJCNLIGKEDN { static constexpr ::std::uintptr_t rva = 0xC39F4C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BJCNLIGKEDN"; using Fn = Fn_BJCNLIGKEDN; };
    ::System::UInt32 BJCNLIGKEDN(::PFEKPLADKKC* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_BJCNLIGKEDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::PFEKPLADKKC*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_BJCNLIGKEDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_BJCNLIGKEDN(::PFEKPLADKKC* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_OHJLHFOJLBA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHJLHFOJLBA { static constexpr ::std::uintptr_t rva = 0xC39F9D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OHJLHFOJLBA"; using Fn = Fn_OHJLHFOJLBA; };
    ::System::Void OHJLHFOJLBA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_OHJLHFOJLBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_OHJLHFOJLBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OHJLHFOJLBA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DJCDOBJOFFF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DJCDOBJOFFF { static constexpr ::std::uintptr_t rva = 0xC39FA60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DJCDOBJOFFF"; using Fn = Fn_DJCDOBJOFFF; };
    ::System::Boolean DJCDOBJOFFF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_DJCDOBJOFFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_DJCDOBJOFFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJCDOBJOFFF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DJCDOBJOFFF_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*);
    struct Hook_DJCDOBJOFFF_2 { static constexpr ::std::uintptr_t rva = 0xC39FAC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DJCDOBJOFFF"; using Fn = Fn_DJCDOBJOFFF_2; };
    ::System::Boolean DJCDOBJOFFF_2(::System::UInt32 a1, ::RPG::GameCore::ComicDessertTutorialOperationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_DJCDOBJOFFF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_DJCDOBJOFFF_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DJCDOBJOFFF_2(::System::UInt32 a1, ::RPG::GameCore::ComicDessertTutorialOperationType a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_LIPGHEHEMDJ = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*);
    struct Hook_LIPGHEHEMDJ { static constexpr ::std::uintptr_t rva = 0xC39FB40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LIPGHEHEMDJ"; using Fn = Fn_LIPGHEHEMDJ; };
    ::System::Void LIPGHEHEMDJ(::System::UInt32 a1, ::RPG::GameCore::ComicDessertTutorialOperationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_LIPGHEHEMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ComicDessertTutorialOperationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_LIPGHEHEMDJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LIPGHEHEMDJ(::System::UInt32 a1, ::RPG::GameCore::ComicDessertTutorialOperationType a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_LIPGHEHEMDJ_2 = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ComicDessertTutorialOperationType, ::System::Int32, const ::MethodInfo*);
    struct Hook_LIPGHEHEMDJ_2 { static constexpr ::std::uintptr_t rva = 0xC39FBA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LIPGHEHEMDJ"; using Fn = Fn_LIPGHEHEMDJ_2; };
    ::System::Void LIPGHEHEMDJ_2(::System::UInt32 a1, ::RPG::GameCore::ComicDessertTutorialOperationType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_LIPGHEHEMDJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ComicDessertTutorialOperationType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_LIPGHEHEMDJ_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LIPGHEHEMDJ_2(::System::UInt32 a1, ::RPG::GameCore::ComicDessertTutorialOperationType a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_FEKFHHAGOLO = ::System::String* (*)(void*, ::PFEKPLADKKC*, const ::MethodInfo*);
    struct Hook_FEKFHHAGOLO { static constexpr ::std::uintptr_t rva = 0xC39F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKFHHAGOLO"; using Fn = Fn_FEKFHHAGOLO; };
    ::System::String* FEKFHHAGOLO(::PFEKPLADKKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_FEKFHHAGOLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::PFEKPLADKKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_FEKFHHAGOLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC39FC70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHPOIKBNIBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHPOIKBNIBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHPOIKBNIBG) == 0x30, "KHPOIKBNIBG size mismatch");
static_assert(offsetof(KHPOIKBNIBG, IDLDNPGDGOK) == 0x10, "KHPOIKBNIBG.IDLDNPGDGOK offset mismatch");
static_assert(offsetof(KHPOIKBNIBG, m_CurrentRule_k_u_BackingField) == 0x18, "KHPOIKBNIBG.m_CurrentRule_k_u_BackingField offset mismatch");
static_assert(offsetof(KHPOIKBNIBG, OnRuleChanged) == 0x20, "KHPOIKBNIBG.OnRuleChanged offset mismatch");
static_assert(offsetof(KHPOIKBNIBG, DNLIGDAAJAA) == 0x28, "KHPOIKBNIBG.DNLIGDAAJAA offset mismatch");
static_assert(offsetof(KHPOIKBNIBG, LFLEGOBDGGL) == 0x2C, "KHPOIKBNIBG.LFLEGOBDGGL offset mismatch");
UNITYSDK_DIAG_POP
