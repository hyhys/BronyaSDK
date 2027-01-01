#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFA7B3E0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFA84740)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA7B790)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_APPLY_OFFSET UNITYSDK_OFFSET(0xFA7B820)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_POSTAPPLY_OFFSET UNITYSDK_OFFSET(0xFA7BA60)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_REMOVE_OFFSET UNITYSDK_OFFSET(0xFA7BCF0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_UNLOAD_OFFSET UNITYSDK_OFFSET(0xFA7BFE0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_RESETSPRINGBONE_OFFSET UNITYSDK_OFFSET(0xFA80260)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_SETANIMATORSPEED_OFFSET UNITYSDK_OFFSET(0xFA80440)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CONTAINSPART_OFFSET UNITYSDK_OFFSET(0xFA81450)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_LOAD_OFFSET UNITYSDK_OFFSET(0xFA7C230)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_LOADRENDERERPART_OFFSET UNITYSDK_OFFSET(0xFA84910)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_LOADPENDANTPART_OFFSET UNITYSDK_OFFSET(0xFA84EB0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETATTACHPOINTINST_OFFSET UNITYSDK_OFFSET(0xFA854F0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETSHADERPROPERTYTRANSITION_OFFSET UNITYSDK_OFFSET(0xFA85610)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETMONOEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0xFA856D0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CREATERENDEREROUTFITPART_OFFSET UNITYSDK_OFFSET(0xFA85250)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CREATEPENDANTOUTFITPART_OFFSET UNITYSDK_OFFSET(0xFA853A0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GET_CURRENTOUTFITPARTS_OFFSET UNITYSDK_OFFSET(0xFA85B50)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_OVERRIDEREPLACEMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xFA85B60)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_REMOVEOVERRIDEREPLACEMATERIALKEY_OFFSET UNITYSDK_OFFSET(0xFA85D60)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xFA85FC0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterOutfitComponent__CharacterOutfitInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59564u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttachPointMapping = 0x10u;
    static constexpr ::std::size_t kField_m_ReplaceRendererMaterialDatas = 0x18u;
    static constexpr ::std::size_t kField_m_Component = 0x20u;
    static constexpr ::std::size_t kField_m_ReplaceMaterialKeys = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentOutfitParts = 0x30u;
    static constexpr ::std::size_t kField_m_EntityJsonConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA7B3E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFA84740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA7B790u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Apply = 0xFA7B820u;
    static constexpr ::std::uintptr_t kRva_PostApply = 0xFA7BA60u;
    static constexpr ::std::uintptr_t kRva_Remove = 0xFA7BCF0u;
    static constexpr ::std::uintptr_t kRva_Unload = 0xFA7BFE0u;
    static constexpr ::std::uintptr_t kRva_ResetSpringBone = 0xFA80260u;
    static constexpr ::std::uintptr_t kRva_SetAnimatorSpeed = 0xFA80440u;
    static constexpr ::std::uintptr_t kRva_ContainsPart = 0xFA81450u;
    static constexpr ::std::uintptr_t kRva_Load = 0xFA7C230u;
    static constexpr ::std::uintptr_t kRva_LoadRendererPart = 0xFA84910u;
    static constexpr ::std::uintptr_t kRva_LoadPendantPart = 0xFA84EB0u;
    static constexpr ::std::uintptr_t kRva_GetAttachPointInst = 0xFA854F0u;
    static constexpr ::std::uintptr_t kRva_GetShaderPropertyTransition = 0xFA85610u;
    static constexpr ::std::uintptr_t kRva_GetMonoEffectManager = 0xFA856D0u;
    static constexpr ::std::uintptr_t kRva_CreateRendererOutfitPart = 0xFA85250u;
    static constexpr ::std::uintptr_t kRva_CreatePendantOutfitPart = 0xFA853A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentOutfitParts = 0xFA85B50u;
    static constexpr ::std::uintptr_t kRva_OverrideReplaceMaterialKey = 0xFA85B60u;
    static constexpr ::std::uintptr_t kRva_RemoveOverrideReplaceMaterialKey = 0xFA85D60u;
    static constexpr ::std::uintptr_t kRva_GetOwnerEntity = 0xFA85FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOutfitComponent__CharacterOutfitInstance_TypeDefinitionIndex = 59564u;
