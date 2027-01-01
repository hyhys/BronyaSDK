#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHHBDDMJOII_CTOR_OFFSET UNITYSDK_OFFSET(0xC971C30)
#define MHHBDDMJOII_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC973370)
#define MHHBDDMJOII_EPFHCACIAJG_OFFSET UNITYSDK_OFFSET(0xC973730)
#define MHHBDDMJOII_EPFHCACIAJG_OFFSET_2 UNITYSDK_OFFSET(0xC973780)
#define MHHBDDMJOII_EPFHCACIAJG_OFFSET_3 UNITYSDK_OFFSET(0xC9738A0)
#define MHHBDDMJOII_MDKELNAEOGF_OFFSET UNITYSDK_OFFSET(0xC973900)
#define MHHBDDMJOII_JJFEBPBGGNI_OFFSET UNITYSDK_OFFSET(0xC973970)
#define MHHBDDMJOII_LKINOKFJPCL_OFFSET UNITYSDK_OFFSET(0xC9739E0)
#define MHHBDDMJOII_CHDEOHBFPOL_OFFSET UNITYSDK_OFFSET(0xC973AB0)
#define MHHBDDMJOII_DIBIFIAJELC_OFFSET UNITYSDK_OFFSET(0xC973AC0)
#define MHHBDDMJOII_FCANEPBGGJG_OFFSET UNITYSDK_OFFSET(0xC973B10)
#define MHHBDDMJOII_EBHNJMPEILL_OFFSET UNITYSDK_OFFSET(0xC973B60)
#define MHHBDDMJOII_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xC973B70)
#define MHHBDDMJOII_BCFACFLKMGP_OFFSET UNITYSDK_OFFSET(0xC973B80)
#define MHHBDDMJOII_IHIANGHNPPH_OFFSET UNITYSDK_OFFSET(0xC973C20)
#define MHHBDDMJOII_KDMEHEGDFKG_OFFSET UNITYSDK_OFFSET(0xC973E70)
#define MHHBDDMJOII_HEMOFBOHDIH_OFFSET UNITYSDK_OFFSET(0xC9735B0)
#define MHHBDDMJOII_JJEPPNHOPIA_OFFSET UNITYSDK_OFFSET(0xC9724F0)
#define MHHBDDMJOII_OGGCBJKOJIK_OFFSET UNITYSDK_OFFSET(0xC973F90)

