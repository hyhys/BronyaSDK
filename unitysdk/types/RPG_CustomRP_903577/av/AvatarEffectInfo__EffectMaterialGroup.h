#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECTMATERIALGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFF390)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECTMATERIALGROUP_RESET_OFFSET UNITYSDK_OFFSET(0x1EBFF380)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECTMATERIALGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0x1EBFF2A0)

namespace RPG::CustomRP {
namespace offsets {
struct AvatarEffectInfo__EffectMaterialGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39172u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mat = 0x10u;
    static constexpr ::std::size_t kField_passIDs = 0x18u;
    static constexpr ::std::size_t kField_afterTransparent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFF390u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EBFF380u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Create = 0x1EBFF2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectInfo__EffectMaterialGroup_TypeDefinitionIndex = 39172u;
#pragma pack(push, 1)
class AvatarEffectInfo__EffectMaterialGroup : public ::Il2CppObject {
public:
    ::UnityEngine::Material* mat; // 0x10
    ::Il2CppArray<::System::Int32>* passIDs; // 0x18
    ::System::Boolean afterTransparent; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECTMATERIALGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECTMATERIALGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EBFF380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECTMATERIALGROUP_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECTMATERIALGROUP_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Create = ::RPG::CustomRP::AvatarEffectInfo__EffectMaterialGroup* (*)(::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1EBFF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::CustomRP::AvatarEffectInfo__EffectMaterialGroup* Create(::UnityEngine::Material* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECTMATERIALGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::AvatarEffectInfo__EffectMaterialGroup* (*)(::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_EFFECTMATERIALGROUP_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectInfo__EffectMaterialGroup) == 0x28, "AvatarEffectInfo__EffectMaterialGroup size mismatch");
static_assert(offsetof(AvatarEffectInfo__EffectMaterialGroup, mat) == 0x10, "AvatarEffectInfo__EffectMaterialGroup.mat offset mismatch");
static_assert(offsetof(AvatarEffectInfo__EffectMaterialGroup, passIDs) == 0x18, "AvatarEffectInfo__EffectMaterialGroup.passIDs offset mismatch");
static_assert(offsetof(AvatarEffectInfo__EffectMaterialGroup, afterTransparent) == 0x20, "AvatarEffectInfo__EffectMaterialGroup.afterTransparent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
