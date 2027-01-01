#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAPGFKLGCDH.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_BASEMODIFIERINSTANCE_MODIFIEREFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA34480)

namespace RPG::GameCore {
namespace offsets {
struct BaseModifierInstance__ModifierEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56724u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_EffectInst = 0x20u;
    static constexpr ::std::size_t kField_Flag = 0x30u;
    static constexpr ::std::size_t kField_EffectParam = 0x38u;
    static constexpr ::std::size_t kField_DynamicAttach = 0x40u;
    static constexpr ::std::size_t kField_AutoHideInSkill = 0x48u;
    static constexpr ::std::size_t kField_ReuseRefCount = 0x4Cu;
    static constexpr ::std::size_t kField_RotationOffset = 0x50u;
    static constexpr ::std::size_t kField_PositionOffset = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA34480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseModifierInstance__ModifierEffectData_TypeDefinitionIndex = 56724u;
#pragma pack(push, 1)
class BaseModifierInstance__ModifierEffectData : public ::Il2CppObject {
public:
    ::System::String* UniqueName; // 0x10
    ::System::String* EffectPath; // 0x18
    ::EAPGFKLGCDH EffectInst; // 0x20
    ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* Flag; // 0x30
    ::RPG::Client::TriggerEffectParams* EffectParam; // 0x38
    ::System::String* DynamicAttach; // 0x40
    ::System::Boolean AutoHideInSkill; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 ReuseRefCount; // 0x4C
    ::RPG::MVector3 RotationOffset; // 0x50
    ::RPG::MVector3 PositionOffset; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA34480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_MODIFIEREFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_MODIFIEREFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseModifierInstance__ModifierEffectData) == 0x68, "BaseModifierInstance__ModifierEffectData size mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, UniqueName) == 0x10, "BaseModifierInstance__ModifierEffectData.UniqueName offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, EffectPath) == 0x18, "BaseModifierInstance__ModifierEffectData.EffectPath offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, EffectInst) == 0x20, "BaseModifierInstance__ModifierEffectData.EffectInst offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, Flag) == 0x30, "BaseModifierInstance__ModifierEffectData.Flag offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, EffectParam) == 0x38, "BaseModifierInstance__ModifierEffectData.EffectParam offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, DynamicAttach) == 0x40, "BaseModifierInstance__ModifierEffectData.DynamicAttach offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, AutoHideInSkill) == 0x48, "BaseModifierInstance__ModifierEffectData.AutoHideInSkill offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, ReuseRefCount) == 0x4C, "BaseModifierInstance__ModifierEffectData.ReuseRefCount offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, RotationOffset) == 0x50, "BaseModifierInstance__ModifierEffectData.RotationOffset offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierEffectData, PositionOffset) == 0x5C, "BaseModifierInstance__ModifierEffectData.PositionOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
