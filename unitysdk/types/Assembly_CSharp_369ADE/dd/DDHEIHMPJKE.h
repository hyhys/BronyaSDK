#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DDHEIHMPJKE_CTOR_OFFSET UNITYSDK_OFFSET(0xFB63110)
#define DDHEIHMPJKE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB63120)
#define DDHEIHMPJKE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFB63270)
#define DDHEIHMPJKE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xFB63730)
#define DDHEIHMPJKE_TICK_OFFSET UNITYSDK_OFFSET(0xFB63780)
#define DDHEIHMPJKE_FHOBEDMEJAN_OFFSET UNITYSDK_OFFSET(0xFB632C0)
#define DDHEIHMPJKE_DLEJGLFOMNC_OFFSET UNITYSDK_OFFSET(0xFB64C60)
#define DDHEIHMPJKE_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0xFB63180)
#define DDHEIHMPJKE_IJOODEBFPCB_OFFSET UNITYSDK_OFFSET(0xFB64EF0)
#define DDHEIHMPJKE_JOHHFOEIANC_OFFSET UNITYSDK_OFFSET(0xFB637E0)
#define DDHEIHMPJKE_FCOFJNPEBEF_OFFSET UNITYSDK_OFFSET(0xFB63830)
#define DDHEIHMPJKE_JMJCNNOIAKK_OFFSET UNITYSDK_OFFSET(0xFB64CB0)
#define DDHEIHMPJKE_BCKPOJLNGKJ_OFFSET UNITYSDK_OFFSET(0xFB64F50)
#define DDHEIHMPJKE_OJAGHJAKJBO_OFFSET UNITYSDK_OFFSET(0xFB64330)
#define DDHEIHMPJKE_ONONFIMKGLL_OFFSET UNITYSDK_OFFSET(0xFB64E60)
#define DDHEIHMPJKE_GNIDPHMGDNH_OFFSET UNITYSDK_OFFSET(0xFB64D70)

