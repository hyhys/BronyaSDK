#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jl/JLEOKIJIJAN__AnimStateListenerMode.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorTransitionInfo.h"

#define JLEOKIJIJAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1542B0)
#define JLEOKIJIJAN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1555A0)
#define JLEOKIJIJAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC154500)
#define JLEOKIJIJAN_TICK_OFFSET UNITYSDK_OFFSET(0xC154630)
#define JLEOKIJIJAN_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0xC1549A0)
#define JLEOKIJIJAN_REGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC154C40)
#define JLEOKIJIJAN_UNREGISTEREVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0xC154ED0)
#define JLEOKIJIJAN_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0xC155060)
#define JLEOKIJIJAN_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0xC154E10)
#define JLEOKIJIJAN_KLIKKBOKKMI_OFFSET UNITYSDK_OFFSET(0xC154B40)
#define JLEOKIJIJAN_JLNIGEMKDJH_OFFSET UNITYSDK_OFFSET(0xC155110)
#define JLEOKIJIJAN_JPAIJHBHHJH_OFFSET UNITYSDK_OFFSET(0xC1551C0)
#define JLEOKIJIJAN_IILMLIMDCPG_OFFSET UNITYSDK_OFFSET(0xC155310)
#define JLEOKIJIJAN_GNOPIDKIEPC_OFFSET UNITYSDK_OFFSET(0xC1553C0)
#define JLEOKIJIJAN_AGGBPKGIABH_OFFSET UNITYSDK_OFFSET(0xC1547C0)
#define JLEOKIJIJAN_HBOKECJGHJH_OFFSET UNITYSDK_OFFSET(0xC1545C0)
#define JLEOKIJIJAN_KJBDOCEEDNA_OFFSET UNITYSDK_OFFSET(0xC155450)

