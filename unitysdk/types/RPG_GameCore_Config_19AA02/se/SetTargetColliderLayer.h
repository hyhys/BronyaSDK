#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETTARGETCOLLIDERLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7E080)
#define RPG_GAMECORE_SETTARGETCOLLIDERLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7E030)
#define RPG_GAMECORE_SETTARGETCOLLIDERLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7E0B0)

namespace RPG::GameCore {
namespace offsets {
struct SetTargetColliderLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23228u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ColliderName = 0x20u;
    static constexpr ::std::size_t kField_LayerName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7E080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7E030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7E0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTargetColliderLayer_TypeDefinitionIndex = 23228u;
#pragma pack(push, 1)
class SetTargetColliderLayer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* ColliderName; // 0x20
    ::RPG::GameCore::DynamicString* LayerName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETCOLLIDERLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETCOLLIDERLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetColliderLayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetColliderLayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETCOLLIDERLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetColliderLayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETCOLLIDERLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetColliderLayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetColliderLayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETCOLLIDERLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetColliderLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETCOLLIDERLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTargetColliderLayer) == 0x30, "SetTargetColliderLayer size mismatch");
static_assert(offsetof(SetTargetColliderLayer, TargetType) == 0x18, "SetTargetColliderLayer.TargetType offset mismatch");
static_assert(offsetof(SetTargetColliderLayer, ColliderName) == 0x20, "SetTargetColliderLayer.ColliderName offset mismatch");
static_assert(offsetof(SetTargetColliderLayer, LayerName) == 0x28, "SetTargetColliderLayer.LayerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
