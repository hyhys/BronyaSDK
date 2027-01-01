#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define ELHFKKBCGJN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2CB50)
#define ELHFKKBCGJN_GET_KIND_OFFSET UNITYSDK_OFFSET(0x16F2C730)
#define ELHFKKBCGJN_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0x16F2C740)
#define ELHFKKBCGJN_GET_HOLDDURATION_OFFSET UNITYSDK_OFFSET(0x16F2C750)
#define ELHFKKBCGJN_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x16F2C760)
#define ELHFKKBCGJN_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x16F2C770)
#define ELHFKKBCGJN_BBAONIHHGGL_OFFSET UNITYSDK_OFFSET(0x16F2C780)
#define ELHFKKBCGJN_JFEAGCJPFAM_OFFSET UNITYSDK_OFFSET(0x16F2C850)
#define ELHFKKBCGJN_MFHFEEAJHLI_OFFSET UNITYSDK_OFFSET(0x16F2C860)
#define ELHFKKBCGJN_GFBFDGJNKBK_OFFSET UNITYSDK_OFFSET(0x16F2C870)
#define ELHFKKBCGJN_NJHDLAPNLFA_OFFSET UNITYSDK_OFFSET(0x16F2C880)
#define ELHFKKBCGJN_MILNDMLPIPG_OFFSET UNITYSDK_OFFSET(0x16F2C890)
#define ELHFKKBCGJN_ICDKGABMCBF_OFFSET UNITYSDK_OFFSET(0x16F2C8A0)
#define ELHFKKBCGJN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F2C9A0)
#define ELHFKKBCGJN_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEEFFECTHINTVIEWMODEL_GET_COMPLETED_B_29_0_OFFSET UNITYSDK_OFFSET(0x16F2CC70)

