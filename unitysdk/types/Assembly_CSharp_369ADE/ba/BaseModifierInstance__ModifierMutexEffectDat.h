#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectMutexType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_BASEMODIFIERINSTANCE_MODIFIERMUTEXEFFECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA34490)

namespace RPG::GameCore {
namespace offsets {
struct BaseModifierInstance__ModifierMutexEffectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56725u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x10u;
    static constexpr ::std::size_t kField_Flag = 0x18u;
    static constexpr ::std::size_t kField_DynamicAttach = 0x20u;
    static constexpr ::std::size_t kField_MutexType = 0x28u;
    static constexpr ::std::size_t kField_MaxMutexCount = 0x2Cu;
    static constexpr ::std::size_t kField_MinMutexTime = 0x30u;
    static constexpr ::std::size_t kField_PositionOffset = 0x34u;
    static constexpr ::std::size_t kField_RotationOffset = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA34490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseModifierInstance__ModifierMutexEffectData_TypeDefinitionIndex = 56725u;
#pragma pack(push, 1)
class BaseModifierInstance__ModifierMutexEffectData : public ::Il2CppObject {
public:
    ::System::String* EffectPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* Flag; // 0x18
    ::System::String* DynamicAttach; // 0x20
    ::RPG::GameCore::EffectMutexType MutexType; // 0x28
    ::System::Int32 MaxMutexCount; // 0x2C
    ::System::Single MinMutexTime; // 0x30
    ::RPG::MVector3 PositionOffset; // 0x34
    ::RPG::MVector3 RotationOffset; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::RPG::MVector3, ::RPG::MVector3, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::RPG::GameCore::EffectMutexType, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA34490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::RPG::MVector3 a3, ::RPG::MVector3 a4, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a5, ::RPG::GameCore::EffectMutexType a6, ::System::Single a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_MODIFIERMUTEXEFFECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::RPG::MVector3, ::RPG::MVector3, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::RPG::GameCore::EffectMutexType, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_MODIFIERMUTEXEFFECTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseModifierInstance__ModifierMutexEffectData) == 0x50, "BaseModifierInstance__ModifierMutexEffectData size mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierMutexEffectData, EffectPath) == 0x10, "BaseModifierInstance__ModifierMutexEffectData.EffectPath offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierMutexEffectData, Flag) == 0x18, "BaseModifierInstance__ModifierMutexEffectData.Flag offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierMutexEffectData, DynamicAttach) == 0x20, "BaseModifierInstance__ModifierMutexEffectData.DynamicAttach offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierMutexEffectData, MutexType) == 0x28, "BaseModifierInstance__ModifierMutexEffectData.MutexType offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierMutexEffectData, MaxMutexCount) == 0x2C, "BaseModifierInstance__ModifierMutexEffectData.MaxMutexCount offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierMutexEffectData, MinMutexTime) == 0x30, "BaseModifierInstance__ModifierMutexEffectData.MinMutexTime offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierMutexEffectData, PositionOffset) == 0x34, "BaseModifierInstance__ModifierMutexEffectData.PositionOffset offset mismatch");
static_assert(offsetof(BaseModifierInstance__ModifierMutexEffectData, RotationOffset) == 0x40, "BaseModifierInstance__ModifierMutexEffectData.RotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