namespace offsets {
struct DDHEIHMPJKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60322u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_OKPEAPOAJGJ = 0x20u;
    static constexpr ::std::size_t kField_LANHALCJKIM = 0x28u;
    static constexpr ::std::size_t kField_LFJHEDFDPJL = 0x30u;
    static constexpr ::std::size_t kField_PDOJELJJHCO = 0x38u;
    static constexpr ::std::size_t kField_ILEIMNFOACP = 0x40u;
    static constexpr ::std::size_t kField_JOPCGEFEJAM = 0x48u;
    static constexpr ::std::size_t kField_NCLHJFDIAFL = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB63110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB63120u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFB63270u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xFB63730u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFB63780u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FHOBEDMEJAN = 0xFB632C0u;
    static constexpr ::std::uintptr_t kRva_DLEJGLFOMNC = 0xFB64C60u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0xFB63180u;
    static constexpr ::std::uintptr_t kRva_IJOODEBFPCB = 0xFB64EF0u;
    static constexpr ::std::uintptr_t kRva_JOHHFOEIANC = 0xFB637E0u;
    static constexpr ::std::uintptr_t kRva_FCOFJNPEBEF = 0xFB63830u;
    static constexpr ::std::uintptr_t kRva_JMJCNNOIAKK = 0xFB64CB0u;
    static constexpr ::std::uintptr_t kRva_BCKPOJLNGKJ = 0xFB64F50u;
    static constexpr ::std::uintptr_t kRva_OJAGHJAKJBO = 0xFB64330u;
    static constexpr ::std::uintptr_t kRva_ONONFIMKGLL = 0xFB64E60u;
    static constexpr ::std::uintptr_t kRva_GNIDPHMGDNH = 0xFB64D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDHEIHMPJKE_TypeDefinitionIndex = 60322u;
#pragma pack(push, 1)
class DDHEIHMPJKE : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass12_0 = ::DDHEIHMPJKE__u_u_c_u_DisplayClass12_0;
    ::RPG::GameCore::BattlePerformTimeline* OFKGLJOAMLD; // 0x18
    ::Il2CppList<::UnityEngine::Timeline::TrackAsset*>* OKPEAPOAJGJ; // 0x20
    ::RPG::GameCore::TaskContext* LANHALCJKIM; // 0x28
    ::Il2CppList<::UnityEngine::Animator*>* LFJHEDFDPJL; // 0x30
    ::EBMMGODFEEO* PDOJELJJHCO; // 0x38
    ::Il2CppList<::EKAFJOGBCFA*>* ILEIMNFOACP; // 0x40
    ::UnityEngine::Playables::PlayableDirector* JOPCGEFEJAM; // 0x48
    ::System::Int32 NCLHJFDIAFL; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BattlePerformTimeline*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB63110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::BattlePerformTimeline* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BattlePerformTimeline*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB63120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFB63270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xFB63730u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFB63780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FHOBEDMEJAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHOBEDMEJAN { static constexpr ::std::uintptr_t rva = 0xFB632C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOBEDMEJAN"; using Fn = Fn_FHOBEDMEJAN; };
    ::System::Void FHOBEDMEJAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_FHOBEDMEJAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_FHOBEDMEJAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLEJGLFOMNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLEJGLFOMNC { static constexpr ::std::uintptr_t rva = 0xFB64C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLEJGLFOMNC"; using Fn = Fn_DLEJGLFOMNC; };
    ::System::Void DLEJGLFOMNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_DLEJGLFOMNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_DLEJGLFOMNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0xFB63180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJOODEBFPCB = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*);
    struct Hook_IJOODEBFPCB { static constexpr ::std::uintptr_t rva = 0xFB64EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJOODEBFPCB"; using Fn = Fn_IJOODEBFPCB; };
    ::System::Void IJOODEBFPCB(::UnityEngine::Playables::PlayableDirector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_IJOODEBFPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_IJOODEBFPCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHHFOEIANC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JOHHFOEIANC { static constexpr ::std::uintptr_t rva = 0xFB637E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOHHFOEIANC"; using Fn = Fn_JOHHFOEIANC; };
    ::System::Void JOHHFOEIANC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_JOHHFOEIANC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_JOHHFOEIANC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCOFJNPEBEF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FCOFJNPEBEF { static constexpr ::std::uintptr_t rva = 0xFB63830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCOFJNPEBEF"; using Fn = Fn_FCOFJNPEBEF; };
    ::System::Void FCOFJNPEBEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_FCOFJNPEBEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_FCOFJNPEBEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMJCNNOIAKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMJCNNOIAKK { static constexpr ::std::uintptr_t rva = 0xFB64CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJCNNOIAKK"; using Fn = Fn_JMJCNNOIAKK; };
    ::System::Void JMJCNNOIAKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_JMJCNNOIAKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_JMJCNNOIAKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCKPOJLNGKJ = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*);
    struct Hook_BCKPOJLNGKJ { static constexpr ::std::uintptr_t rva = 0xFB64F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKPOJLNGKJ"; using Fn = Fn_BCKPOJLNGKJ; };
    ::System::Void BCKPOJLNGKJ(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Playables::PlayableAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_BCKPOJLNGKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_BCKPOJLNGKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJAGHJAKJBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OJAGHJAKJBO { static constexpr ::std::uintptr_t rva = 0xFB64330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJAGHJAKJBO"; using Fn = Fn_OJAGHJAKJBO; };
    ::System::Void OJAGHJAKJBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_OJAGHJAKJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_OJAGHJAKJBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONONFIMKGLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONONFIMKGLL { static constexpr ::std::uintptr_t rva = 0xFB64E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONONFIMKGLL"; using Fn = Fn_ONONFIMKGLL; };
    ::System::Void ONONFIMKGLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_ONONFIMKGLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_ONONFIMKGLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNIDPHMGDNH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNIDPHMGDNH { static constexpr ::std::uintptr_t rva = 0xFB64D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNIDPHMGDNH"; using Fn = Fn_GNIDPHMGDNH; };
    ::System::Void GNIDPHMGDNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHEIHMPJKE_GNIDPHMGDNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHEIHMPJKE_GNIDPHMGDNH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDHEIHMPJKE) == 0x58, "DDHEIHMPJKE size mismatch");
static_assert(offsetof(DDHEIHMPJKE, OFKGLJOAMLD) == 0x18, "DDHEIHMPJKE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DDHEIHMPJKE, OKPEAPOAJGJ) == 0x20, "DDHEIHMPJKE.OKPEAPOAJGJ offset mismatch");
static_assert(offsetof(DDHEIHMPJKE, LANHALCJKIM) == 0x28, "DDHEIHMPJKE.LANHALCJKIM offset mismatch");
static_assert(offsetof(DDHEIHMPJKE, LFJHEDFDPJL) == 0x30, "DDHEIHMPJKE.LFJHEDFDPJL offset mismatch");
static_assert(offsetof(DDHEIHMPJKE, PDOJELJJHCO) == 0x38, "DDHEIHMPJKE.PDOJELJJHCO offset mismatch");
static_assert(offsetof(DDHEIHMPJKE, ILEIMNFOACP) == 0x40, "DDHEIHMPJKE.ILEIMNFOACP offset mismatch");
static_assert(offsetof(DDHEIHMPJKE, JOPCGEFEJAM) == 0x48, "DDHEIHMPJKE.JOPCGEFEJAM offset mismatch");
static_assert(offsetof(DDHEIHMPJKE, NCLHJFDIAFL) == 0x50, "DDHEIHMPJKE.NCLHJFDIAFL offset mismatch");
UNITYSDK_DIAG_POP
