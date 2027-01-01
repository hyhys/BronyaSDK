#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA01DF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xE9FC670)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xE9FC6B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE9FCD80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xE9FCA50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xE9FC730)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_CFLACPJHBEP_OFFSET UNITYSDK_OFFSET(0xE9FD510)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_FHOMPJHPMAF_OFFSET UNITYSDK_OFFSET(0xE9FE0B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xE9FCE10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_GNLPBPNCEFE_OFFSET UNITYSDK_OFFSET(0xE9FE590)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_IEEAKGHHDEA_OFFSET UNITYSDK_OFFSET(0xE9FDF30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_NKOMGBMJBFP_OFFSET UNITYSDK_OFFSET(0xE9FF550)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_DCDADMKNAJA_OFFSET UNITYSDK_OFFSET(0xEA00460)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_BENHADAMIJD_OFFSET UNITYSDK_OFFSET(0xE9FE990)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_GCPIKHFFHBE_OFFSET UNITYSDK_OFFSET(0xE9FDC70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_LFAEMMADJMJ_OFFSET UNITYSDK_OFFSET(0xEA00DD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_COMPUTEDISTRIBUTION_G_GETRATIO_19_0_OFFSET UNITYSDK_OFFSET(0xEA018B0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftAttributeRadarControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84491u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_RadarStartingIndex = 0x28u;
    static constexpr ::std::size_t kField_m_RadarInitialSegmentRelativeRatio = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA01DF0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xE9FC670u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xE9FC6B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE9FCD80u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xE9FCA50u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xE9FC730u;
    static constexpr ::std::uintptr_t kRva_CFLACPJHBEP = 0xE9FD510u;
    static constexpr ::std::uintptr_t kRva_FHOMPJHPMAF = 0xE9FE0B0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xE9FCE10u;
    static constexpr ::std::uintptr_t kRva_GNLPBPNCEFE = 0xE9FE590u;
    static constexpr ::std::uintptr_t kRva_IEEAKGHHDEA = 0xE9FDF30u;
    static constexpr ::std::uintptr_t kRva_NKOMGBMJBFP = 0xE9FF550u;
    static constexpr ::std::uintptr_t kRva_DCDADMKNAJA = 0xEA00460u;
    static constexpr ::std::uintptr_t kRva_BENHADAMIJD = 0xE9FE990u;
    static constexpr ::std::uintptr_t kRva_GCPIKHFFHBE = 0xE9FDC70u;
    static constexpr ::std::uintptr_t kRva_LFAEMMADJMJ = 0xEA00DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_ComputeDistribution_g_u_GetRatio_19_0 = 0xEA018B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftAttributeRadarControl_TypeDefinitionIndex = 84491u;
