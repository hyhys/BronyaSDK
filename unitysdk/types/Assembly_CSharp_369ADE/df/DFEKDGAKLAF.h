#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDMONJOAKHD.h"

#define DFEKDGAKLAF_CTOR_OFFSET UNITYSDK_OFFSET(0xFE11910)
#define DFEKDGAKLAF_SOLVECALCULATESTREAMINGTASK_OFFSET UNITYSDK_OFFSET(0xFE11960)
#define DFEKDGAKLAF_GEKPBHICMHA_OFFSET UNITYSDK_OFFSET(0xFE11F00)
#define DFEKDGAKLAF_OJGKFPAAFAG_OFFSET UNITYSDK_OFFSET(0xFE12200)
#define DFEKDGAKLAF_SOLVEINSTANCELODCALC_OFFSET UNITYSDK_OFFSET(0xFE12310)
#define DFEKDGAKLAF_CMPBIBPFODL_OFFSET UNITYSDK_OFFSET(0xFE12110)
#define DFEKDGAKLAF_BGBPEMJCGLH_OFFSET UNITYSDK_OFFSET(0xFE125D0)
#define DFEKDGAKLAF_INACTIVEINSTANCE_OFFSET UNITYSDK_OFFSET(0xFE12CC0)
#define DFEKDGAKLAF_OIIHIGEDHHD_OFFSET UNITYSDK_OFFSET(0xFE11D40)

