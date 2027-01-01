#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleEffectType.h"

#define RPG_GAMECORE_MARBLEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F901B10)
#define RPG_GAMECORE_MARBLEEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9015B0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17690u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_EffectScale = 0x20u;
    static constexpr ::std::size_t kField_AttachPoint = 0x28u;
    static constexpr ::std::size_t kField_IsAttach = 0x30u;
    static constexpr ::std::size_t kField_UseHitParam = 0x31u;
    static constexpr ::std::size_t kField_IsMatEffect = 0x32u;
    static constexpr ::std::size_t kField_ManualRemove = 0x33u;
    static constexpr ::std::size_t kField_IgnoreIceLevel = 0x34u;
    static constexpr ::std::size_t kField_TimeSlowPriority = 0x38u;
    static constexpr ::std::size_t kField_TimeSlowFactor = 0x3Cu;
    static constexpr ::std::size_t kField_TimeSlowDuration = 0x40u;
    static constexpr ::std::size_t kField_CameraShakeTemplate = 0x48u;
    static constexpr ::std::size_t kField_AttenuateSpeed = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F901B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9015B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleEffect_TypeDefinitionIndex = 17690u;
#pragma pack(push, 1)
class MarbleEffect : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MarbleEffectType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* EffectPath; // 0x18
    ::System::Single EffectScale; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* AttachPoint; // 0x28
    ::System::Boolean IsAttach; // 0x30
    ::System::Boolean UseHitParam; // 0x31
    ::System::Boolean IsMatEffect; // 0x32
    ::System::Boolean ManualRemove; // 0x33
    ::System::Boolean IgnoreIceLevel; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 TimeSlowPriority; // 0x38
    ::System::Single TimeSlowFactor; // 0x3C
    ::System::Single TimeSlowDuration; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* CameraShakeTemplate; // 0x48
    ::System::Boolean AttenuateSpeed; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F901B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9015B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleEffect) == 0x58, "MarbleEffect size mismatch");
static_assert(offsetof(MarbleEffect, Type) == 0x10, "MarbleEffect.Type offset mismatch");
static_assert(offsetof(MarbleEffect, EffectPath) == 0x18, "MarbleEffect.EffectPath offset mismatch");
static_assert(offsetof(MarbleEffect, EffectScale) == 0x20, "MarbleEffect.EffectScale offset mismatch");
static_assert(offsetof(MarbleEffect, AttachPoint) == 0x28, "MarbleEffect.AttachPoint offset mismatch");
static_assert(offsetof(MarbleEffect, IsAttach) == 0x30, "MarbleEffect.IsAttach offset mismatch");
static_assert(offsetof(MarbleEffect, UseHitParam) == 0x31, "MarbleEffect.UseHitParam offset mismatch");
static_assert(offsetof(MarbleEffect, IsMatEffect) == 0x32, "MarbleEffect.IsMatEffect offset mismatch");
static_assert(offsetof(MarbleEffect, ManualRemove) == 0x33, "MarbleEffect.ManualRemove offset mismatch");
static_assert(offsetof(MarbleEffect, IgnoreIceLevel) == 0x34, "MarbleEffect.IgnoreIceLevel offset mismatch");
static_assert(offsetof(MarbleEffect, TimeSlowPriority) == 0x38, "MarbleEffect.TimeSlowPriority offset mismatch");
static_assert(offsetof(MarbleEffect, TimeSlowFactor) == 0x3C, "MarbleEffect.TimeSlowFactor offset mismatch");
static_assert(offsetof(MarbleEffect, TimeSlowDuration) == 0x40, "MarbleEffect.TimeSlowDuration offset mismatch");
static_assert(offsetof(MarbleEffect, CameraShakeTemplate) == 0x48, "MarbleEffect.CameraShakeTemplate offset mismatch");
static_assert(offsetof(MarbleEffect, AttenuateSpeed) == 0x50, "MarbleEffect.AttenuateSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
