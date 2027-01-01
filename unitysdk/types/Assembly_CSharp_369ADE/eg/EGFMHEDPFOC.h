#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jd/JDMNPLMAKGE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIFloatingTextType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EGFMHEDPFOC_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE57A0)
#define EGFMHEDPFOC_ONBIND_OFFSET UNITYSDK_OFFSET(0x16BE4410)
#define EGFMHEDPFOC_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x16BE4450)
#define EGFMHEDPFOC_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16BE4C50)
#define EGFMHEDPFOC_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x16BE4C90)
#define EGFMHEDPFOC_OPPGCKPOFKJ_OFFSET UNITYSDK_OFFSET(0x16BE4CD0)
#define EGFMHEDPFOC_DMAFBAONBII_OFFSET UNITYSDK_OFFSET(0x16BE4EC0)
#define EGFMHEDPFOC_PBKHADFHMJK_OFFSET UNITYSDK_OFFSET(0x16BE4FA0)
#define EGFMHEDPFOC_PGFLAMALOPG_OFFSET UNITYSDK_OFFSET(0x16BE5050)
#define EGFMHEDPFOC_IHLINKNMKMM_OFFSET UNITYSDK_OFFSET(0x16BE5140)
#define EGFMHEDPFOC_HNDGOJLMBFA_OFFSET UNITYSDK_OFFSET(0x16BE51D0)
#define EGFMHEDPFOC_OBCBFAJALEG_OFFSET UNITYSDK_OFFSET(0x16BE5350)
#define EGFMHEDPFOC_HBKKEDNCBOE_OFFSET UNITYSDK_OFFSET(0x16BE5540)
#define EGFMHEDPFOC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x16BE5630)
#define EGFMHEDPFOC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x16BE5700)

