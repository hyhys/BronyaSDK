#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELDITHEROUTNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65DE60)
#define RPG_GAMECORE_CHIMERADUELDITHEROUTNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65DE10)
#define RPG_GAMECORE_CHIMERADUELDITHEROUTNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65DE70)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelDitherOutNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16487u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetSelector = 0x10u;
    static constexpr ::std::size_t kField_DitherTime = 0x18u;
    static constexpr ::std::size_t kField_IsDestroy = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65DE60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65DE10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65DE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelDitherOutNode_TypeDefinitionIndex = 16487u;
#pragma pack(push, 1)
class ChimeraDuelDitherOutNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::Il2CppArray<::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*>* TargetSelector; // 0x10
    ::System::Single DitherTime; // 0x18
    ::System::Boolean IsDestroy; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELDITHEROUTNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELDITHEROUTNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelDitherOutNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelDitherOutNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELDITHEROUTNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelDitherOutNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELDITHEROUTNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelDitherOutNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelDitherOutNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELDITHEROUTNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelDitherOutNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELDITHEROUTNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelDitherOutNode) == 0x20, "ChimeraDuelDitherOutNode size mismatch");
static_assert(offsetof(ChimeraDuelDitherOutNode, TargetSelector) == 0x10, "ChimeraDuelDitherOutNode.TargetSelector offset mismatch");
static_assert(offsetof(ChimeraDuelDitherOutNode, DitherTime) == 0x18, "ChimeraDuelDitherOutNode.DitherTime offset mismatch");
static_assert(offsetof(ChimeraDuelDitherOutNode, IsDestroy) == 0x1C, "ChimeraDuelDitherOutNode.IsDestroy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