namespace offsets {
struct DFEKDGAKLAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77353u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE11910u;
    static constexpr ::std::uintptr_t kRva_SolveCalculateStreamingTask = 0xFE11960u;
    static constexpr int kSlot_SolveCalculateStreamingTask = 11;
    static constexpr ::std::uintptr_t kRva_GEKPBHICMHA = 0xFE11F00u;
    static constexpr int kSlot_GEKPBHICMHA = 13;
    static constexpr ::std::uintptr_t kRva_OJGKFPAAFAG = 0xFE12200u;
    static constexpr int kSlot_OJGKFPAAFAG = 68;
    static constexpr ::std::uintptr_t kRva_m_SolveInstanceLodCalc = 0xFE12310u;
    static constexpr int kSlot_m_SolveInstanceLodCalc = 14;
    static constexpr ::std::uintptr_t kRva_CMPBIBPFODL = 0xFE12110u;
    static constexpr int kSlot_CMPBIBPFODL = 15;
    static constexpr ::std::uintptr_t kRva_BGBPEMJCGLH = 0xFE125D0u;
    static constexpr int kSlot_BGBPEMJCGLH = 45;
    static constexpr ::std::uintptr_t kRva_InActiveInstance = 0xFE12CC0u;
    static constexpr int kSlot_InActiveInstance = 49;
    static constexpr ::std::uintptr_t kRva_OIIHIGEDHHD = 0xFE11D40u;
    static constexpr int kSlot_OIIHIGEDHHD = 59;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFEKDGAKLAF_TypeDefinitionIndex = 77353u;
#pragma pack(push, 1)
class DFEKDGAKLAF : public ::GDMONJOAKHD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE11910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OpenWorld::StreamingLayerDetail* a1, ::LJFHKAJPFNE* a2, ::KLEFGGIHGMI* a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEKDGAKLAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEKDGAKLAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SolveCalculateStreamingTask = ::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SolveCalculateStreamingTask { static constexpr ::std::uintptr_t rva = 0xFE11960u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SolveCalculateStreamingTask"; using Fn = Fn_SolveCalculateStreamingTask; };
    ::System::Void SolveCalculateStreamingTask(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEKDGAKLAF_SOLVECALCULATESTREAMINGTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEKDGAKLAF_SOLVECALCULATESTREAMINGTASK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_SolveCalculateStreamingTask(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4, a5);
    }
    using Fn_GEKPBHICMHA = ::System::Void (*)(void*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::OIDDJJLHGKO*, const ::MethodInfo*);
    struct Hook_GEKPBHICMHA { static constexpr ::std::uintptr_t rva = 0xFE11F00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GEKPBHICMHA"; using Fn = Fn_GEKPBHICMHA; };
    ::System::Void GEKPBHICMHA(::APLEMBNFLAA* a1, ::System::Boolean a2, ::System::Single a3, ::OIDDJJLHGKO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEKDGAKLAF_GEKPBHICMHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::OIDDJJLHGKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEKDGAKLAF_GEKPBHICMHA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_GEKPBHICMHA(::APLEMBNFLAA* a1, ::System::Boolean a2, ::System::Single a3, ::OIDDJJLHGKO* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4);
    }
    using Fn_OJGKFPAAFAG = ::System::Int32 (*)(void*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OJGKFPAAFAG { static constexpr ::std::uintptr_t rva = 0xFE12200u; static constexpr int slot = 68; static constexpr ::std::string_view name = "OJGKFPAAFAG"; using Fn = Fn_OJGKFPAAFAG; };
    ::System::Int32 OJGKFPAAFAG(::APLEMBNFLAA* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEKDGAKLAF_OJGKFPAAFAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEKDGAKLAF_OJGKFPAAFAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_OJGKFPAAFAG(::APLEMBNFLAA* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::System::Int32 a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 68, a1, a2, a3, a4, a5);
    }
    using Fn_m_SolveInstanceLodCalc = ::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::HPKACEPPPCA*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SolveInstanceLodCalc { static constexpr ::std::uintptr_t rva = 0xFE12310u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_SolveInstanceLodCalc"; using Fn = Fn_m_SolveInstanceLodCalc; };
    ::System::Void m_SolveInstanceLodCalc(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::HPKACEPPPCA* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEKDGAKLAF_SOLVEINSTANCELODCALC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDDJJLHGKO*, ::APLEMBNFLAA*, ::RPG::Client::OpenWorld::StreamingItemData*, ::HPKACEPPPCA*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEKDGAKLAF_SOLVEINSTANCELODCALC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SolveInstanceLodCalc(::OIDDJJLHGKO* a1, ::APLEMBNFLAA* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, ::HPKACEPPPCA* a4, ::System::Int32 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6);
    }
    using Fn_CMPBIBPFODL = ::System::Void (*)(void*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::OIDDJJLHGKO*, const ::MethodInfo*);
    struct Hook_CMPBIBPFODL { static constexpr ::std::uintptr_t rva = 0xFE12110u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CMPBIBPFODL"; using Fn = Fn_CMPBIBPFODL; };
    ::System::Void CMPBIBPFODL(::APLEMBNFLAA* a1, ::System::Boolean a2, ::System::Single a3, ::OIDDJJLHGKO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEKDGAKLAF_CMPBIBPFODL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APLEMBNFLAA*, ::System::Boolean, ::System::Single, ::OIDDJJLHGKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEKDGAKLAF_CMPBIBPFODL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CMPBIBPFODL(::APLEMBNFLAA* a1, ::System::Boolean a2, ::System::Single a3, ::OIDDJJLHGKO* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4);
    }
    using Fn_BGBPEMJCGLH = ::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BGBPEMJCGLH { static constexpr ::std::uintptr_t rva = 0xFE125D0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "BGBPEMJCGLH"; using Fn = Fn_BGBPEMJCGLH; };
    ::System::Boolean BGBPEMJCGLH(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEKDGAKLAF_BGBPEMJCGLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEKDGAKLAF_BGBPEMJCGLH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BGBPEMJCGLH(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45, a1, a2);
    }
    using Fn_InActiveInstance = ::System::Boolean (*)(void*, ::HPKACEPPPCA*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InActiveInstance { static constexpr ::std::uintptr_t rva = 0xFE12CC0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "InActiveInstance"; using Fn = Fn_InActiveInstance; };
    ::System::Boolean InActiveInstance(::HPKACEPPPCA* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEKDGAKLAF_INACTIVEINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HPKACEPPPCA*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEKDGAKLAF_INACTIVEINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_InActiveInstance(::HPKACEPPPCA* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2, a3);
    }
    using Fn_OIIHIGEDHHD = ::System::Void (*)(void*, ::OIDDJJLHGKO*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OIIHIGEDHHD { static constexpr ::std::uintptr_t rva = 0xFE11D40u; static constexpr int slot = 59; static constexpr ::std::string_view name = "OIIHIGEDHHD"; using Fn = Fn_OIIHIGEDHHD; };
    ::System::Void OIIHIGEDHHD(::OIDDJJLHGKO* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFEKDGAKLAF_OIIHIGEDHHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDDJJLHGKO*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFEKDGAKLAF_OIIHIGEDHHD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OIIHIGEDHHD(::OIDDJJLHGKO* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFEKDGAKLAF) == 0x170, "DFEKDGAKLAF size mismatch");
UNITYSDK_DIAG_POP
