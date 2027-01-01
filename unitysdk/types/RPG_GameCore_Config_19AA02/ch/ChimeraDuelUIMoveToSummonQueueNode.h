#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELUIMOVETOSUMMONQUEUENODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66AB70)
#define RPG_GAMECORE_CHIMERADUELUIMOVETOSUMMONQUEUENODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66AAB0)
#define RPG_GAMECORE_CHIMERADUELUIMOVETOSUMMONQUEUENODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66AB80)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelUIMoveToSummonQueueNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16497u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Targets = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66AB70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66AAB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66AB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelUIMoveToSummonQueueNode_TypeDefinitionIndex = 16497u;
#pragma pack(push, 1)
class ChimeraDuelUIMoveToSummonQueueNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* Targets; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELUIMOVETOSUMMONQUEUENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELUIMOVETOSUMMONQUEUENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELUIMOVETOSUMMONQUEUENODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELUIMOVETOSUMMONQUEUENODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELUIMOVETOSUMMONQUEUENODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELUIMOVETOSUMMONQUEUENODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelUIMoveToSummonQueueNode) == 0x18, "ChimeraDuelUIMoveToSummonQueueNode size mismatch");
static_assert(offsetof(ChimeraDuelUIMoveToSummonQueueNode, Targets) == 0x10, "ChimeraDuelUIMoveToSummonQueueNode.Targets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
