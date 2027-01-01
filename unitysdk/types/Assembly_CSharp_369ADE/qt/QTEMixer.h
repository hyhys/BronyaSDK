#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qt/QTEMixer__QTEState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define RPGTOOLS_TIMELINE_QTEMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE2C20)
#define RPGTOOLS_TIMELINE_QTEMIXER_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0xFDE1A00)
#define RPGTOOLS_TIMELINE_QTEMIXER_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xFDE1F90)
#define RPGTOOLS_TIMELINE_QTEMIXER_JBMAPGJPBJK_OFFSET UNITYSDK_OFFSET(0xFDE15D0)
#define RPGTOOLS_TIMELINE_QTEMIXER_EDMDOGJAALK_OFFSET UNITYSDK_OFFSET(0xFDE22C0)
#define RPGTOOLS_TIMELINE_QTEMIXER_LNMOCNDILJN_OFFSET UNITYSDK_OFFSET(0xFDE26D0)
#define RPGTOOLS_TIMELINE_QTEMIXER_DPGACILCJHC_OFFSET UNITYSDK_OFFSET(0xFDE2B90)
#define RPGTOOLS_TIMELINE_QTEMIXER_PCOPAOFGDOH_OFFSET UNITYSDK_OFFSET(0xFDE21B0)
#define RPGTOOLS_TIMELINE_QTEMIXER_NOJCAGEDEKO_OFFSET UNITYSDK_OFFSET(0xFDE2210)
#define RPGTOOLS_TIMELINE_QTEMIXER_DMOJDFGLDDA_OFFSET UNITYSDK_OFFSET(0xFDE2530)
#define RPGTOOLS_TIMELINE_QTEMIXER_ONFAIL_B_4_0_OFFSET UNITYSDK_OFFSET(0xFDE2C30)
#define RPGTOOLS_TIMELINE_QTEMIXER_ONFAIL_B_4_1_OFFSET UNITYSDK_OFFSET(0xFDE2CF0)

