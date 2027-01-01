#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define AAHEBOHAJEB_CTOR_OFFSET UNITYSDK_OFFSET(0xBA71A80)
#define AAHEBOHAJEB_GET_HINTTYPE_OFFSET UNITYSDK_OFFSET(0xBA71A20)
#define AAHEBOHAJEB_SET_HINTTYPE_OFFSET UNITYSDK_OFFSET(0xBA71A30)
#define AAHEBOHAJEB_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xBA71A40)
#define AAHEBOHAJEB_SET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xBA71A50)
#define AAHEBOHAJEB_GET_DISPLAYDELAY_OFFSET UNITYSDK_OFFSET(0xBA71A60)
#define AAHEBOHAJEB_SET_DISPLAYDELAY_OFFSET UNITYSDK_OFFSET(0xBA71A70)
#define AAHEBOHAJEB_ONGFFOMPEIH_OFFSET UNITYSDK_OFFSET(0xBA71A90)
#define AAHEBOHAJEB_IDBPLGLBBAO_OFFSET UNITYSDK_OFFSET(0xBA71B30)
#define AAHEBOHAJEB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA71C30)
#define AAHEBOHAJEB_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEHINTDIALOGVIEWMODEL_GET_CLOSE_B_19_0_OFFSET UNITYSDK_OFFSET(0xBA71D20)

namespace offsets {
struct AAHEBOHAJEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88076u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HintType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::size_t kField_m_HintText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GDFKILNCNBC = 0x28u;
    static constexpr ::std::size_t kField_m_DisplayDelay_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_HKILFAHMLHF = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA71A80u;
    static constexpr ::std::uintptr_t kRva_get_HintType = 0xBA71A20u;
    static constexpr int kSlot_get_HintType = 4;
    static constexpr ::std::uintptr_t kRva_set_HintType = 0xBA71A30u;
    static constexpr ::std::uintptr_t kRva_get_HintText = 0xBA71A40u;
    static constexpr int kSlot_get_HintText = 5;
    static constexpr ::std::uintptr_t kRva_set_HintText = 0xBA71A50u;
    static constexpr ::std::uintptr_t kRva_get_DisplayDelay = 0xBA71A60u;
    static constexpr int kSlot_get_DisplayDelay = 6;
    static constexpr ::std::uintptr_t kRva_set_DisplayDelay = 0xBA71A70u;
    static constexpr ::std::uintptr_t kRva_ONGFFOMPEIH = 0xBA71A90u;
    static constexpr ::std::uintptr_t kRva_IDBPLGLBBAO = 0xBA71B30u;
    static constexpr int kSlot_IDBPLGLBBAO = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA71C30u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleHintDialogViewModel_get_Close_b_u_19_0 = 0xBA71D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAHEBOHAJEB_TypeDefinitionIndex = 88076u;
#pragma pack(push, 1)
class AAHEBOHAJEB : public ::Il2CppObject {
public:
    ::Il2CppObject* m_HintType_k_u_BackingField; // 0x10
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x18
    ::Il2CppObject* m_HintText_k_u_BackingField; // 0x20
    ::Il2CppObject* GDFKILNCNBC; // 0x28
    ::Il2CppObject* m_DisplayDelay_k_u_BackingField; // 0x30
    ::GEJIHMNHCBA* HKILFAHMLHF; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GEJIHMNHCBA*, ::BICOIIAPJKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA71A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GEJIHMNHCBA* a1, ::BICOIIAPJKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEJIHMNHCBA*, ::BICOIIAPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_HintType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintType { static constexpr ::std::uintptr_t rva = 0xBA71A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HintType"; using Fn = Fn_get_HintType; };
    ::Il2CppObject* get_HintType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_GET_HINTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_GET_HINTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HintType() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_HintType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HintType { static constexpr ::std::uintptr_t rva = 0xBA71A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintType"; using Fn = Fn_set_HintType; };
    ::System::Void set_HintType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_SET_HINTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_SET_HINTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintText = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintText { static constexpr ::std::uintptr_t rva = 0xBA71A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HintText"; using Fn = Fn_get_HintText; };
    ::Il2CppObject* get_HintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_GET_HINTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_GET_HINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HintText() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_HintText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HintText { static constexpr ::std::uintptr_t rva = 0xBA71A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintText"; using Fn = Fn_set_HintText; };
    ::System::Void set_HintText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_SET_HINTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_SET_HINTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayDelay = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayDelay { static constexpr ::std::uintptr_t rva = 0xBA71A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DisplayDelay"; using Fn = Fn_get_DisplayDelay; };
    ::Il2CppObject* get_DisplayDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_GET_DISPLAYDELAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_GET_DISPLAYDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DisplayDelay() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_DisplayDelay = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DisplayDelay { static constexpr ::std::uintptr_t rva = 0xBA71A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayDelay"; using Fn = Fn_set_DisplayDelay; };
    ::System::Void set_DisplayDelay(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_SET_DISPLAYDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_SET_DISPLAYDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONGFFOMPEIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONGFFOMPEIH { static constexpr ::std::uintptr_t rva = 0xBA71A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGFFOMPEIH"; using Fn = Fn_ONGFFOMPEIH; };
    ::System::Void ONGFFOMPEIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_ONGFFOMPEIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_ONGFFOMPEIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDBPLGLBBAO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IDBPLGLBBAO { static constexpr ::std::uintptr_t rva = 0xBA71B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IDBPLGLBBAO"; using Fn = Fn_IDBPLGLBBAO; };
    ::Il2CppObject* IDBPLGLBBAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_IDBPLGLBBAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_IDBPLGLBBAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IDBPLGLBBAO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA71C30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleHintDialogViewModel_get_Close_b_u_19_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleHintDialogViewModel_get_Close_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xBA71D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleHintDialogViewModel.get_Close>b__19_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleHintDialogViewModel_get_Close_b_u_19_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleHintDialogViewModel_get_Close_b_u_19_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAHEBOHAJEB_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEHINTDIALOGVIEWMODEL_GET_CLOSE_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAHEBOHAJEB_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEHINTDIALOGVIEWMODEL_GET_CLOSE_B_19_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAHEBOHAJEB) == 0x48, "AAHEBOHAJEB size mismatch");
static_assert(offsetof(AAHEBOHAJEB, m_HintType_k_u_BackingField) == 0x10, "AAHEBOHAJEB.m_HintType_k_u_BackingField offset mismatch");
static_assert(offsetof(AAHEBOHAJEB, MPFFGNPIDOA) == 0x18, "AAHEBOHAJEB.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(AAHEBOHAJEB, m_HintText_k_u_BackingField) == 0x20, "AAHEBOHAJEB.m_HintText_k_u_BackingField offset mismatch");
static_assert(offsetof(AAHEBOHAJEB, GDFKILNCNBC) == 0x28, "AAHEBOHAJEB.GDFKILNCNBC offset mismatch");
static_assert(offsetof(AAHEBOHAJEB, m_DisplayDelay_k_u_BackingField) == 0x30, "AAHEBOHAJEB.m_DisplayDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(AAHEBOHAJEB, HKILFAHMLHF) == 0x38, "AAHEBOHAJEB.HKILFAHMLHF offset mismatch");
static_assert(offsetof(AAHEBOHAJEB, GFAMGLFOMGI) == 0x40, "AAHEBOHAJEB.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