namespace offsets {
struct MHHBDDMJOII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72493u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JABKEGEILAO = 0x10u;
    static constexpr ::std::size_t kField_IBMMBGIMACO = 0x18u;
    static constexpr ::std::size_t kField_EEHEAPIPDMF = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_JDOMJDMFPGG = 0x30u;
    static constexpr ::std::size_t kField_OLEEIPHBJKB = 0x38u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x40u;
    static constexpr ::std::size_t kField_ADIOMDIEKNM = 0x48u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x50u;
    static constexpr ::std::size_t kField_IKIFIEKPMIG = 0x58u;
    static constexpr ::std::size_t kField_AHFLDAEIFKH = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC971C30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC973370u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EPFHCACIAJG = 0xC973730u;
    static constexpr ::std::uintptr_t kRva_EPFHCACIAJG_2 = 0xC973780u;
    static constexpr ::std::uintptr_t kRva_EPFHCACIAJG_3 = 0xC9738A0u;
    static constexpr ::std::uintptr_t kRva_MDKELNAEOGF = 0xC973900u;
    static constexpr ::std::uintptr_t kRva_JJFEBPBGGNI = 0xC973970u;
    static constexpr ::std::uintptr_t kRva_LKINOKFJPCL = 0xC9739E0u;
    static constexpr ::std::uintptr_t kRva_CHDEOHBFPOL = 0xC973AB0u;
    static constexpr ::std::uintptr_t kRva_DIBIFIAJELC = 0xC973AC0u;
    static constexpr ::std::uintptr_t kRva_FCANEPBGGJG = 0xC973B10u;
    static constexpr ::std::uintptr_t kRva_EBHNJMPEILL = 0xC973B60u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xC973B70u;
    static constexpr ::std::uintptr_t kRva_BCFACFLKMGP = 0xC973B80u;
    static constexpr ::std::uintptr_t kRva_IHIANGHNPPH = 0xC973C20u;
    static constexpr ::std::uintptr_t kRva_KDMEHEGDFKG = 0xC973E70u;
    static constexpr ::std::uintptr_t kRva_HEMOFBOHDIH = 0xC9735B0u;
    static constexpr ::std::uintptr_t kRva_JJEPPNHOPIA = 0xC9724F0u;
    static constexpr ::std::uintptr_t kRva_OGGCBJKOJIK = 0xC973F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHHBDDMJOII_TypeDefinitionIndex = 72493u;
#pragma pack(push, 1)
class MHHBDDMJOII : public ::Il2CppObject {
public:
    using KKODANCDHJL = ::MHHBDDMJOII__KKODANCDHJL;
    ::Il2CppArray<::MNIADKMONBH*>* JABKEGEILAO; // 0x10
    ::Il2CppArray<::ICOHAPENNHF*>* IBMMBGIMACO; // 0x18
    ::Il2CppArray<::MHHBDDMJOII__KKODANCDHJL>* EEHEAPIPDMF; // 0x20
    ::RPG::GameCore::LevelPedestrianV2RoadMapInfo* IGHAHBNLIJA; // 0x28
    ::Il2CppList<::HNOKHGOPLKH*>* JDOMJDMFPGG; // 0x30
    ::System::Random* OLEEIPHBJKB; // 0x38
    ::UnityEngine::GameObject* GKNBCPMJHMN; // 0x40
    ::System::Action* ADIOMDIEKNM; // 0x48
    ::PEELDCHBLJK* FLMODBLFAGD; // 0x50
    ::System::Int32 IKIFIEKPMIG; // 0x58
    ::System::Int32 AHFLDAEIFKH; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PEELDCHBLJK*, ::RPG::GameCore::LevelPedestrianV2RoadMapInfo*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC971C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PEELDCHBLJK* a1, ::RPG::GameCore::LevelPedestrianV2RoadMapInfo* a2, ::System::String* a3, ::Il2CppArray<::System::String*>* a4, ::System::UInt32 a5, ::System::UInt32 a6, ::UnityEngine::Transform* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEELDCHBLJK*, ::RPG::GameCore::LevelPedestrianV2RoadMapInfo*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC973370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EPFHCACIAJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPFHCACIAJG { static constexpr ::std::uintptr_t rva = 0xC973730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPFHCACIAJG"; using Fn = Fn_EPFHCACIAJG; };
    ::System::Boolean EPFHCACIAJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_EPFHCACIAJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_EPFHCACIAJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPFHCACIAJG_2 = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EPFHCACIAJG_2 { static constexpr ::std::uintptr_t rva = 0xC973780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPFHCACIAJG"; using Fn = Fn_EPFHCACIAJG_2; };
    ::System::Single EPFHCACIAJG_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_EPFHCACIAJG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_EPFHCACIAJG_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPFHCACIAJG_3 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EPFHCACIAJG_3 { static constexpr ::std::uintptr_t rva = 0xC9738A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPFHCACIAJG"; using Fn = Fn_EPFHCACIAJG_3; };
    ::System::Int32 EPFHCACIAJG_3(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_EPFHCACIAJG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_EPFHCACIAJG_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDKELNAEOGF = ::MNIADKMONBH* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDKELNAEOGF { static constexpr ::std::uintptr_t rva = 0xC973900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDKELNAEOGF"; using Fn = Fn_MDKELNAEOGF; };
    ::MNIADKMONBH* MDKELNAEOGF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_MDKELNAEOGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNIADKMONBH* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_MDKELNAEOGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJFEBPBGGNI = ::ICOHAPENNHF* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JJFEBPBGGNI { static constexpr ::std::uintptr_t rva = 0xC973970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJFEBPBGGNI"; using Fn = Fn_JJFEBPBGGNI; };
    ::ICOHAPENNHF* JJFEBPBGGNI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_JJFEBPBGGNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICOHAPENNHF* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_JJFEBPBGGNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKINOKFJPCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKINOKFJPCL { static constexpr ::std::uintptr_t rva = 0xC9739E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKINOKFJPCL"; using Fn = Fn_LKINOKFJPCL; };
    ::System::Void LKINOKFJPCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_LKINOKFJPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_LKINOKFJPCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHDEOHBFPOL = ::Il2CppList<::HNOKHGOPLKH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CHDEOHBFPOL { static constexpr ::std::uintptr_t rva = 0xC973AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHDEOHBFPOL"; using Fn = Fn_CHDEOHBFPOL; };
    ::Il2CppList<::HNOKHGOPLKH*>* CHDEOHBFPOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_CHDEOHBFPOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HNOKHGOPLKH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_CHDEOHBFPOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIBIFIAJELC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DIBIFIAJELC { static constexpr ::std::uintptr_t rva = 0xC973AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIBIFIAJELC"; using Fn = Fn_DIBIFIAJELC; };
    ::System::Int32 DIBIFIAJELC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_DIBIFIAJELC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_DIBIFIAJELC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCANEPBGGJG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FCANEPBGGJG { static constexpr ::std::uintptr_t rva = 0xC973B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCANEPBGGJG"; using Fn = Fn_FCANEPBGGJG; };
    ::System::Int32 FCANEPBGGJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_FCANEPBGGJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_FCANEPBGGJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBHNJMPEILL = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EBHNJMPEILL { static constexpr ::std::uintptr_t rva = 0xC973B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHNJMPEILL"; using Fn = Fn_EBHNJMPEILL; };
    ::UnityEngine::GameObject* EBHNJMPEILL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_EBHNJMPEILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_EBHNJMPEILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::PEELDCHBLJK* (*)(void*, const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xC973B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    ::PEELDCHBLJK* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEELDCHBLJK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_GGBLHEHJBDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCFACFLKMGP = ::UnityEngine::AI::AsyncNavMeshSimulator* (*)(void*, const ::MethodInfo*);
    struct Hook_BCFACFLKMGP { static constexpr ::std::uintptr_t rva = 0xC973B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFACFLKMGP"; using Fn = Fn_BCFACFLKMGP; };
    ::UnityEngine::AI::AsyncNavMeshSimulator* BCFACFLKMGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_BCFACFLKMGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::AsyncNavMeshSimulator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_BCFACFLKMGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHIANGHNPPH = ::UnityEngine::AI::AsyncNavMeshAgent* (*)(void*, ::RVO::AsyncAgentParam*, const ::MethodInfo*);
    struct Hook_IHIANGHNPPH { static constexpr ::std::uintptr_t rva = 0xC973C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHIANGHNPPH"; using Fn = Fn_IHIANGHNPPH; };
    ::UnityEngine::AI::AsyncNavMeshAgent* IHIANGHNPPH(::RVO::AsyncAgentParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_IHIANGHNPPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::AsyncNavMeshAgent* (*)(void*, ::RVO::AsyncAgentParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_IHIANGHNPPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDMEHEGDFKG = ::System::Void (*)(void*, ::UnityEngine::AI::AsyncNavMeshAgent*, const ::MethodInfo*);
    struct Hook_KDMEHEGDFKG { static constexpr ::std::uintptr_t rva = 0xC973E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDMEHEGDFKG"; using Fn = Fn_KDMEHEGDFKG; };
    ::System::Void KDMEHEGDFKG(::UnityEngine::AI::AsyncNavMeshAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_KDMEHEGDFKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::AsyncNavMeshAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_KDMEHEGDFKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEMOFBOHDIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HEMOFBOHDIH { static constexpr ::std::uintptr_t rva = 0xC9735B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEMOFBOHDIH"; using Fn = Fn_HEMOFBOHDIH; };
    ::System::Void HEMOFBOHDIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_HEMOFBOHDIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_HEMOFBOHDIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJEPPNHOPIA = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_JJEPPNHOPIA { static constexpr ::std::uintptr_t rva = 0xC9724F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJEPPNHOPIA"; using Fn = Fn_JJEPPNHOPIA; };
    ::System::Void JJEPPNHOPIA(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_JJEPPNHOPIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_JJEPPNHOPIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OGGCBJKOJIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGGCBJKOJIK { static constexpr ::std::uintptr_t rva = 0xC973F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGCBJKOJIK"; using Fn = Fn_OGGCBJKOJIK; };
    ::System::Void OGGCBJKOJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHHBDDMJOII_OGGCBJKOJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHHBDDMJOII_OGGCBJKOJIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHHBDDMJOII) == 0x60, "MHHBDDMJOII size mismatch");
static_assert(offsetof(MHHBDDMJOII, JABKEGEILAO) == 0x10, "MHHBDDMJOII.JABKEGEILAO offset mismatch");
static_assert(offsetof(MHHBDDMJOII, IBMMBGIMACO) == 0x18, "MHHBDDMJOII.IBMMBGIMACO offset mismatch");
static_assert(offsetof(MHHBDDMJOII, EEHEAPIPDMF) == 0x20, "MHHBDDMJOII.EEHEAPIPDMF offset mismatch");
static_assert(offsetof(MHHBDDMJOII, IGHAHBNLIJA) == 0x28, "MHHBDDMJOII.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(MHHBDDMJOII, JDOMJDMFPGG) == 0x30, "MHHBDDMJOII.JDOMJDMFPGG offset mismatch");
static_assert(offsetof(MHHBDDMJOII, OLEEIPHBJKB) == 0x38, "MHHBDDMJOII.OLEEIPHBJKB offset mismatch");
static_assert(offsetof(MHHBDDMJOII, GKNBCPMJHMN) == 0x40, "MHHBDDMJOII.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(MHHBDDMJOII, ADIOMDIEKNM) == 0x48, "MHHBDDMJOII.ADIOMDIEKNM offset mismatch");
static_assert(offsetof(MHHBDDMJOII, FLMODBLFAGD) == 0x50, "MHHBDDMJOII.FLMODBLFAGD offset mismatch");
static_assert(offsetof(MHHBDDMJOII, IKIFIEKPMIG) == 0x58, "MHHBDDMJOII.IKIFIEKPMIG offset mismatch");
static_assert(offsetof(MHHBDDMJOII, AHFLDAEIFKH) == 0x5C, "MHHBDDMJOII.AHFLDAEIFKH offset mismatch");
UNITYSDK_DIAG_POP
