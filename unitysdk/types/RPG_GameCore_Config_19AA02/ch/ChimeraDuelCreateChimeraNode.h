#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelNode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelAppendKeyType.h"

#define RPG_GAMECORE_CHIMERADUELCREATECHIMERANODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65D870)
#define RPG_GAMECORE_CHIMERADUELCREATECHIMERANODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65D820)
#define RPG_GAMECORE_CHIMERADUELCREATECHIMERANODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65D880)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelCreateChimeraNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16490u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitAnchor = 0x10u;
    static constexpr ::std::size_t kField_AppendKeyType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65D870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65D820u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65D880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelCreateChimeraNode_TypeDefinitionIndex = 16490u;
#pragma pack(push, 1)
class ChimeraDuelCreateChimeraNode : public ::RPG::GameCore::BaseChimeraDuelNode {
public:
    ::System::String* InitAnchor; // 0x10
    ::RPG::GameCore::ChimeraDuelAppendKeyType AppendKeyType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCREATECHIMERANODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCREATECHIMERANODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCreateChimeraNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelCreateChimeraNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCREATECHIMERANODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCreateChimeraNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCREATECHIMERANODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCreateChimeraNode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelCreateChimeraNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCREATECHIMERANODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelCreateChimeraNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCREATECHIMERANODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelCreateChimeraNode) == 0x20, "ChimeraDuelCreateChimeraNode size mismatch");
static_assert(offsetof(ChimeraDuelCreateChimeraNode, InitAnchor) == 0x10, "ChimeraDuelCreateChimeraNode.InitAnchor offset mismatch");
static_assert(offsetof(ChimeraDuelCreateChimeraNode, AppendKeyType) == 0x18, "ChimeraDuelCreateChimeraNode.AppendKeyType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
