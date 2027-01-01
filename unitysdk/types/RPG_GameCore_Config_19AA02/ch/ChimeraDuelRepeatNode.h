#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELREPEATNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F668220)
#define RPG_GAMECORE_CHIMERADUELREPEATNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6681D0)
#define RPG_GAMECORE_CHIMERADUELREPEATNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F668230)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelRepeatNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16510u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Nodes = 0x10u;
    static constexpr ::std::size_t kField_RepeatTimesValueGetter = 0x18u;
    static constexpr ::std::size_t kField_IntervalTime = 0x20u;
    static constexpr ::std::size_t kField_SaveSelection = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F668220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6681D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F668230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelRepeatNode_TypeDefinitionIndex = 16510u;
#pragma pack(push, 1)
class ChimeraDuelRepeatNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelNode*>* Nodes; // 0x10
    ::RPG::GameCore::BaseChimeraDuelValueGetter* RepeatTimesValueGetter; // 0x18
    ::System::Single IntervalTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::BaseChimeraDuelSaveEntitySelectionConfig* SaveSelection; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F668220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELREPEATNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELREPEATNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRepeatNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6681D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelRepeatNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELREPEATNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRepeatNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELREPEATNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRepeatNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F668230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelRepeatNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELREPEATNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRepeatNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELREPEATNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelRepeatNode) == 0x30, "ChimeraDuelRepeatNode size mismatch");
static_assert(offsetof(ChimeraDuelRepeatNode, Nodes) == 0x10, "ChimeraDuelRepeatNode.Nodes offset mismatch");
static_assert(offsetof(ChimeraDuelRepeatNode, RepeatTimesValueGetter) == 0x18, "ChimeraDuelRepeatNode.RepeatTimesValueGetter offset mismatch");
static_assert(offsetof(ChimeraDuelRepeatNode, IntervalTime) == 0x20, "ChimeraDuelRepeatNode.IntervalTime offset mismatch");
static_assert(offsetof(ChimeraDuelRepeatNode, SaveSelection) == 0x28, "ChimeraDuelRepeatNode.SaveSelection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
