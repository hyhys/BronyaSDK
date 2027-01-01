#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"

#define RPG_GAMECORE_CHIMERADUELCUSTOMTALKNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65DA10)
#define RPG_GAMECORE_CHIMERADUELCUSTOMTALKNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65D9C0)
#define RPG_GAMECORE_CHIMERADUELCUSTOMTALKNODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65DA20)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelCustomTalkNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomTalkID = 0x10u;
    static constexpr ::std::size_t kField_TargetSelector = 0x18u;
    static constexpr ::std::size_t kField_IsImmediateFinish = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65DA10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65D9C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65DA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelCustomTalkNode_TypeDefinitionIndex = 16501u;
#pragma pack(push, 1)
class ChimeraDuelCustomTalkNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::System::UInt32 CustomTalkID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* TargetSelector; // 0x18
    ::System::Boolean IsImmediateFinish; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCUSTOMTALKNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCUSTOMTALKNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCustomTalkNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelCustomTalkNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCUSTOMTALKNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCustomTalkNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCUSTOMTALKNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCustomTalkNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelCustomTalkNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCUSTOMTALKNODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCustomTalkNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCUSTOMTALKNODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelCustomTalkNode) == 0x28, "ChimeraDuelCustomTalkNode size mismatch");
static_assert(offsetof(ChimeraDuelCustomTalkNode, CustomTalkID) == 0x10, "ChimeraDuelCustomTalkNode.CustomTalkID offset mismatch");
static_assert(offsetof(ChimeraDuelCustomTalkNode, TargetSelector) == 0x18, "ChimeraDuelCustomTalkNode.TargetSelector offset mismatch");
static_assert(offsetof(ChimeraDuelCustomTalkNode, IsImmediateFinish) == 0x20, "ChimeraDuelCustomTalkNode.IsImmediateFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