#pragma pack(push, 1)
class CharacterOutfitComponent__CharacterOutfitInstance : public ::Il2CppObject {
public:
    ::RPG::Client::AttachPointMapping* m_AttachPointMapping; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppArray<::UnityEngine::Material*>*>* m_ReplaceRendererMaterialDatas; // 0x18
    ::RPG::GameCore::CharacterOutfitComponent* m_Component; // 0x20
    ::Il2CppList<::System::String*>* m_ReplaceMaterialKeys; // 0x28
    ::Il2CppList<::RPG::GameCore::CharacterOutfitComponent__OutfitPart*>* m_CurrentOutfitParts; // 0x30
    ::RPG::GameCore::JsonConfig* m_EntityJsonConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA7B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CharacterOutfitComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFA84740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::AttachPointMapping* a1, ::RPG::GameCore::JsonConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA7B790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xFA7B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostApply = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PostApply { static constexpr ::std::uintptr_t rva = 0xFA7BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostApply"; using Fn = Fn_PostApply; };
    ::System::Void PostApply(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_POSTAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_POSTAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xFA7BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0xFA7BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_UNLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSpringBone = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetSpringBone { static constexpr ::std::uintptr_t rva = 0xFA80260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSpringBone"; using Fn = Fn_ResetSpringBone; };
    ::System::Void ResetSpringBone(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_RESETSPRINGBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_RESETSPRINGBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAnimatorSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimatorSpeed { static constexpr ::std::uintptr_t rva = 0xFA80440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimatorSpeed"; using Fn = Fn_SetAnimatorSpeed; };
    ::System::Void SetAnimatorSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_SETANIMATORSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_SETANIMATORSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsPart = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsPart { static constexpr ::std::uintptr_t rva = 0xFA81450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsPart"; using Fn = Fn_ContainsPart; };
    ::System::Boolean ContainsPart(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CONTAINSPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CONTAINSPART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xFA7C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::Il2CppObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_LOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadRendererPart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoadRendererPart { static constexpr ::std::uintptr_t rva = 0xFA84910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRendererPart"; using Fn = Fn_LoadRendererPart; };
    ::System::Void LoadRendererPart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_LOADRENDERERPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_LOADRENDERERPART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadPendantPart = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadPendantPart { static constexpr ::std::uintptr_t rva = 0xFA84EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPendantPart"; using Fn = Fn_LoadPendantPart; };
    ::System::Void LoadPendantPart(::Il2CppObject* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_LOADPENDANTPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_LOADPENDANTPART_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAttachPointInst = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttachPointInst { static constexpr ::std::uintptr_t rva = 0xFA854F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachPointInst"; using Fn = Fn_GetAttachPointInst; };
    ::UnityEngine::Transform* GetAttachPointInst(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETATTACHPOINTINST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETATTACHPOINTINST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShaderPropertyTransition = ::RPG::Client::BaseShaderPropertyTransition* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShaderPropertyTransition { static constexpr ::std::uintptr_t rva = 0xFA85610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderPropertyTransition"; using Fn = Fn_GetShaderPropertyTransition; };
    ::RPG::Client::BaseShaderPropertyTransition* GetShaderPropertyTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETSHADERPROPERTYTRANSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseShaderPropertyTransition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETSHADERPROPERTYTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonoEffectManager = ::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonoEffectManager { static constexpr ::std::uintptr_t rva = 0xFA856D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonoEffectManager"; using Fn = Fn_GetMonoEffectManager; };
    ::RPG::Client::MonoEffectManager* GetMonoEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETMONOEFFECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETMONOEFFECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateRendererOutfitPart = ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Renderer* (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateRendererOutfitPart { static constexpr ::std::uintptr_t rva = 0xFA85250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRendererOutfitPart"; using Fn = Fn_CreateRendererOutfitPart; };
    ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Renderer* CreateRendererOutfitPart(::System::Boolean a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CREATERENDEREROUTFITPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Renderer* (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CREATERENDEREROUTFITPART_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreatePendantOutfitPart = ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreatePendantOutfitPart { static constexpr ::std::uintptr_t rva = 0xFA853A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePendantOutfitPart"; using Fn = Fn_CreatePendantOutfitPart; };
    ::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant* CreatePendantOutfitPart(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CREATEPENDANTOUTFITPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterOutfitComponent__OutfitPart_Pendant* (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_CREATEPENDANTOUTFITPART_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CurrentOutfitParts = ::Il2CppList<::RPG::GameCore::CharacterOutfitComponent__OutfitPart*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentOutfitParts { static constexpr ::std::uintptr_t rva = 0xFA85B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentOutfitParts"; using Fn = Fn_get_CurrentOutfitParts; };
    ::Il2CppList<::RPG::GameCore::CharacterOutfitComponent__OutfitPart*>* get_CurrentOutfitParts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GET_CURRENTOUTFITPARTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::CharacterOutfitComponent__OutfitPart*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GET_CURRENTOUTFITPARTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideReplaceMaterialKey = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OverrideReplaceMaterialKey { static constexpr ::std::uintptr_t rva = 0xFA85B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideReplaceMaterialKey"; using Fn = Fn_OverrideReplaceMaterialKey; };
    ::System::Void OverrideReplaceMaterialKey(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_OVERRIDEREPLACEMATERIALKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_OVERRIDEREPLACEMATERIALKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveOverrideReplaceMaterialKey = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveOverrideReplaceMaterialKey { static constexpr ::std::uintptr_t rva = 0xFA85D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOverrideReplaceMaterialKey"; using Fn = Fn_RemoveOverrideReplaceMaterialKey; };
    ::System::Void RemoveOverrideReplaceMaterialKey(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_REMOVEOVERRIDEREPLACEMATERIALKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_REMOVEOVERRIDEREPLACEMATERIALKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnerEntity { static constexpr ::std::uintptr_t rva = 0xFA85FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnerEntity"; using Fn = Fn_GetOwnerEntity; };
    ::RPG::GameCore::GameEntity* GetOwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETOWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_CHARACTEROUTFITINSTANCE_GETOWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOutfitComponent__CharacterOutfitInstance) == 0x40, "CharacterOutfitComponent__CharacterOutfitInstance size mismatch");
static_assert(offsetof(CharacterOutfitComponent__CharacterOutfitInstance, m_AttachPointMapping) == 0x10, "CharacterOutfitComponent__CharacterOutfitInstance.m_AttachPointMapping offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__CharacterOutfitInstance, m_ReplaceRendererMaterialDatas) == 0x18, "CharacterOutfitComponent__CharacterOutfitInstance.m_ReplaceRendererMaterialDatas offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__CharacterOutfitInstance, m_Component) == 0x20, "CharacterOutfitComponent__CharacterOutfitInstance.m_Component offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__CharacterOutfitInstance, m_ReplaceMaterialKeys) == 0x28, "CharacterOutfitComponent__CharacterOutfitInstance.m_ReplaceMaterialKeys offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__CharacterOutfitInstance, m_CurrentOutfitParts) == 0x30, "CharacterOutfitComponent__CharacterOutfitInstance.m_CurrentOutfitParts offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__CharacterOutfitInstance, m_EntityJsonConfig) == 0x38, "CharacterOutfitComponent__CharacterOutfitInstance.m_EntityJsonConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
