#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/av/AvatarEffectInfo__EExecutionOrder.h"

#define RPG_CUSTOMRP_AVATAREFFECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFEE00)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBFEE80)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET UNITYSDK_OFFSET(0x1EBFCF40)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET_2 UNITYSDK_OFFSET(0x1EBFD4E0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET_3 UNITYSDK_OFFSET(0x1EBFD990)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET_4 UNITYSDK_OFFSET(0x1EBFDCB0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET UNITYSDK_OFFSET(0x1EBFDFA0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET_2 UNITYSDK_OFFSET(0x1EBFE190)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET_3 UNITYSDK_OFFSET(0x1EBFE200)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBFE3F0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_COLLECTMATERIALS_OFFSET UNITYSDK_OFFSET(0x1EBFE610)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET_4 UNITYSDK_OFFSET(0x1EBFE010)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_ADDMATEFFECT_OFFSET UNITYSDK_OFFSET(0x1EBFD530)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_ADDMATEFFECT_OFFSET_2 UNITYSDK_OFFSET(0x1EBFCFC0)

namespace RPG::CustomRP {
namespace offsets {
struct AvatarEffectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39170u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Effects = 0x10u;
    static constexpr ::std::size_t kField_ExecutionOrder = 0x18u;
    static constexpr ::std::uint32_t kStatic_sharedMaterials = 0x6D9F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFEE00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBFEE80u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1EBFCF40u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x1EBFD4E0u;
    static constexpr ::std::uintptr_t kRva_Add_3 = 0x1EBFD990u;
    static constexpr ::std::uintptr_t kRva_Add_4 = 0x1EBFDCB0u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x1EBFDFA0u;
    static constexpr ::std::uintptr_t kRva_Remove_2 = 0x1EBFE190u;
    static constexpr ::std::uintptr_t kRva_Remove_3 = 0x1EBFE200u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBFE3F0u;
    static constexpr ::std::uintptr_t kRva_CollectMaterials = 0x1EBFE610u;
    static constexpr ::std::uintptr_t kRva_m_Remove = 0x1EBFE010u;
    static constexpr ::std::uintptr_t kRva_m_AddMatEffect = 0x1EBFD530u;
    static constexpr ::std::uintptr_t kRva_m_AddMatEffect_2 = 0x1EBFCFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectInfo_TypeDefinitionIndex = 39170u;
#pragma pack(push, 1)
class AvatarEffectInfo : public ::Il2CppObject {
public:
    using PerRendererEffect = ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect;
    using EffectMaterialGroup = ::RPG::CustomRP::AvatarEffectInfo__EffectMaterialGroup;
    using IAvatarEffect = ::RPG::CustomRP::AvatarEffectInfo__IAvatarEffect;
    using PerRenderEffect = ::RPG::CustomRP::AvatarEffectInfo__PerRenderEffect;
    using Effect = ::RPG::CustomRP::AvatarEffectInfo__Effect;
    using EExecutionOrder = ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder;
    ::Il2CppDictionary<::System::Int32, ::RPG::CustomRP::AvatarEffectInfo__IAvatarEffect*>* Effects; // 0x10
    ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder ExecutionOrder; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Material*>** StaticGet_sharedMaterials() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Material*>**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarEffectInfo_TypeDefinitionIndex, 0x6D9F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBFEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1EBFCF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::UnityEngine::Renderer* a1, ::UnityEngine::Material* a2, ::Il2CppArray<::System::Int32>* a3, ::Il2CppArray<::System::Int32>* a4, ::System::Boolean a5, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder a6, ::System::UInt32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x1EBFD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::UnityEngine::GameObject* a1, ::UnityEngine::Material* a2, ::Il2CppArray<::System::Int32>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Add_3 = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*);
    struct Hook_Add_3 { static constexpr ::std::uintptr_t rva = 0x1EBFD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_3; };
    ::System::Boolean Add_3(::UnityEngine::GameObject* a1, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Add_4 = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Add_4 { static constexpr ::std::uintptr_t rva = 0x1EBFDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_4; };
    ::System::Boolean Add_4(::UnityEngine::GameObject* a1, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* a2, ::Il2CppArray<::System::Int32>* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_ADD_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Remove = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x1EBFDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Boolean Remove(::UnityEngine::Renderer* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove_2 = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Remove_2 { static constexpr ::std::uintptr_t rva = 0x1EBFE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_2; };
    ::System::Boolean Remove_2(::UnityEngine::GameObject* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove_3 = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*);
    struct Hook_Remove_3 { static constexpr ::std::uintptr_t rva = 0x1EBFE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove_3; };
    ::System::Boolean Remove_3(::UnityEngine::GameObject* a1, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBFE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectMaterials = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Renderer*>*, ::Il2CppArray<::System::Int32>**, ::Il2CppArray<::Il2CppArray<::UnityEngine::Material*>*>**, ::Il2CppArray<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_CollectMaterials { static constexpr ::std::uintptr_t rva = 0x1EBFE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectMaterials"; using Fn = Fn_CollectMaterials; };
    static ::System::Boolean CollectMaterials(::Il2CppArray<::UnityEngine::Renderer*>* a1, ::Il2CppArray<::System::Int32>** a2, ::Il2CppArray<::Il2CppArray<::UnityEngine::Material*>*>** a3, ::Il2CppArray<::System::UInt32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_COLLECTMATERIALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Renderer*>*, ::Il2CppArray<::System::Int32>**, ::Il2CppArray<::Il2CppArray<::UnityEngine::Material*>*>**, ::Il2CppArray<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_COLLECTMATERIALS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_Remove = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_Remove { static constexpr ::std::uintptr_t rva = 0x1EBFE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Remove"; using Fn = Fn_m_Remove; };
    ::System::Boolean m_Remove(::System::Int32 a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_REMOVE_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddMatEffect = ::System::Boolean (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::CustomRP::AvatarEffectInfo__IAvatarEffect*>*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddMatEffect { static constexpr ::std::uintptr_t rva = 0x1EBFD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMatEffect"; using Fn = Fn_m_AddMatEffect; };
    ::System::Boolean m_AddMatEffect(::Il2CppDictionary<::System::Int32, ::RPG::CustomRP::AvatarEffectInfo__IAvatarEffect*>* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Material* a3, ::Il2CppArray<::System::Int32>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_ADDMATEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::CustomRP::AvatarEffectInfo__IAvatarEffect*>*, ::UnityEngine::GameObject*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_ADDMATEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_AddMatEffect_2 = ::System::Boolean (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::CustomRP::AvatarEffectInfo__IAvatarEffect*>*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddMatEffect_2 { static constexpr ::std::uintptr_t rva = 0x1EBFCFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMatEffect"; using Fn = Fn_m_AddMatEffect_2; };
    ::System::Boolean m_AddMatEffect_2(::Il2CppDictionary<::System::Int32, ::RPG::CustomRP::AvatarEffectInfo__IAvatarEffect*>* a1, ::UnityEngine::Renderer* a2, ::UnityEngine::Material* a3, ::Il2CppArray<::System::Int32>* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Boolean a6, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder a7, ::System::UInt32 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_ADDMATEFFECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::CustomRP::AvatarEffectInfo__IAvatarEffect*>*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_ADDMATEFFECT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectInfo) == 0x20, "AvatarEffectInfo size mismatch");
static_assert(offsetof(AvatarEffectInfo, Effects) == 0x10, "AvatarEffectInfo.Effects offset mismatch");
static_assert(offsetof(AvatarEffectInfo, ExecutionOrder) == 0x18, "AvatarEffectInfo.ExecutionOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