namespace offsets {
struct ELHFKKBCGJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88060u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HoldDuration_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_HFBIGPPDENF = 0x28u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2CB50u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0x16F2C730u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0x16F2C740u;
    static constexpr ::std::uintptr_t kRva_get_HoldDuration = 0x16F2C750u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0x16F2C760u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x16F2C770u;
    static constexpr ::std::uintptr_t kRva_BBAONIHHGGL = 0x16F2C780u;
    static constexpr ::std::uintptr_t kRva_JFEAGCJPFAM = 0x16F2C850u;
    static constexpr int kSlot_JFEAGCJPFAM = 4;
    static constexpr ::std::uintptr_t kRva_MFHFEEAJHLI = 0x16F2C860u;
    static constexpr int kSlot_MFHFEEAJHLI = 5;
    static constexpr ::std::uintptr_t kRva_GFBFDGJNKBK = 0x16F2C870u;
    static constexpr int kSlot_GFBFDGJNKBK = 6;
    static constexpr ::std::uintptr_t kRva_NJHDLAPNLFA = 0x16F2C880u;
    static constexpr int kSlot_NJHDLAPNLFA = 7;
    static constexpr ::std::uintptr_t kRva_MILNDMLPIPG = 0x16F2C890u;
    static constexpr int kSlot_MILNDMLPIPG = 8;
    static constexpr ::std::uintptr_t kRva_ICDKGABMCBF = 0x16F2C8A0u;
    static constexpr int kSlot_ICDKGABMCBF = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F2C9A0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleEffectHintViewModel_get_Completed_b_u_29_0 = 0x16F2CC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELHFKKBCGJN_TypeDefinitionIndex = 88060u;
#pragma pack(push, 1)
class ELHFKKBCGJN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_HoldDuration_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Kind_k_u_BackingField; // 0x18
    ::Il2CppObject* m_TextID_k_u_BackingField; // 0x20
    ::Il2CppObject* HFBIGPPDENF; // 0x28
    ::Il2CppObject* m_IsVisible_k_u_BackingField; // 0x30
    ::Il2CppObject* m_WorldPosition_k_u_BackingField; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0x16F2C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::Il2CppObject* get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_GET_KIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0x16F2C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::Il2CppObject* get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_GET_TEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoldDuration = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoldDuration { static constexpr ::std::uintptr_t rva = 0x16F2C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoldDuration"; using Fn = Fn_get_HoldDuration; };
    ::Il2CppObject* get_HoldDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_GET_HOLDDURATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_GET_HOLDDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0x16F2C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::Il2CppObject* get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_GET_WORLDPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x16F2C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::Il2CppObject* get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_GET_ISVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBAONIHHGGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBAONIHHGGL { static constexpr ::std::uintptr_t rva = 0x16F2C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBAONIHHGGL"; using Fn = Fn_BBAONIHHGGL; };
    ::System::Void BBAONIHHGGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_BBAONIHHGGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_BBAONIHHGGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFEAGCJPFAM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JFEAGCJPFAM { static constexpr ::std::uintptr_t rva = 0x16F2C850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JFEAGCJPFAM"; using Fn = Fn_JFEAGCJPFAM; };
    ::Il2CppObject* JFEAGCJPFAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_JFEAGCJPFAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_JFEAGCJPFAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JFEAGCJPFAM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MFHFEEAJHLI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MFHFEEAJHLI { static constexpr ::std::uintptr_t rva = 0x16F2C860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MFHFEEAJHLI"; using Fn = Fn_MFHFEEAJHLI; };
    ::Il2CppObject* MFHFEEAJHLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_MFHFEEAJHLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_MFHFEEAJHLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MFHFEEAJHLI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GFBFDGJNKBK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GFBFDGJNKBK { static constexpr ::std::uintptr_t rva = 0x16F2C870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GFBFDGJNKBK"; using Fn = Fn_GFBFDGJNKBK; };
    ::Il2CppObject* GFBFDGJNKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_GFBFDGJNKBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_GFBFDGJNKBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GFBFDGJNKBK() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NJHDLAPNLFA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NJHDLAPNLFA { static constexpr ::std::uintptr_t rva = 0x16F2C880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJHDLAPNLFA"; using Fn = Fn_NJHDLAPNLFA; };
    ::Il2CppObject* NJHDLAPNLFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_NJHDLAPNLFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_NJHDLAPNLFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NJHDLAPNLFA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MILNDMLPIPG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MILNDMLPIPG { static constexpr ::std::uintptr_t rva = 0x16F2C890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MILNDMLPIPG"; using Fn = Fn_MILNDMLPIPG; };
    ::Il2CppObject* MILNDMLPIPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_MILNDMLPIPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_MILNDMLPIPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MILNDMLPIPG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ICDKGABMCBF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ICDKGABMCBF { static constexpr ::std::uintptr_t rva = 0x16F2C8A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ICDKGABMCBF"; using Fn = Fn_ICDKGABMCBF; };
    ::Il2CppObject* ICDKGABMCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_ICDKGABMCBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_ICDKGABMCBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ICDKGABMCBF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F2C9A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleEffectHintViewModel_get_Completed_b_u_29_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleEffectHintViewModel_get_Completed_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0x16F2CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleEffectHintViewModel.get_Completed>b__29_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleEffectHintViewModel_get_Completed_b_u_29_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleEffectHintViewModel_get_Completed_b_u_29_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELHFKKBCGJN_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEEFFECTHINTVIEWMODEL_GET_COMPLETED_B_29_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELHFKKBCGJN_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEEFFECTHINTVIEWMODEL_GET_COMPLETED_B_29_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELHFKKBCGJN) == 0x48, "ELHFKKBCGJN size mismatch");
static_assert(offsetof(ELHFKKBCGJN, m_HoldDuration_k_u_BackingField) == 0x10, "ELHFKKBCGJN.m_HoldDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(ELHFKKBCGJN, m_Kind_k_u_BackingField) == 0x18, "ELHFKKBCGJN.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(ELHFKKBCGJN, m_TextID_k_u_BackingField) == 0x20, "ELHFKKBCGJN.m_TextID_k_u_BackingField offset mismatch");
static_assert(offsetof(ELHFKKBCGJN, HFBIGPPDENF) == 0x28, "ELHFKKBCGJN.HFBIGPPDENF offset mismatch");
static_assert(offsetof(ELHFKKBCGJN, m_IsVisible_k_u_BackingField) == 0x30, "ELHFKKBCGJN.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(ELHFKKBCGJN, m_WorldPosition_k_u_BackingField) == 0x38, "ELHFKKBCGJN.m_WorldPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(ELHFKKBCGJN, GFAMGLFOMGI) == 0x40, "ELHFKKBCGJN.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
