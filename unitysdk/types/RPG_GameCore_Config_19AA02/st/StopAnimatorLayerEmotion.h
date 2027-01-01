#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STOPANIMATORLAYEREMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7EA40)
#define RPG_GAMECORE_STOPANIMATORLAYEREMOTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC7EA00)
#define RPG_GAMECORE_STOPANIMATORLAYEREMOTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC7EA50)

namespace RPG::GameCore {
namespace offsets {
struct StopAnimatorLayerEmotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21583u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_TransitTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC7EA40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC7EA00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC7EA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StopAnimatorLayerEmotion_TypeDefinitionIndex = 21583u;
#pragma pack(push, 1)
class StopAnimatorLayerEmotion : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single TransitTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC7EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPANIMATORLAYEREMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPANIMATORLAYEREMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopAnimatorLayerEmotion**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC7EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopAnimatorLayerEmotion** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPANIMATORLAYEREMOTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopAnimatorLayerEmotion**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPANIMATORLAYEREMOTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopAnimatorLayerEmotion*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC7EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopAnimatorLayerEmotion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPANIMATORLAYEREMOTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopAnimatorLayerEmotion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPANIMATORLAYEREMOTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StopAnimatorLayerEmotion) == 0x28, "StopAnimatorLayerEmotion size mismatch");
static_assert(offsetof(StopAnimatorLayerEmotion, TargetType) == 0x18, "StopAnimatorLayerEmotion.TargetType offset mismatch");
static_assert(offsetof(StopAnimatorLayerEmotion, TransitTime) == 0x20, "StopAnimatorLayerEmotion.TransitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
