#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvSupportedColliderLayer.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETCOLLIDERLAYERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46A040)
#define RPG_GAMECORE_ADVSETCOLLIDERLAYERSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46A010)
#define RPG_GAMECORE_ADVSETCOLLIDERLAYERSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46A050)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetColliderLayerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21516u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Layer = 0x20u;
    static constexpr ::std::size_t kField_Enable = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46A040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46A010u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46A050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetColliderLayerState_TypeDefinitionIndex = 21516u;
#pragma pack(push, 1)
class AdvSetColliderLayerState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AdvSupportedColliderLayer Layer; // 0x20
    ::System::Boolean Enable; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETCOLLIDERLAYERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETCOLLIDERLAYERSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetColliderLayerState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetColliderLayerState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETCOLLIDERLAYERSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetColliderLayerState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETCOLLIDERLAYERSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetColliderLayerState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetColliderLayerState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETCOLLIDERLAYERSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetColliderLayerState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETCOLLIDERLAYERSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetColliderLayerState) == 0x28, "AdvSetColliderLayerState size mismatch");
static_assert(offsetof(AdvSetColliderLayerState, TargetType) == 0x18, "AdvSetColliderLayerState.TargetType offset mismatch");
static_assert(offsetof(AdvSetColliderLayerState, Layer) == 0x20, "AdvSetColliderLayerState.Layer offset mismatch");
static_assert(offsetof(AdvSetColliderLayerState, Enable) == 0x24, "AdvSetColliderLayerState.Enable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
