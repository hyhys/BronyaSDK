#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOIKMFOGHAO.h"

#define HLCPCNFMECN_CTOR_OFFSET UNITYSDK_OFFSET(0x178331B0)
#define HLCPCNFMECN_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x178321F0)
#define HLCPCNFMECN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17832FF0)
#define HLCPCNFMECN_LHKAHDPDIAK_OFFSET UNITYSDK_OFFSET(0x17832400)
#define HLCPCNFMECN_FJDKOFADIOF_OFFSET UNITYSDK_OFFSET(0x178322E0)
#define HLCPCNFMECN_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0x17833040)
#define HLCPCNFMECN_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0x178330F0)
#define HLCPCNFMECN_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x17833140)
#define HLCPCNFMECN_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x17833180)
#define HLCPCNFMECN_LEHKGLNGAGF_OFFSET UNITYSDK_OFFSET(0x178331A0)

namespace offsets {
struct HLCPCNFMECN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60189u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGBLGAHEEKJ = 0x10u;
    static constexpr ::std::size_t kField_PEEGKDBDBNO = 0x18u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x20u;
    static constexpr ::std::size_t kField_HBKCICMELMM = 0x28u;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x48u;
    static constexpr ::std::size_t kField_CNHKFIINEBD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178331B0u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x178321F0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17832FF0u;
    static constexpr ::std::uintptr_t kRva_LHKAHDPDIAK = 0x17832400u;
    static constexpr ::std::uintptr_t kRva_FJDKOFADIOF = 0x178322E0u;
    static constexpr ::std::uintptr_t kRva_OnSpawnAsync = 0x17833040u;
    static constexpr int kSlot_OnSpawnAsync = 4;
    static constexpr ::std::uintptr_t kRva_OnCancelSpawn = 0x178330F0u;
    static constexpr int kSlot_OnCancelSpawn = 5;
    static constexpr ::std::uintptr_t kRva_UseLightWeightDeactive = 0x17833140u;
    static constexpr int kSlot_UseLightWeightDeactive = 6;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x17833180u;
    static constexpr ::std::uintptr_t kRva_LEHKGLNGAGF = 0x178331A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLCPCNFMECN_TypeDefinitionIndex = 60189u;
#pragma pack(push, 1)
class HLCPCNFMECN : public ::Il2CppObject {
public:
    ::System::String* CGBLGAHEEKJ; // 0x10
    ::UnityEngine::GameObject* PEEGKDBDBNO; // 0x18
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x20
    ::MOIKMFOGHAO HBKCICMELMM; // 0x28
    ::System::Action* CHOOMNGLJHI; // 0x48
    ::System::Boolean CNHKFIINEBD; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178331B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MOIKMFOGHAO, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x178321F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Void FHLALJENMHB(::RPG::GameCore::GameEntity* a1, ::MOIKMFOGHAO a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MOIKMFOGHAO, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_FHLALJENMHB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17832FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHKAHDPDIAK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHKAHDPDIAK { static constexpr ::std::uintptr_t rva = 0x17832400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHKAHDPDIAK"; using Fn = Fn_LHKAHDPDIAK; };
    ::System::Void LHKAHDPDIAK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_LHKAHDPDIAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_LHKAHDPDIAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJDKOFADIOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJDKOFADIOF { static constexpr ::std::uintptr_t rva = 0x178322E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJDKOFADIOF"; using Fn = Fn_FJDKOFADIOF; };
    ::System::Void FJDKOFADIOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_FJDKOFADIOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_FJDKOFADIOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSpawnAsync = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSpawnAsync { static constexpr ::std::uintptr_t rva = 0x17833040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSpawnAsync"; using Fn = Fn_OnSpawnAsync; };
    ::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_ONSPAWNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_ONSPAWNASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawnAsync(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnCancelSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancelSpawn { static constexpr ::std::uintptr_t rva = 0x178330F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCancelSpawn"; using Fn = Fn_OnCancelSpawn; };
    ::System::Void OnCancelSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_ONCANCELSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_ONCANCELSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancelSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseLightWeightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseLightWeightDeactive { static constexpr ::std::uintptr_t rva = 0x17833140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseLightWeightDeactive"; using Fn = Fn_UseLightWeightDeactive; };
    ::System::Boolean UseLightWeightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_USELIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_USELIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseLightWeightDeactive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PEFLJDOKOIL = ::MOIKMFOGHAO (*)(void*, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x17833180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::MOIKMFOGHAO PEFLJDOKOIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MOIKMFOGHAO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEHKGLNGAGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEHKGLNGAGF { static constexpr ::std::uintptr_t rva = 0x178331A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHKGLNGAGF"; using Fn = Fn_LEHKGLNGAGF; };
    ::System::Boolean LEHKGLNGAGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLCPCNFMECN_LEHKGLNGAGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLCPCNFMECN_LEHKGLNGAGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLCPCNFMECN) == 0x58, "HLCPCNFMECN size mismatch");
static_assert(offsetof(HLCPCNFMECN, CGBLGAHEEKJ) == 0x10, "HLCPCNFMECN.CGBLGAHEEKJ offset mismatch");
static_assert(offsetof(HLCPCNFMECN, PEEGKDBDBNO) == 0x18, "HLCPCNFMECN.PEEGKDBDBNO offset mismatch");
static_assert(offsetof(HLCPCNFMECN, KAKEIDJDNHJ) == 0x20, "HLCPCNFMECN.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(HLCPCNFMECN, HBKCICMELMM) == 0x28, "HLCPCNFMECN.HBKCICMELMM offset mismatch");
static_assert(offsetof(HLCPCNFMECN, CHOOMNGLJHI) == 0x48, "HLCPCNFMECN.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(HLCPCNFMECN, CNHKFIINEBD) == 0x50, "HLCPCNFMECN.CNHKFIINEBD offset mismatch");
UNITYSDK_DIAG_POP
