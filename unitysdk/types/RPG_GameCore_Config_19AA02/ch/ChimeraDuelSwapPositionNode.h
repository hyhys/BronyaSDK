#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELSWAPPOSITIONNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66A320)
#define RPG_GAMECORE_CHIMERADUELSWAPPOSITIONNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66A2D0)
#define RPG_GAMECORE_CHIMERADUELSWAPPOSITIONNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66A330)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelSwapPositionNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16494u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_From = 0x10u;
    static constexpr ::std::size_t kField_To = 0x18u;
    static constexpr ::std::size_t kField_SwapTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66A320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66A2D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66A330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelSwapPositionNode_TypeDefinitionIndex = 16494u;
#pragma pack(push, 1)
class ChimeraDuelSwapPositionNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* From; // 0x10
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* To; // 0x18
    ::System::Single SwapTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELSWAPPOSITIONNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELSWAPPOSITIONNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelSwapPositionNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelSwapPositionNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELSWAPPOSITIONNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelSwapPositionNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELSWAPPOSITIONNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelSwapPositionNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelSwapPositionNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELSWAPPOSITIONNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelSwapPositionNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELSWAPPOSITIONNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelSwapPositionNode) == 0x28, "ChimeraDuelSwapPositionNode size mismatch");
static_assert(offsetof(ChimeraDuelSwapPositionNode, From) == 0x10, "ChimeraDuelSwapPositionNode.From offset mismatch");
static_assert(offsetof(ChimeraDuelSwapPositionNode, To) == 0x18, "ChimeraDuelSwapPositionNode.To offset mismatch");
static_assert(offsetof(ChimeraDuelSwapPositionNode, SwapTime) == 0x20, "ChimeraDuelSwapPositionNode.SwapTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