namespace offsets {
struct EGFMHEDPFOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74795u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEEBEGPKBBM = 0x68u;
    static constexpr ::std::size_t kField_GNKGANNNMGI = 0x70u;
    static constexpr ::std::size_t kField_LADHCMMDAOA = 0x78u;
    static constexpr ::std::size_t kField_BHNHLHHOKLJ = 0x80u;
    static constexpr ::std::size_t kField_LDCIMODGNCN = 0x88u;
    static constexpr ::std::size_t kField_PCHICPLDDIB = 0x90u;
    static constexpr ::std::size_t kField_OJPMJFFIGCP = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE57A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16BE4410u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x16BE4450u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16BE4C50u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x16BE4C90u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_OPPGCKPOFKJ = 0x16BE4CD0u;
    static constexpr ::std::uintptr_t kRva_DMAFBAONBII = 0x16BE4EC0u;
    static constexpr ::std::uintptr_t kRva_PBKHADFHMJK = 0x16BE4FA0u;
    static constexpr ::std::uintptr_t kRva_PGFLAMALOPG = 0x16BE5050u;
    static constexpr ::std::uintptr_t kRva_IHLINKNMKMM = 0x16BE5140u;
    static constexpr ::std::uintptr_t kRva_HNDGOJLMBFA = 0x16BE51D0u;
    static constexpr ::std::uintptr_t kRva_OBCBFAJALEG = 0x16BE5350u;
    static constexpr ::std::uintptr_t kRva_HBKKEDNCBOE = 0x16BE5540u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x16BE5630u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x16BE5700u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGFMHEDPFOC_TypeDefinitionIndex = 74795u;
#pragma pack(push, 1)
class EGFMHEDPFOC : public ::FMPCODLIOLG {
public:
    using u_u_c_u_DisplayClass10_0 = ::EGFMHEDPFOC__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass9_0 = ::EGFMHEDPFOC__u_u_c_u_DisplayClass9_0;
    ::DamageTextStyle* MEEBEGPKBBM; // 0x68
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::DamageTextStyle*>* GNKGANNNMGI; // 0x70
    ::Il2CppList<::Il2CppObject*>* LADHCMMDAOA; // 0x78
    ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::DamageTextStyle*>* BHNHLHHOKLJ; // 0x80
    ::DamageTextStyle* LDCIMODGNCN; // 0x88
    ::DamageTextStyle* PCHICPLDDIB; // 0x90
    ::RPG::Client::UIFloatingTextType OJPMJFFIGCP; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16BE4410u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x16BE4450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16BE4C50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x16BE4C90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OPPGCKPOFKJ = ::DamageTextStyle* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::Client::UIFloatingTextType, ::JDMNPLMAKGE, const ::MethodInfo*);
    struct Hook_OPPGCKPOFKJ { static constexpr ::std::uintptr_t rva = 0x16BE4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPGCKPOFKJ"; using Fn = Fn_OPPGCKPOFKJ; };
    ::DamageTextStyle* OPPGCKPOFKJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::RPG::Client::UIFloatingTextType a3, ::JDMNPLMAKGE a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_OPPGCKPOFKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DamageTextStyle* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::Client::UIFloatingTextType, ::JDMNPLMAKGE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_OPPGCKPOFKJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DMAFBAONBII = ::DamageTextStyle* (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_DMAFBAONBII { static constexpr ::std::uintptr_t rva = 0x16BE4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAFBAONBII"; using Fn = Fn_DMAFBAONBII; };
    ::DamageTextStyle* DMAFBAONBII(::CHMCAGBDPJH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_DMAFBAONBII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DamageTextStyle* (*)(void*, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_DMAFBAONBII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBKHADFHMJK = ::DamageTextStyle* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_PBKHADFHMJK { static constexpr ::std::uintptr_t rva = 0x16BE4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKHADFHMJK"; using Fn = Fn_PBKHADFHMJK; };
    ::DamageTextStyle* PBKHADFHMJK(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_PBKHADFHMJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DamageTextStyle* (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_PBKHADFHMJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGFLAMALOPG = ::DamageTextStyle* (*)(void*, const ::MethodInfo*);
    struct Hook_PGFLAMALOPG { static constexpr ::std::uintptr_t rva = 0x16BE5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGFLAMALOPG"; using Fn = Fn_PGFLAMALOPG; };
    ::DamageTextStyle* PGFLAMALOPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_PGFLAMALOPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DamageTextStyle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_PGFLAMALOPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHLINKNMKMM = ::System::Void (*)(void*, ::ANJOILDLGOC*, ::RPG::Client::UIFloatingTextType, ::System::Single, const ::MethodInfo*);
    struct Hook_IHLINKNMKMM { static constexpr ::std::uintptr_t rva = 0x16BE5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLINKNMKMM"; using Fn = Fn_IHLINKNMKMM; };
    ::System::Void IHLINKNMKMM(::ANJOILDLGOC* a1, ::RPG::Client::UIFloatingTextType a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_IHLINKNMKMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANJOILDLGOC*, ::RPG::Client::UIFloatingTextType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_IHLINKNMKMM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HNDGOJLMBFA = ::System::String* (*)(void*, ::RPG::Client::UIFloatingTextType, const ::MethodInfo*);
    struct Hook_HNDGOJLMBFA { static constexpr ::std::uintptr_t rva = 0x16BE51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNDGOJLMBFA"; using Fn = Fn_HNDGOJLMBFA; };
    ::System::String* HNDGOJLMBFA(::RPG::Client::UIFloatingTextType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_HNDGOJLMBFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::UIFloatingTextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_HNDGOJLMBFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBCBFAJALEG = ::System::Void (*)(void*, ::PLJNLHLGILF*, const ::MethodInfo*);
    struct Hook_OBCBFAJALEG { static constexpr ::std::uintptr_t rva = 0x16BE5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCBFAJALEG"; using Fn = Fn_OBCBFAJALEG; };
    ::System::Void OBCBFAJALEG(::PLJNLHLGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_OBCBFAJALEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLJNLHLGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_OBCBFAJALEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBKKEDNCBOE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBKKEDNCBOE { static constexpr ::std::uintptr_t rva = 0x16BE5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBKKEDNCBOE"; using Fn = Fn_HBKKEDNCBOE; };
    ::System::Void HBKKEDNCBOE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_HBKKEDNCBOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_HBKKEDNCBOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x16BE5630u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x16BE5700u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFMHEDPFOC_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFMHEDPFOC_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGFMHEDPFOC) == 0xA0, "EGFMHEDPFOC size mismatch");
static_assert(offsetof(EGFMHEDPFOC, MEEBEGPKBBM) == 0x68, "EGFMHEDPFOC.MEEBEGPKBBM offset mismatch");
static_assert(offsetof(EGFMHEDPFOC, GNKGANNNMGI) == 0x70, "EGFMHEDPFOC.GNKGANNNMGI offset mismatch");
static_assert(offsetof(EGFMHEDPFOC, LADHCMMDAOA) == 0x78, "EGFMHEDPFOC.LADHCMMDAOA offset mismatch");
static_assert(offsetof(EGFMHEDPFOC, BHNHLHHOKLJ) == 0x80, "EGFMHEDPFOC.BHNHLHHOKLJ offset mismatch");
static_assert(offsetof(EGFMHEDPFOC, LDCIMODGNCN) == 0x88, "EGFMHEDPFOC.LDCIMODGNCN offset mismatch");
static_assert(offsetof(EGFMHEDPFOC, PCHICPLDDIB) == 0x90, "EGFMHEDPFOC.PCHICPLDDIB offset mismatch");
static_assert(offsetof(EGFMHEDPFOC, OJPMJFFIGCP) == 0x98, "EGFMHEDPFOC.OJPMJFFIGCP offset mismatch");
UNITYSDK_DIAG_POP
