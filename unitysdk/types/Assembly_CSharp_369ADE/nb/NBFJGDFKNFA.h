#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define NBFJGDFKNFA_CTOR_OFFSET UNITYSDK_OFFSET(0xCB26690)
#define NBFJGDFKNFA_EPLNEODHIKI_OFFSET UNITYSDK_OFFSET(0xCB265F0)
#define NBFJGDFKNFA_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xCB26670)
#define NBFJGDFKNFA_GET_PLAY_OFFSET UNITYSDK_OFFSET(0xCB26680)
#define NBFJGDFKNFA_BKGHGNMIEDI_OFFSET UNITYSDK_OFFSET(0xCB26800)
#define NBFJGDFKNFA_ONGFFOMPEIH_OFFSET UNITYSDK_OFFSET(0xCB26890)
#define NBFJGDFKNFA_HDLDOINNHGC_OFFSET UNITYSDK_OFFSET(0xCB268F0)
#define NBFJGDFKNFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB269F0)
#define NBFJGDFKNFA_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEREADYHINTDIALOGVIEWMODEL_GET_CLOSE_B_16_0_OFFSET UNITYSDK_OFFSET(0xCB26AE0)

namespace offsets {
struct NBFJGDFKNFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88112u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x10u;
    static constexpr ::std::size_t kField_PFJMCCHIOLE = 0x18u;
    static constexpr ::std::size_t kField_GDFKILNCNBC = 0x20u;
    static constexpr ::std::size_t kField_m_HintText_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Play_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB26690u;
    static constexpr ::std::uintptr_t kRva_EPLNEODHIKI = 0xCB265F0u;
    static constexpr ::std::uintptr_t kRva_get_HintText = 0xCB26670u;
    static constexpr int kSlot_get_HintText = 4;
    static constexpr ::std::uintptr_t kRva_get_Play = 0xCB26680u;
    static constexpr int kSlot_get_Play = 5;
    static constexpr ::std::uintptr_t kRva_BKGHGNMIEDI = 0xCB26800u;
    static constexpr ::std::uintptr_t kRva_ONGFFOMPEIH = 0xCB26890u;
    static constexpr ::std::uintptr_t kRva_HDLDOINNHGC = 0xCB268F0u;
    static constexpr int kSlot_HDLDOINNHGC = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB269F0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleReadyHintDialogViewModel_get_Close_b_u_16_0 = 0xCB26AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBFJGDFKNFA_TypeDefinitionIndex = 88112u;
#pragma pack(push, 1)
class NBFJGDFKNFA : public ::Il2CppObject {
public:
    ::JHKIMECIGJK* ADJNOFMEIKM; // 0x10
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* PFJMCCHIOLE; // 0x18
    ::Il2CppObject* GDFKILNCNBC; // 0x20
    ::Il2CppObject* m_HintText_k_u_BackingField; // 0x28
    ::Il2CppObject* m_Play_k_u_BackingField; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JHKIMECIGJK*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB26690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JHKIMECIGJK* a1, ::System::Single a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFJGDFKNFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHKIMECIGJK*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFJGDFKNFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EPLNEODHIKI = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_EPLNEODHIKI { static constexpr ::std::uintptr_t rva = 0xCB265F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPLNEODHIKI"; using Fn = Fn_EPLNEODHIKI; };
    ::Cysharp::Threading::Tasks::UniTask EPLNEODHIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFJGDFKNFA_EPLNEODHIKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFJGDFKNFA_EPLNEODHIKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintText = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintText { static constexpr ::std::uintptr_t rva = 0xCB26670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HintText"; using Fn = Fn_get_HintText; };
    ::Il2CppObject* get_HintText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFJGDFKNFA_GET_HINTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFJGDFKNFA_GET_HINTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HintText() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Play = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Play { static constexpr ::std::uintptr_t rva = 0xCB26680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Play"; using Fn = Fn_get_Play; };
    ::Il2CppObject* get_Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFJGDFKNFA_GET_PLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFJGDFKNFA_GET_PLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Play() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BKGHGNMIEDI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BKGHGNMIEDI { static constexpr ::std::uintptr_t rva = 0xCB26800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGHGNMIEDI"; using Fn = Fn_BKGHGNMIEDI; };
    ::System::Void BKGHGNMIEDI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFJGDFKNFA_BKGHGNMIEDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFJGDFKNFA_BKGHGNMIEDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONGFFOMPEIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONGFFOMPEIH { static constexpr ::std::uintptr_t rva = 0xCB26890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONGFFOMPEIH"; using Fn = Fn_ONGFFOMPEIH; };
    ::System::Void ONGFFOMPEIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFJGDFKNFA_ONGFFOMPEIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFJGDFKNFA_ONGFFOMPEIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDLDOINNHGC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HDLDOINNHGC { static constexpr ::std::uintptr_t rva = 0xCB268F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HDLDOINNHGC"; using Fn = Fn_HDLDOINNHGC; };
    ::Il2CppObject* HDLDOINNHGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFJGDFKNFA_HDLDOINNHGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFJGDFKNFA_HDLDOINNHGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HDLDOINNHGC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB269F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFJGDFKNFA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFJGDFKNFA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleReadyHintDialogViewModel_get_Close_b_u_16_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleReadyHintDialogViewModel_get_Close_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xCB26AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleReadyHintDialogViewModel.get_Close>b__16_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleReadyHintDialogViewModel_get_Close_b_u_16_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleReadyHintDialogViewModel_get_Close_b_u_16_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFJGDFKNFA_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEREADYHINTDIALOGVIEWMODEL_GET_CLOSE_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFJGDFKNFA_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEREADYHINTDIALOGVIEWMODEL_GET_CLOSE_B_16_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBFJGDFKNFA) == 0x40, "NBFJGDFKNFA size mismatch");
static_assert(offsetof(NBFJGDFKNFA, ADJNOFMEIKM) == 0x10, "NBFJGDFKNFA.ADJNOFMEIKM offset mismatch");
static_assert(offsetof(NBFJGDFKNFA, PFJMCCHIOLE) == 0x18, "NBFJGDFKNFA.PFJMCCHIOLE offset mismatch");
static_assert(offsetof(NBFJGDFKNFA, GDFKILNCNBC) == 0x20, "NBFJGDFKNFA.GDFKILNCNBC offset mismatch");
static_assert(offsetof(NBFJGDFKNFA, m_HintText_k_u_BackingField) == 0x28, "NBFJGDFKNFA.m_HintText_k_u_BackingField offset mismatch");
static_assert(offsetof(NBFJGDFKNFA, m_Play_k_u_BackingField) == 0x30, "NBFJGDFKNFA.m_Play_k_u_BackingField offset mismatch");
static_assert(offsetof(NBFJGDFKNFA, GFAMGLFOMGI) == 0x38, "NBFJGDFKNFA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
