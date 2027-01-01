#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionRole.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/Match3ActionBase.h"

#define RPG_GAMECORE_MATCH3_SHOWCHARACTERCUTINGROUPACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9164F0)
#define RPG_GAMECORE_MATCH3_SHOWCHARACTERCUTINGROUPACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9164A0)
#define RPG_GAMECORE_MATCH3_SHOWCHARACTERCUTINGROUPACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F916500)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct ShowCharacterCutInGroupAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26053u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CutInIDList = 0x18u;
    static constexpr ::std::size_t kField_CountLimit = 0x20u;
    static constexpr ::std::size_t kField_Role = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9164F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9164A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F916500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowCharacterCutInGroupAction_TypeDefinitionIndex = 26053u;
#pragma pack(push, 1)
class ShowCharacterCutInGroupAction : public ::RPG::GameCore::Match3::Match3ActionBase {
public:
    ::Il2CppArray<::System::UInt32>* CutInIDList; // 0x18
    ::System::UInt32 CountLimit; // 0x20
    ::RPG::GameCore::Match3::ActionRole Role; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9164F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_SHOWCHARACTERCUTINGROUPACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_SHOWCHARACTERCUTINGROUPACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ShowCharacterCutInGroupAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9164A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::ShowCharacterCutInGroupAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_SHOWCHARACTERCUTINGROUPACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ShowCharacterCutInGroupAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_SHOWCHARACTERCUTINGROUPACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ShowCharacterCutInGroupAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F916500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::ShowCharacterCutInGroupAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_SHOWCHARACTERCUTINGROUPACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ShowCharacterCutInGroupAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_SHOWCHARACTERCUTINGROUPACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowCharacterCutInGroupAction) == 0x28, "ShowCharacterCutInGroupAction size mismatch");
static_assert(offsetof(ShowCharacterCutInGroupAction, CutInIDList) == 0x18, "ShowCharacterCutInGroupAction.CutInIDList offset mismatch");
static_assert(offsetof(ShowCharacterCutInGroupAction, CountLimit) == 0x20, "ShowCharacterCutInGroupAction.CountLimit offset mismatch");
static_assert(offsetof(ShowCharacterCutInGroupAction, Role) == 0x24, "ShowCharacterCutInGroupAction.Role offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