#pragma pack(push, 1)
class MechCraftAttributeRadarControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0;
    ::PMCOCABFEPG* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftAttributeRadarControlBinder* m_Binder; // 0x20
    ::System::Int32 m_RadarStartingIndex; // 0x28
    ::System::Single m_RadarInitialSegmentRelativeRatio; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA01DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::PMCOCABFEPG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xE9FC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::PMCOCABFEPG* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMCOCABFEPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xE9FC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::PMCOCABFEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE9FCD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xE9FCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::PMCOCABFEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xE9FC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::PMCOCABFEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFLACPJHBEP = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_CFLACPJHBEP { static constexpr ::std::uintptr_t rva = 0xE9FD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFLACPJHBEP"; using Fn = Fn_CFLACPJHBEP; };
    ::System::Void CFLACPJHBEP(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_CFLACPJHBEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_CFLACPJHBEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHOMPJHPMAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHOMPJHPMAF { static constexpr ::std::uintptr_t rva = 0xE9FE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOMPJHPMAF"; using Fn = Fn_FHOMPJHPMAF; };
    ::System::Void FHOMPJHPMAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_FHOMPJHPMAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_FHOMPJHPMAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xE9FCE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::PMCOCABFEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNLPBPNCEFE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GNLPBPNCEFE { static constexpr ::std::uintptr_t rva = 0xE9FE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNLPBPNCEFE"; using Fn = Fn_GNLPBPNCEFE; };
    ::System::Void GNLPBPNCEFE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_GNLPBPNCEFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_GNLPBPNCEFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEEAKGHHDEA = ::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*);
    struct Hook_IEEAKGHHDEA { static constexpr ::std::uintptr_t rva = 0xE9FDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEEAKGHHDEA"; using Fn = Fn_IEEAKGHHDEA; };
    ::System::Void IEEAKGHHDEA(::PMCOCABFEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_IEEAKGHHDEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_IEEAKGHHDEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKOMGBMJBFP = ::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*);
    struct Hook_NKOMGBMJBFP { static constexpr ::std::uintptr_t rva = 0xE9FF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKOMGBMJBFP"; using Fn = Fn_NKOMGBMJBFP; };
    ::System::Void NKOMGBMJBFP(::PMCOCABFEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_NKOMGBMJBFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_NKOMGBMJBFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCDADMKNAJA = ::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*);
    struct Hook_DCDADMKNAJA { static constexpr ::std::uintptr_t rva = 0xEA00460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDADMKNAJA"; using Fn = Fn_DCDADMKNAJA; };
    ::System::Void DCDADMKNAJA(::PMCOCABFEPG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_DCDADMKNAJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMCOCABFEPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_DCDADMKNAJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BENHADAMIJD = ::System::Void (*)(void*, ::Il2CppObject*, ::AAFIACIMMHE*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_BENHADAMIJD { static constexpr ::std::uintptr_t rva = 0xE9FE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENHADAMIJD"; using Fn = Fn_BENHADAMIJD; };
    ::System::Void BENHADAMIJD(::Il2CppObject* a1, ::AAFIACIMMHE* a2, ::HEKHCLACHJE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_BENHADAMIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::AAFIACIMMHE*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_BENHADAMIJD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GCPIKHFFHBE = ::System::Void (*)(void*, ::Il2CppObject*, ::AAFIACIMMHE*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_GCPIKHFFHBE { static constexpr ::std::uintptr_t rva = 0xE9FDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPIKHFFHBE"; using Fn = Fn_GCPIKHFFHBE; };
    ::System::Void GCPIKHFFHBE(::Il2CppObject* a1, ::AAFIACIMMHE* a2, ::HEKHCLACHJE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_GCPIKHFFHBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::AAFIACIMMHE*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_GCPIKHFFHBE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFAEMMADJMJ = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::AAFIACIMMHE*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_LFAEMMADJMJ { static constexpr ::std::uintptr_t rva = 0xEA00DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFAEMMADJMJ"; using Fn = Fn_LFAEMMADJMJ; };
    ::Il2CppObject* LFAEMMADJMJ(::Il2CppObject* a1, ::AAFIACIMMHE* a2, ::HEKHCLACHJE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_LFAEMMADJMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::AAFIACIMMHE*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_LFAEMMADJMJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_ComputeDistribution_g_u_GetRatio_19_0 = ::System::Single (*)(::System::Int32, ::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0*, const ::MethodInfo*);
    struct Hook_u_u_ComputeDistribution_g_u_GetRatio_19_0 { static constexpr ::std::uintptr_t rva = 0xEA018B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ComputeDistribution>g__GetRatio|19_0"; using Fn = Fn_u_u_ComputeDistribution_g_u_GetRatio_19_0; };
    static ::System::Single u_u_ComputeDistribution_g_u_GetRatio_19_0(::System::Int32 a1, ::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_COMPUTEDISTRIBUTION_G_GETRATIO_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, ::RPG::Client::MechCraft::View::MechCraftAttributeRadarControl__u_u_c_u_DisplayClass19_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARCONTROL_COMPUTEDISTRIBUTION_G_GETRATIO_19_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftAttributeRadarControl) == 0x30, "MechCraftAttributeRadarControl size mismatch");
static_assert(offsetof(MechCraftAttributeRadarControl, LFGMLJCCPCH) == 0x18, "MechCraftAttributeRadarControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarControl, m_Binder) == 0x20, "MechCraftAttributeRadarControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarControl, m_RadarStartingIndex) == 0x28, "MechCraftAttributeRadarControl.m_RadarStartingIndex offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarControl, m_RadarInitialSegmentRelativeRatio) == 0x2C, "MechCraftAttributeRadarControl.m_RadarInitialSegmentRelativeRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
