#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCNFFGBIMPD.h"

#define HOGIJPKICBF_CTOR_OFFSET UNITYSDK_OFFSET(0x1789AB20)
#define HOGIJPKICBF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x17899EB0)
#define HOGIJPKICBF_NPDPOMOGIDL_OFFSET UNITYSDK_OFFSET(0x1789A1E0)
#define HOGIJPKICBF_GENEPMBBGPC_OFFSET UNITYSDK_OFFSET(0x17899F40)
#define HOGIJPKICBF_PBJKBHEGGGC_OFFSET UNITYSDK_OFFSET(0x1789A170)
#define HOGIJPKICBF_BPMAIMOMBCL_OFFSET UNITYSDK_OFFSET(0x1789A2B0)
#define HOGIJPKICBF_PKLAFBFEEDF_OFFSET UNITYSDK_OFFSET(0x1789A3B0)
#define HOGIJPKICBF_MJNBJHBOBGF_OFFSET UNITYSDK_OFFSET(0x1789A7B0)
#define HOGIJPKICBF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1789A960)
#define HOGIJPKICBF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1789AA50)
#define HOGIJPKICBF_UPDATEEFFECTDATA_B_2_0_OFFSET UNITYSDK_OFFSET(0x1789AB90)

namespace offsets {
struct HOGIJPKICBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75584u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODCBJGENKDF = 0x130u;
    static constexpr ::std::size_t kField_CCKHOKFBBEE = 0x138u;
    static constexpr ::std::size_t kField_MEOFDHOMCKP = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1789AB20u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x17899EB0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NPDPOMOGIDL = 0x1789A1E0u;
    static constexpr ::std::uintptr_t kRva_GENEPMBBGPC = 0x17899F40u;
    static constexpr ::std::uintptr_t kRva_PBJKBHEGGGC = 0x1789A170u;
    static constexpr ::std::uintptr_t kRva_BPMAIMOMBCL = 0x1789A2B0u;
    static constexpr int kSlot_BPMAIMOMBCL = 23;
    static constexpr ::std::uintptr_t kRva_PKLAFBFEEDF = 0x1789A3B0u;
    static constexpr ::std::uintptr_t kRva_MJNBJHBOBGF = 0x1789A7B0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1789A960u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1789AA50u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateEffectData_b_u_2_0 = 0x1789AB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOGIJPKICBF_TypeDefinitionIndex = 75584u;
#pragma pack(push, 1)
class HOGIJPKICBF : public ::OCNFFGBIMPD {
public:
    ::RPG::Client::GridFightTraitBonusConfig* ODCBJGENKDF; // 0x130
    ::RPG::Client::GridFightTraitSpaceEffect* CCKHOKFBBEE; // 0x138
    ::System::UInt32 MEOFDHOMCKP; // 0x140
    ::std::uint8_t _tail_pad_0x144[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1789AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x17899EB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NPDPOMOGIDL = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*);
    struct Hook_NPDPOMOGIDL { static constexpr ::std::uintptr_t rva = 0x1789A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDPOMOGIDL"; using Fn = Fn_NPDPOMOGIDL; };
    ::System::Void NPDPOMOGIDL(::RPG::GameCore::BattleGridFightTeamTraitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_NPDPOMOGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightTeamTraitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_NPDPOMOGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GENEPMBBGPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GENEPMBBGPC { static constexpr ::std::uintptr_t rva = 0x17899F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GENEPMBBGPC"; using Fn = Fn_GENEPMBBGPC; };
    ::System::Void GENEPMBBGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_GENEPMBBGPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_GENEPMBBGPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBJKBHEGGGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBJKBHEGGGC { static constexpr ::std::uintptr_t rva = 0x1789A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBJKBHEGGGC"; using Fn = Fn_PBJKBHEGGGC; };
    ::System::Void PBJKBHEGGGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_PBJKBHEGGGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_PBJKBHEGGGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPMAIMOMBCL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPMAIMOMBCL { static constexpr ::std::uintptr_t rva = 0x1789A2B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "BPMAIMOMBCL"; using Fn = Fn_BPMAIMOMBCL; };
    ::System::Void BPMAIMOMBCL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_BPMAIMOMBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_BPMAIMOMBCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BPMAIMOMBCL(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_PKLAFBFEEDF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PKLAFBFEEDF { static constexpr ::std::uintptr_t rva = 0x1789A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLAFBFEEDF"; using Fn = Fn_PKLAFBFEEDF; };
    ::System::String* PKLAFBFEEDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_PKLAFBFEEDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_PKLAFBFEEDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJNBJHBOBGF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MJNBJHBOBGF { static constexpr ::std::uintptr_t rva = 0x1789A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJNBJHBOBGF"; using Fn = Fn_MJNBJHBOBGF; };
    ::System::Void MJNBJHBOBGF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_MJNBJHBOBGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_MJNBJHBOBGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1789A960u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1789AA50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_u_u_UpdateEffectData_b_u_2_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*);
    struct Hook_u_u_UpdateEffectData_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x1789AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateEffectData>b__2_0"; using Fn = Fn_u_u_UpdateEffectData_b_u_2_0; };
    ::System::Boolean u_u_UpdateEffectData_b_u_2_0(::RPG::Client::GridFightTraitBonusConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGIJPKICBF_UPDATEEFFECTDATA_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGIJPKICBF_UPDATEEFFECTDATA_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOGIJPKICBF) == 0x148, "HOGIJPKICBF size mismatch");
static_assert(offsetof(HOGIJPKICBF, ODCBJGENKDF) == 0x130, "HOGIJPKICBF.ODCBJGENKDF offset mismatch");
static_assert(offsetof(HOGIJPKICBF, CCKHOKFBBEE) == 0x138, "HOGIJPKICBF.CCKHOKFBBEE offset mismatch");
static_assert(offsetof(HOGIJPKICBF, MEOFDHOMCKP) == 0x140, "HOGIJPKICBF.MEOFDHOMCKP offset mismatch");
UNITYSDK_DIAG_POP
