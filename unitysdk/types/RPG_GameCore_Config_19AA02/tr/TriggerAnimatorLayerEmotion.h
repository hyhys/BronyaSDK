#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorLayerEmotionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERANIMATORLAYEREMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD00CA0)
#define RPG_GAMECORE_TRIGGERANIMATORLAYEREMOTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD00C60)
#define RPG_GAMECORE_TRIGGERANIMATORLAYEREMOTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD00CB0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerAnimatorLayerEmotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21582u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_EmotionKey = 0x28u;
    static constexpr ::std::size_t kField_TransitTime = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD00CA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD00C60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD00CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerAnimatorLayerEmotion_TypeDefinitionIndex = 21582u;
#pragma pack(push, 1)
class TriggerAnimatorLayerEmotion : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AnimatorLayerEmotionType Type; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicString* EmotionKey; // 0x28
    ::System::Single TransitTime; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD00CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMATORLAYEREMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMATORLAYEREMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimatorLayerEmotion**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD00C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAnimatorLayerEmotion** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMATORLAYEREMOTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimatorLayerEmotion**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMATORLAYEREMOTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimatorLayerEmotion*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD00CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAnimatorLayerEmotion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMATORLAYEREMOTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimatorLayerEmotion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMATORLAYEREMOTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerAnimatorLayerEmotion) == 0x38, "TriggerAnimatorLayerEmotion size mismatch");
static_assert(offsetof(TriggerAnimatorLayerEmotion, TargetType) == 0x18, "TriggerAnimatorLayerEmotion.TargetType offset mismatch");
static_assert(offsetof(TriggerAnimatorLayerEmotion, Type) == 0x20, "TriggerAnimatorLayerEmotion.Type offset mismatch");
static_assert(offsetof(TriggerAnimatorLayerEmotion, EmotionKey) == 0x28, "TriggerAnimatorLayerEmotion.EmotionKey offset mismatch");
static_assert(offsetof(TriggerAnimatorLayerEmotion, TransitTime) == 0x30, "TriggerAnimatorLayerEmotion.TransitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
