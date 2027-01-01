#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define IEFLNHDCNNA_CTOR_OFFSET UNITYSDK_OFFSET(0x179E9B80)
#define IEFLNHDCNNA_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0x179E8C60)
#define IEFLNHDCNNA_UPDATEPENDINGACTION_OFFSET UNITYSDK_OFFSET(0x179E8FE0)
#define IEFLNHDCNNA_UPDATEMODIFIER_OFFSET UNITYSDK_OFFSET(0x179E9220)
#define IEFLNHDCNNA_UPDATESTAGE_OFFSET UNITYSDK_OFFSET(0x179E9280)
#define IEFLNHDCNNA_UPDATESTAGEROUTENODE_OFFSET UNITYSDK_OFFSET(0x179E9520)
#define IEFLNHDCNNA_UPDATEALLSTAGEROUTENODES_OFFSET UNITYSDK_OFFSET(0x179E9570)
#define IEFLNHDCNNA_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0x179E95C0)

namespace offsets {
struct IEFLNHDCNNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68199u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNGMFCEECBB = 0x10u;
    static constexpr ::std::size_t kField_GOELLLLHDGP = 0x18u;
    static constexpr ::std::size_t kField_PCJNAOMLPLJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179E9B80u;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0x179E8C60u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdatePendingAction = 0x179E8FE0u;
    static constexpr int kSlot_UpdatePendingAction = 45;
    static constexpr ::std::uintptr_t kRva_UpdateModifier = 0x179E9220u;
    static constexpr int kSlot_UpdateModifier = 38;
    static constexpr ::std::uintptr_t kRva_UpdateStage = 0x179E9280u;
    static constexpr int kSlot_UpdateStage = 26;
    static constexpr ::std::uintptr_t kRva_UpdateStageRouteNode = 0x179E9520u;
    static constexpr int kSlot_UpdateStageRouteNode = 27;
    static constexpr ::std::uintptr_t kRva_UpdateAllStageRouteNodes = 0x179E9570u;
    static constexpr int kSlot_UpdateAllStageRouteNodes = 28;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0x179E95C0u;
    static constexpr int kSlot_UpdateAfter = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEFLNHDCNNA_TypeDefinitionIndex = 68199u;
#pragma pack(push, 1)
class IEFLNHDCNNA : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::Il2CppList<::System::UInt32>* NNGMFCEECBB; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightNodeType>* GOELLLLHDGP; // 0x18
    ::System::Boolean PCJNAOMLPLJ; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179E9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFLNHDCNNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFLNHDCNNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0x179E8C60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFLNHDCNNA_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFLNHDCNNA_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdatePendingAction = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_UpdatePendingAction { static constexpr ::std::uintptr_t rva = 0x179E8FE0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "UpdatePendingAction"; using Fn = Fn_UpdatePendingAction; };
    ::System::Void UpdatePendingAction(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFLNHDCNNA_UPDATEPENDINGACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFLNHDCNNA_UPDATEPENDINGACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdatePendingAction(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_UpdateModifier = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_UpdateModifier { static constexpr ::std::uintptr_t rva = 0x179E9220u; static constexpr int slot = 38; static constexpr ::std::string_view name = "UpdateModifier"; using Fn = Fn_UpdateModifier; };
    ::System::Void UpdateModifier(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFLNHDCNNA_UPDATEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFLNHDCNNA_UPDATEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateModifier(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_UpdateStage = ::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*);
    struct Hook_UpdateStage { static constexpr ::std::uintptr_t rva = 0x179E9280u; static constexpr int slot = 26; static constexpr ::std::string_view name = "UpdateStage"; using Fn = Fn_UpdateStage; };
    ::System::Void UpdateStage(::AINFNFIDGFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFLNHDCNNA_UPDATESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AINFNFIDGFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFLNHDCNNA_UPDATESTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStage(::AINFNFIDGFF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_UpdateStageRouteNode = ::System::Void (*)(void*, ::BAAGMMIDHDB*, const ::MethodInfo*);
    struct Hook_UpdateStageRouteNode { static constexpr ::std::uintptr_t rva = 0x179E9520u; static constexpr int slot = 27; static constexpr ::std::string_view name = "UpdateStageRouteNode"; using Fn = Fn_UpdateStageRouteNode; };
    ::System::Void UpdateStageRouteNode(::BAAGMMIDHDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFLNHDCNNA_UPDATESTAGEROUTENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAAGMMIDHDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFLNHDCNNA_UPDATESTAGEROUTENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStageRouteNode(::BAAGMMIDHDB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_UpdateAllStageRouteNodes = ::System::Void (*)(void*, ::LAIKGBIIFIH*, const ::MethodInfo*);
    struct Hook_UpdateAllStageRouteNodes { static constexpr ::std::uintptr_t rva = 0x179E9570u; static constexpr int slot = 28; static constexpr ::std::string_view name = "UpdateAllStageRouteNodes"; using Fn = Fn_UpdateAllStageRouteNodes; };
    ::System::Void UpdateAllStageRouteNodes(::LAIKGBIIFIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFLNHDCNNA_UPDATEALLSTAGEROUTENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAIKGBIIFIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFLNHDCNNA_UPDATEALLSTAGEROUTENODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAllStageRouteNodes(::LAIKGBIIFIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0x179E95C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEFLNHDCNNA_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEFLNHDCNNA_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEFLNHDCNNA) == 0x28, "IEFLNHDCNNA size mismatch");
static_assert(offsetof(IEFLNHDCNNA, NNGMFCEECBB) == 0x10, "IEFLNHDCNNA.NNGMFCEECBB offset mismatch");
static_assert(offsetof(IEFLNHDCNNA, GOELLLLHDGP) == 0x18, "IEFLNHDCNNA.GOELLLLHDGP offset mismatch");
static_assert(offsetof(IEFLNHDCNNA, PCJNAOMLPLJ) == 0x20, "IEFLNHDCNNA.PCJNAOMLPLJ offset mismatch");
UNITYSDK_DIAG_POP
