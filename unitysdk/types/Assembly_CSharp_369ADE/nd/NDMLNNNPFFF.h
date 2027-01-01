#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleComboGear.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NDMLNNNPFFF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBCE4E0)
#define NDMLNNNPFFF_ONBIND_OFFSET UNITYSDK_OFFSET(0xCBCD540)
#define NDMLNNNPFFF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCBCDA30)
#define NDMLNNNPFFF_LJCAENMHJCK_OFFSET UNITYSDK_OFFSET(0xCBCDCF0)
#define NDMLNNNPFFF_ADMOLOIAIOE_OFFSET UNITYSDK_OFFSET(0xCBCDD90)
#define NDMLNNNPFFF_DOFNGKBCFEJ_OFFSET UNITYSDK_OFFSET(0xCBCDA80)
#define NDMLNNNPFFF_GJEJKBIMDFH_OFFSET UNITYSDK_OFFSET(0xCBCDE00)
#define NDMLNNNPFFF_BHMDBFNCEHE_OFFSET UNITYSDK_OFFSET(0xCBCD9E0)
#define NDMLNNNPFFF_PMJIGNFAOBJ_OFFSET UNITYSDK_OFFSET(0xCBCE200)
#define NDMLNNNPFFF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCBCE320)
#define NDMLNNNPFFF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCBCE410)

namespace offsets {
struct NDMLNNNPFFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74765u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNAOHBLCEIO = 0x68u;
    static constexpr ::std::size_t kField_NLINGFCACGM = 0x70u;
    static constexpr ::std::size_t kField_HPDPEGMLLCF = 0x78u;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0x79u;
    static constexpr ::std::size_t kField_JNJIBBOHBFB = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBCE4E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCBCD540u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCBCDA30u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_LJCAENMHJCK = 0xCBCDCF0u;
    static constexpr ::std::uintptr_t kRva_ADMOLOIAIOE = 0xCBCDD90u;
    static constexpr ::std::uintptr_t kRva_DOFNGKBCFEJ = 0xCBCDA80u;
    static constexpr ::std::uintptr_t kRva_GJEJKBIMDFH = 0xCBCDE00u;
    static constexpr ::std::uintptr_t kRva_BHMDBFNCEHE = 0xCBCD9E0u;
    static constexpr ::std::uintptr_t kRva_PMJIGNFAOBJ = 0xCBCE200u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCBCE320u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCBCE410u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDMLNNNPFFF_TypeDefinitionIndex = 74765u;
#pragma pack(push, 1)
class NDMLNNNPFFF : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* FNAOHBLCEIO; // 0x68
    ::Il2CppArray<::OIKIOEIKOHK*>* NLINGFCACGM; // 0x70
    ::System::Boolean HPDPEGMLLCF; // 0x78
    ::System::Boolean EINNACFPAEN; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::RPG::Client::BattleComboGear JNJIBBOHBFB; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBCE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCBCD540u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCBCDA30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LJCAENMHJCK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJCAENMHJCK { static constexpr ::std::uintptr_t rva = 0xCBCDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCAENMHJCK"; using Fn = Fn_LJCAENMHJCK; };
    ::System::Void LJCAENMHJCK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_LJCAENMHJCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_LJCAENMHJCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADMOLOIAIOE = ::System::Void (*)(void*, ::RPG::GameCore::LevelComboChangeEvent*, const ::MethodInfo*);
    struct Hook_ADMOLOIAIOE { static constexpr ::std::uintptr_t rva = 0xCBCDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADMOLOIAIOE"; using Fn = Fn_ADMOLOIAIOE; };
    ::System::Void ADMOLOIAIOE(::RPG::GameCore::LevelComboChangeEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_ADMOLOIAIOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelComboChangeEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_ADMOLOIAIOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOFNGKBCFEJ = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DOFNGKBCFEJ { static constexpr ::std::uintptr_t rva = 0xCBCDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNGKBCFEJ"; using Fn = Fn_DOFNGKBCFEJ; };
    ::System::Void DOFNGKBCFEJ(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_DOFNGKBCFEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_DOFNGKBCFEJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GJEJKBIMDFH = ::System::Void (*)(void*, ::RPG::Client::BattleComboGear, const ::MethodInfo*);
    struct Hook_GJEJKBIMDFH { static constexpr ::std::uintptr_t rva = 0xCBCDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJEJKBIMDFH"; using Fn = Fn_GJEJKBIMDFH; };
    ::System::Void GJEJKBIMDFH(::RPG::Client::BattleComboGear a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_GJEJKBIMDFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleComboGear, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_GJEJKBIMDFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHMDBFNCEHE = ::System::Int32 (*)(void*, ::RPG::Client::BattleComboGear, const ::MethodInfo*);
    struct Hook_BHMDBFNCEHE { static constexpr ::std::uintptr_t rva = 0xCBCD9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHMDBFNCEHE"; using Fn = Fn_BHMDBFNCEHE; };
    ::System::Int32 BHMDBFNCEHE(::RPG::Client::BattleComboGear a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_BHMDBFNCEHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BattleComboGear, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_BHMDBFNCEHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMJIGNFAOBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMJIGNFAOBJ { static constexpr ::std::uintptr_t rva = 0xCBCE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMJIGNFAOBJ"; using Fn = Fn_PMJIGNFAOBJ; };
    ::System::Void PMJIGNFAOBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_PMJIGNFAOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_PMJIGNFAOBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCBCE320u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCBCE410u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMLNNNPFFF_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMLNNNPFFF_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDMLNNNPFFF) == 0x80, "NDMLNNNPFFF size mismatch");
static_assert(offsetof(NDMLNNNPFFF, FNAOHBLCEIO) == 0x68, "NDMLNNNPFFF.FNAOHBLCEIO offset mismatch");
static_assert(offsetof(NDMLNNNPFFF, NLINGFCACGM) == 0x70, "NDMLNNNPFFF.NLINGFCACGM offset mismatch");
static_assert(offsetof(NDMLNNNPFFF, HPDPEGMLLCF) == 0x78, "NDMLNNNPFFF.HPDPEGMLLCF offset mismatch");
static_assert(offsetof(NDMLNNNPFFF, EINNACFPAEN) == 0x79, "NDMLNNNPFFF.EINNACFPAEN offset mismatch");
static_assert(offsetof(NDMLNNNPFFF, JNJIBBOHBFB) == 0x7C, "NDMLNNNPFFF.JNJIBBOHBFB offset mismatch");
UNITYSDK_DIAG_POP
