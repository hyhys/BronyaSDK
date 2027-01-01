#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelAppendKeyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHIMERADUELFIREGLOBALEFFECTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F660D40)
#define RPG_GAMECORE_CHIMERADUELFIREGLOBALEFFECTNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F660CD0)
#define RPG_GAMECORE_CHIMERADUELFIREGLOBALEFFECTNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F660D60)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelFireGlobalEffectNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16485u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorName = 0x10u;
    static constexpr ::std::size_t kField_AppendKeyType = 0x18u;
    static constexpr ::std::size_t kField_EffectPath = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_Scale = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F660D40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F660CD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F660D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelFireGlobalEffectNode_TypeDefinitionIndex = 16485u;
#pragma pack(push, 1)
class ChimeraDuelFireGlobalEffectNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::System::String* AnchorName; // 0x10
    ::RPG::GameCore::ChimeraDuelAppendKeyType AppendKeyType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* EffectPath; // 0x20
    ::System::String* UniqueName; // 0x28
    ::RPG::MVector3 Scale; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F660D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELFIREGLOBALEFFECTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELFIREGLOBALEFFECTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelFireGlobalEffectNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F660CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelFireGlobalEffectNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELFIREGLOBALEFFECTNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelFireGlobalEffectNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELFIREGLOBALEFFECTNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelFireGlobalEffectNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F660D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelFireGlobalEffectNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELFIREGLOBALEFFECTNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelFireGlobalEffectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELFIREGLOBALEFFECTNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelFireGlobalEffectNode) == 0x40, "ChimeraDuelFireGlobalEffectNode size mismatch");
static_assert(offsetof(ChimeraDuelFireGlobalEffectNode, AnchorName) == 0x10, "ChimeraDuelFireGlobalEffectNode.AnchorName offset mismatch");
static_assert(offsetof(ChimeraDuelFireGlobalEffectNode, AppendKeyType) == 0x18, "ChimeraDuelFireGlobalEffectNode.AppendKeyType offset mismatch");
static_assert(offsetof(ChimeraDuelFireGlobalEffectNode, EffectPath) == 0x20, "ChimeraDuelFireGlobalEffectNode.EffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelFireGlobalEffectNode, UniqueName) == 0x28, "ChimeraDuelFireGlobalEffectNode.UniqueName offset mismatch");
static_assert(offsetof(ChimeraDuelFireGlobalEffectNode, Scale) == 0x30, "ChimeraDuelFireGlobalEffectNode.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
