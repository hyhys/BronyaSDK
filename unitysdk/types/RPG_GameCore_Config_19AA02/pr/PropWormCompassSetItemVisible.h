#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPWORMCOMPASSSETITEMVISIBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4C6A0)
#define RPG_GAMECORE_PROPWORMCOMPASSSETITEMVISIBLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4C650)
#define RPG_GAMECORE_PROPWORMCOMPASSSETITEMVISIBLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA4C6D0)

namespace RPG::GameCore {
namespace offsets {
struct PropWormCompassSetItemVisible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23219u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Items = 0x20u;
    static constexpr ::std::size_t kField_Blocks = 0x28u;
    static constexpr ::std::size_t kField_Visible = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4C6A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4C650u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA4C6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropWormCompassSetItemVisible_TypeDefinitionIndex = 23219u;
#pragma pack(push, 1)
class PropWormCompassSetItemVisible : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::WormCompassItemXY*>* Items; // 0x20
    ::Il2CppArray<::RPG::GameCore::WormCompassItemXY*>* Blocks; // 0x28
    ::System::Boolean Visible; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPWORMCOMPASSSETITEMVISIBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPWORMCOMPASSSETITEMVISIBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropWormCompassSetItemVisible**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropWormCompassSetItemVisible** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPWORMCOMPASSSETITEMVISIBLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropWormCompassSetItemVisible**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPWORMCOMPASSSETITEMVISIBLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropWormCompassSetItemVisible*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA4C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropWormCompassSetItemVisible* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPWORMCOMPASSSETITEMVISIBLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropWormCompassSetItemVisible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPWORMCOMPASSSETITEMVISIBLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropWormCompassSetItemVisible) == 0x38, "PropWormCompassSetItemVisible size mismatch");
static_assert(offsetof(PropWormCompassSetItemVisible, TargetType) == 0x18, "PropWormCompassSetItemVisible.TargetType offset mismatch");
static_assert(offsetof(PropWormCompassSetItemVisible, Items) == 0x20, "PropWormCompassSetItemVisible.Items offset mismatch");
static_assert(offsetof(PropWormCompassSetItemVisible, Blocks) == 0x28, "PropWormCompassSetItemVisible.Blocks offset mismatch");
static_assert(offsetof(PropWormCompassSetItemVisible, Visible) == 0x30, "PropWormCompassSetItemVisible.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