namespace offsets {
struct JLEOKIJIJAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61260u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJEGMDFNNNC = 0x68u;
    static constexpr ::std::size_t kField_LPONMEBFKPP = 0x70u;
    static constexpr ::std::size_t kField_EKNMMBFJHHF = 0x78u;
    static constexpr ::std::size_t kField_HFHILHOCPNL = 0x7Cu;
    static constexpr ::std::size_t kField_OBKHAGMAFGP = 0x80u;
    static constexpr ::std::size_t kField_PNBLLILCHAG = 0x84u;
    static constexpr ::std::size_t kField_FNNEABNCAPH = 0x88u;
    static constexpr ::std::size_t kField_PFGEJMCAPJG = 0x89u;
    static constexpr ::std::uint32_t kStatic_HEHDLLIIBDM = 0x43D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1542B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1555A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC154500u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC154630u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_m_PrepareData = 0xC1549A0u;
    static constexpr int kSlot_m_PrepareData = 12;
    static constexpr ::std::uintptr_t kRva_m_RegisterEventCallback = 0xC154C40u;
    static constexpr int kSlot_m_RegisterEventCallback = 10;
    static constexpr ::std::uintptr_t kRva_m_UnregisterEventCallback = 0xC154ED0u;
    static constexpr int kSlot_m_UnregisterEventCallback = 11;
    static constexpr ::std::uintptr_t kRva_OnBeforeModelArtUnload = 0xC155060u;
    static constexpr int kSlot_OnBeforeModelArtUnload = 14;
    static constexpr ::std::uintptr_t kRva_OnAfterModelArtLoad = 0xC154E10u;
    static constexpr int kSlot_OnAfterModelArtLoad = 15;
    static constexpr ::std::uintptr_t kRva_KLIKKBOKKMI = 0xC154B40u;
    static constexpr ::std::uintptr_t kRva_JLNIGEMKDJH = 0xC155110u;
    static constexpr ::std::uintptr_t kRva_JPAIJHBHHJH = 0xC1551C0u;
    static constexpr ::std::uintptr_t kRva_IILMLIMDCPG = 0xC155310u;
    static constexpr ::std::uintptr_t kRva_GNOPIDKIEPC = 0xC1553C0u;
    static constexpr ::std::uintptr_t kRva_AGGBPKGIABH = 0xC1547C0u;
    static constexpr ::std::uintptr_t kRva_HBOKECJGHJH = 0xC1545C0u;
    static constexpr ::std::uintptr_t kRva_KJBDOCEEDNA = 0xC155450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLEOKIJIJAN_TypeDefinitionIndex = 61260u;
#pragma pack(push, 1)
class JLEOKIJIJAN : public ::Il2CppObject {
public:
    using AnimStateListenerMode = ::JLEOKIJIJAN__AnimStateListenerMode;
    ::std::uint8_t _pad_0x10[0x58];
    ::LGBHONLHNPN* KJEGMDFNNNC; // 0x68
    ::RPG::GameCore::CharacterModelComponent* LPONMEBFKPP; // 0x70
    ::System::Int32 EKNMMBFJHHF; // 0x78
    ::System::Int32 HFHILHOCPNL; // 0x7C
    ::JLEOKIJIJAN__AnimStateListenerMode OBKHAGMAFGP; // 0x80
    ::System::Int32 PNBLLILCHAG; // 0x84
    ::System::Boolean FNNEABNCAPH; // 0x88
    ::System::Boolean PFGEJMCAPJG; // 0x89
    ::std::uint8_t _tail_pad_0x8A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HEHDLLIIBDM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JLEOKIJIJAN_TypeDefinitionIndex, 0x43D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimStateChangeV3*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1542B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitAnimStateChangeV3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitAnimStateChangeV3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1555A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC154500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC154630u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_PrepareData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareData { static constexpr ::std::uintptr_t rva = 0xC1549A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_PrepareData"; using Fn = Fn_m_PrepareData; };
    ::System::Boolean m_PrepareData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_PREPAREDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_PREPAREDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_PrepareData() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_RegisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEventCallback { static constexpr ::std::uintptr_t rva = 0xC154C40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_RegisterEventCallback"; using Fn = Fn_m_RegisterEventCallback; };
    ::System::Void m_RegisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_REGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_REGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RegisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_UnregisterEventCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterEventCallback { static constexpr ::std::uintptr_t rva = 0xC154ED0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_UnregisterEventCallback"; using Fn = Fn_m_UnregisterEventCallback; };
    ::System::Void m_UnregisterEventCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_UNREGISTEREVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_UNREGISTEREVENTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnregisterEventCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnBeforeModelArtUnload = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeforeModelArtUnload { static constexpr ::std::uintptr_t rva = 0xC155060u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnBeforeModelArtUnload"; using Fn = Fn_OnBeforeModelArtUnload; };
    ::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_ONBEFOREMODELARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_ONBEFOREMODELARTUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OnAfterModelArtLoad = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAfterModelArtLoad { static constexpr ::std::uintptr_t rva = 0xC154E10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnAfterModelArtLoad"; using Fn = Fn_OnAfterModelArtLoad; };
    ::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_ONAFTERMODELARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_ONAFTERMODELARTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_KLIKKBOKKMI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KLIKKBOKKMI { static constexpr ::std::uintptr_t rva = 0xC154B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIKKBOKKMI"; using Fn = Fn_KLIKKBOKKMI; };
    ::System::Boolean KLIKKBOKKMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_KLIKKBOKKMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_KLIKKBOKKMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLNIGEMKDJH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLNIGEMKDJH { static constexpr ::std::uintptr_t rva = 0xC155110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNIGEMKDJH"; using Fn = Fn_JLNIGEMKDJH; };
    ::System::Void JLNIGEMKDJH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_JLNIGEMKDJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_JLNIGEMKDJH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JPAIJHBHHJH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JPAIJHBHHJH { static constexpr ::std::uintptr_t rva = 0xC1551C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPAIJHBHHJH"; using Fn = Fn_JPAIJHBHHJH; };
    ::System::Void JPAIJHBHHJH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_JPAIJHBHHJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_JPAIJHBHHJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IILMLIMDCPG = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorTransitionInfo, const ::MethodInfo*);
    struct Hook_IILMLIMDCPG { static constexpr ::std::uintptr_t rva = 0xC155310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILMLIMDCPG"; using Fn = Fn_IILMLIMDCPG; };
    ::System::Void IILMLIMDCPG(::System::Int32 a1, ::UnityEngine::AnimatorStateInfo a2, ::UnityEngine::AnimatorTransitionInfo a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_IILMLIMDCPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorTransitionInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_IILMLIMDCPG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GNOPIDKIEPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNOPIDKIEPC { static constexpr ::std::uintptr_t rva = 0xC1553C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNOPIDKIEPC"; using Fn = Fn_GNOPIDKIEPC; };
    ::System::Boolean GNOPIDKIEPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_GNOPIDKIEPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_GNOPIDKIEPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGGBPKGIABH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGGBPKGIABH { static constexpr ::std::uintptr_t rva = 0xC1547C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGGBPKGIABH"; using Fn = Fn_AGGBPKGIABH; };
    ::System::Void AGGBPKGIABH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_AGGBPKGIABH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_AGGBPKGIABH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBOKECJGHJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOKECJGHJH { static constexpr ::std::uintptr_t rva = 0xC1545C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOKECJGHJH"; using Fn = Fn_HBOKECJGHJH; };
    ::System::Void HBOKECJGHJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_HBOKECJGHJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_HBOKECJGHJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJBDOCEEDNA = ::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJBDOCEEDNA { static constexpr ::std::uintptr_t rva = 0xC155450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJBDOCEEDNA"; using Fn = Fn_KJBDOCEEDNA; };
    ::System::Int32 KJBDOCEEDNA(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLEOKIJIJAN_KJBDOCEEDNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLEOKIJIJAN_KJBDOCEEDNA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLEOKIJIJAN) == 0x90, "JLEOKIJIJAN size mismatch");
static_assert(offsetof(JLEOKIJIJAN, KJEGMDFNNNC) == 0x68, "JLEOKIJIJAN.KJEGMDFNNNC offset mismatch");
static_assert(offsetof(JLEOKIJIJAN, LPONMEBFKPP) == 0x70, "JLEOKIJIJAN.LPONMEBFKPP offset mismatch");
static_assert(offsetof(JLEOKIJIJAN, EKNMMBFJHHF) == 0x78, "JLEOKIJIJAN.EKNMMBFJHHF offset mismatch");
static_assert(offsetof(JLEOKIJIJAN, HFHILHOCPNL) == 0x7C, "JLEOKIJIJAN.HFHILHOCPNL offset mismatch");
static_assert(offsetof(JLEOKIJIJAN, OBKHAGMAFGP) == 0x80, "JLEOKIJIJAN.OBKHAGMAFGP offset mismatch");
static_assert(offsetof(JLEOKIJIJAN, PNBLLILCHAG) == 0x84, "JLEOKIJIJAN.PNBLLILCHAG offset mismatch");
static_assert(offsetof(JLEOKIJIJAN, FNNEABNCAPH) == 0x88, "JLEOKIJIJAN.FNNEABNCAPH offset mismatch");
static_assert(offsetof(JLEOKIJIJAN, PFGEJMCAPJG) == 0x89, "JLEOKIJIJAN.PFGEJMCAPJG offset mismatch");
UNITYSDK_DIAG_POP
