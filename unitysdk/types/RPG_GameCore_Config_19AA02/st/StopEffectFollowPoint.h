#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_STOPEFFECTFOLLOWPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7F5E0)
#define RPG_GAMECORE_STOPEFFECTFOLLOWPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC7F590)
#define RPG_GAMECORE_STOPEFFECTFOLLOWPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC7F600)

namespace RPG::GameCore {
namespace offsets {
struct StopEffectFollowPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21258u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_FollowPointName = 0x20u;
    static constexpr ::std::size_t kField_Postion = 0x28u;
    static constexpr ::std::size_t kField_IsPositionFollow = 0x34u;
    static constexpr ::std::size_t kField_IsRotationFollow = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC7F5E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC7F590u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC7F600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StopEffectFollowPoint_TypeDefinitionIndex = 21258u;
#pragma pack(push, 1)
class StopEffectFollowPoint : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* EffectPath; // 0x18
    ::System::String* FollowPointName; // 0x20
    ::RPG::MVector3 Postion; // 0x28
    ::System::Boolean IsPositionFollow; // 0x34
    ::System::Boolean IsRotationFollow; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC7F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPEFFECTFOLLOWPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPEFFECTFOLLOWPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopEffectFollowPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC7F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopEffectFollowPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPEFFECTFOLLOWPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopEffectFollowPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPEFFECTFOLLOWPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopEffectFollowPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC7F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopEffectFollowPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPEFFECTFOLLOWPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopEffectFollowPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPEFFECTFOLLOWPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StopEffectFollowPoint) == 0x38, "StopEffectFollowPoint size mismatch");
static_assert(offsetof(StopEffectFollowPoint, EffectPath) == 0x18, "StopEffectFollowPoint.EffectPath offset mismatch");
static_assert(offsetof(StopEffectFollowPoint, FollowPointName) == 0x20, "StopEffectFollowPoint.FollowPointName offset mismatch");
static_assert(offsetof(StopEffectFollowPoint, Postion) == 0x28, "StopEffectFollowPoint.Postion offset mismatch");
static_assert(offsetof(StopEffectFollowPoint, IsPositionFollow) == 0x34, "StopEffectFollowPoint.IsPositionFollow offset mismatch");
static_assert(offsetof(StopEffectFollowPoint, IsRotationFollow) == 0x35, "StopEffectFollowPoint.IsRotationFollow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