namespace RPGTools::Timeline {
namespace offsets {
struct QTEMixer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50165u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QTEData = 0x10u;
    static constexpr ::std::size_t kField_m_Director = 0x18u;
    static constexpr ::std::size_t kField_m_DirectorState = 0x20u;
    static constexpr ::std::size_t kField_m_EffectMgr = 0x28u;
    static constexpr ::std::size_t kField_m_FailScreenTransferCoroutine = 0x30u;
    static constexpr ::std::size_t kField_m_State = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE2C20u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0xFDE1A00u;
    static constexpr int kSlot_OnGraphStart = 13;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xFDE1F90u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_JBMAPGJPBJK = 0xFDE15D0u;
    static constexpr ::std::uintptr_t kRva_EDMDOGJAALK = 0xFDE22C0u;
    static constexpr ::std::uintptr_t kRva_LNMOCNDILJN = 0xFDE26D0u;
    static constexpr ::std::uintptr_t kRva_DPGACILCJHC = 0xFDE2B90u;
    static constexpr ::std::uintptr_t kRva_PCOPAOFGDOH = 0xFDE21B0u;
    static constexpr ::std::uintptr_t kRva_NOJCAGEDEKO = 0xFDE2210u;
    static constexpr ::std::uintptr_t kRva_DMOJDFGLDDA = 0xFDE2530u;
    static constexpr ::std::uintptr_t kRva_u_u_OnFail_b_u_4_0 = 0xFDE2C30u;
    static constexpr ::std::uintptr_t kRva_u_u_OnFail_b_u_4_1 = 0xFDE2CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QTEMixer_TypeDefinitionIndex = 50165u;
#pragma pack(push, 1)
class QTEMixer : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using QTEState = ::RPGTools::Timeline::QTEMixer__QTEState;
    using u_u_FailScreenTransfer_d_u_5 = ::RPGTools::Timeline::QTEMixer__u_u_FailScreenTransfer_d_u_5;
    ::RPGTools::Timeline::QTEData* m_QTEData; // 0x10
    ::UnityEngine::Playables::PlayableDirector* m_Director; // 0x18
    ::EBMMGODFEEO* m_DirectorState; // 0x20
    ::DGDCNMMBMKA* m_EffectMgr; // 0x28
    ::UnityEngine::Coroutine* m_FailScreenTransferCoroutine; // 0x30
    ::RPGTools::Timeline::QTEMixer__QTEState m_State; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0xFDE1A00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xFDE1F90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_JBMAPGJPBJK = ::System::Void (*)(void*, ::RPGTools::Timeline::QTEData*, const ::MethodInfo*);
    struct Hook_JBMAPGJPBJK { static constexpr ::std::uintptr_t rva = 0xFDE15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMAPGJPBJK"; using Fn = Fn_JBMAPGJPBJK; };
    ::System::Void JBMAPGJPBJK(::RPGTools::Timeline::QTEData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_JBMAPGJPBJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::QTEData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_JBMAPGJPBJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDMDOGJAALK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDMDOGJAALK { static constexpr ::std::uintptr_t rva = 0xFDE22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMDOGJAALK"; using Fn = Fn_EDMDOGJAALK; };
    ::System::Void EDMDOGJAALK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_EDMDOGJAALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_EDMDOGJAALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNMOCNDILJN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNMOCNDILJN { static constexpr ::std::uintptr_t rva = 0xFDE26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMOCNDILJN"; using Fn = Fn_LNMOCNDILJN; };
    ::System::Void LNMOCNDILJN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_LNMOCNDILJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_LNMOCNDILJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPGACILCJHC = ::System::Collections::IEnumerator* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DPGACILCJHC { static constexpr ::std::uintptr_t rva = 0xFDE2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGACILCJHC"; using Fn = Fn_DPGACILCJHC; };
    ::System::Collections::IEnumerator* DPGACILCJHC(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_DPGACILCJHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_DPGACILCJHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCOPAOFGDOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCOPAOFGDOH { static constexpr ::std::uintptr_t rva = 0xFDE21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOPAOFGDOH"; using Fn = Fn_PCOPAOFGDOH; };
    ::System::Void PCOPAOFGDOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_PCOPAOFGDOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_PCOPAOFGDOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOJCAGEDEKO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NOJCAGEDEKO { static constexpr ::std::uintptr_t rva = 0xFDE2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOJCAGEDEKO"; using Fn = Fn_NOJCAGEDEKO; };
    ::System::Void NOJCAGEDEKO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_NOJCAGEDEKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_NOJCAGEDEKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMOJDFGLDDA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DMOJDFGLDDA { static constexpr ::std::uintptr_t rva = 0xFDE2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMOJDFGLDDA"; using Fn = Fn_DMOJDFGLDDA; };
    ::System::Void DMOJDFGLDDA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_DMOJDFGLDDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_DMOJDFGLDDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnFail_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnFail_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xFDE2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnFail>b__4_0"; using Fn = Fn_u_u_OnFail_b_u_4_0; };
    ::System::Void u_u_OnFail_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_ONFAIL_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_ONFAIL_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnFail_b_u_4_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnFail_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xFDE2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnFail>b__4_1"; using Fn = Fn_u_u_OnFail_b_u_4_1; };
    ::System::Void u_u_OnFail_b_u_4_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMIXER_ONFAIL_B_4_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMIXER_ONFAIL_B_4_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QTEMixer) == 0x40, "QTEMixer size mismatch");
static_assert(offsetof(QTEMixer, m_QTEData) == 0x10, "QTEMixer.m_QTEData offset mismatch");
static_assert(offsetof(QTEMixer, m_Director) == 0x18, "QTEMixer.m_Director offset mismatch");
static_assert(offsetof(QTEMixer, m_DirectorState) == 0x20, "QTEMixer.m_DirectorState offset mismatch");
static_assert(offsetof(QTEMixer, m_EffectMgr) == 0x28, "QTEMixer.m_EffectMgr offset mismatch");
static_assert(offsetof(QTEMixer, m_FailScreenTransferCoroutine) == 0x30, "QTEMixer.m_FailScreenTransferCoroutine offset mismatch");
static_assert(offsetof(QTEMixer, m_State) == 0x38, "QTEMixer.m_State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
