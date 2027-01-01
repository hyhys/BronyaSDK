#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterOutfitComponent__OutfitPart.h"

#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xFA85770)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0xFA85780)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA87690)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_LOAD_OFFSET UNITYSDK_OFFSET(0xFA877D0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_APPLY_OFFSET UNITYSDK_OFFSET(0xFA878F0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_POSTAPPLY_OFFSET UNITYSDK_OFFSET(0xFA87ED0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_REMOVE_OFFSET UNITYSDK_OFFSET(0xFA87F50)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONE_OFFSET UNITYSDK_OFFSET(0xFA87C40)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONES_OFFSET UNITYSDK_OFFSET(0xFA88320)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONES_OFFSET_2 UNITYSDK_OFFSET(0xFA87D00)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONESIMPL_OFFSET UNITYSDK_OFFSET(0xFA88420)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONESIMPL_OFFSET_2 UNITYSDK_OFFSET(0xFA88660)

namespace RPG::GameCore {
namespace offsets {
struct CharacterOutfitComponent__OutfitPart_Renderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59566u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialKey = 0x28u;
    static constexpr ::std::size_t kField_Config = 0x30u;
    static constexpr ::std::size_t kField_Assets = 0x38u;
    static constexpr ::std::size_t kField_IsStatic = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA85770u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xFA85780u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA87690u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Load = 0xFA877D0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xFA878F0u;
    static constexpr int kSlot_Apply = 6;
    static constexpr ::std::uintptr_t kRva_PostApply = 0xFA87ED0u;
    static constexpr int kSlot_PostApply = 7;
    static constexpr ::std::uintptr_t kRva_Remove = 0xFA87F50u;
    static constexpr int kSlot_Remove = 8;
    static constexpr ::std::uintptr_t kRva_FindBone = 0xFA87C40u;
    static constexpr ::std::uintptr_t kRva_FindBones = 0xFA88320u;
    static constexpr ::std::uintptr_t kRva_FindBones_2 = 0xFA87D00u;
    static constexpr ::std::uintptr_t kRva_FindBonesImpl = 0xFA88420u;
    static constexpr ::std::uintptr_t kRva_FindBonesImpl_2 = 0xFA88660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOutfitComponent__OutfitPart_Renderer_TypeDefinitionIndex = 59566u;
#pragma pack(push, 1)
class CharacterOutfitComponent__OutfitPart_Renderer : public ::RPG::GameCore::CharacterOutfitComponent__OutfitPart {
public:
    ::System::String* MaterialKey; // 0x28
    ::RPG::GameCore::CharacterOutfitPartConfig* Config; // 0x30
    ::Il2CppArray<::Il2CppObject*>* Assets; // 0x38
    ::System::Boolean IsStatic; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA85770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitPartConfig*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xFA85780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::RPG::GameCore::CharacterOutfitPartConfig* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterOutfitPartConfig*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_SETUP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA87690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xFA877D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::CharacterArtModelConfig*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xFA878F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::Transform* a1, ::RPG::Client::CharacterArtModelConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::CharacterArtModelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_APPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::UnityEngine::Transform* a1, ::RPG::Client::CharacterArtModelConfig* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_PostApply = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PostApply { static constexpr ::std::uintptr_t rva = 0xFA87ED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PostApply"; using Fn = Fn_PostApply; };
    ::System::Void PostApply(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_POSTAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_POSTAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostApply(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::CharacterArtModelConfig*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xFA87F50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::UnityEngine::Transform* a1, ::RPG::Client::CharacterArtModelConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::CharacterArtModelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_REMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Remove(::UnityEngine::Transform* a1, ::RPG::Client::CharacterArtModelConfig* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_FindBone = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::RPG::GameCore::CharacterOutfitPartBoneRef*, const ::MethodInfo*);
    struct Hook_FindBone { static constexpr ::std::uintptr_t rva = 0xFA87C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBone"; using Fn = Fn_FindBone; };
    static ::UnityEngine::Transform* FindBone(::UnityEngine::Transform* a1, ::RPG::GameCore::CharacterOutfitPartBoneRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::RPG::GameCore::CharacterOutfitPartBoneRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindBones = ::Il2CppArray<::UnityEngine::Transform*>* (*)(::UnityEngine::Transform*, ::Il2CppArray<::RPG::GameCore::CharacterOutfitPartBoneRef*>*, const ::MethodInfo*);
    struct Hook_FindBones { static constexpr ::std::uintptr_t rva = 0xFA88320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBones"; using Fn = Fn_FindBones; };
    static ::Il2CppArray<::UnityEngine::Transform*>* FindBones(::UnityEngine::Transform* a1, ::Il2CppArray<::RPG::GameCore::CharacterOutfitPartBoneRef*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Transform*>* (*)(::UnityEngine::Transform*, ::Il2CppArray<::RPG::GameCore::CharacterOutfitPartBoneRef*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FindBones_2 = ::System::Void (*)(::UnityEngine::Transform*, ::Il2CppArray<::RPG::GameCore::CharacterOutfitPartBoneRef*>*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_FindBones_2 { static constexpr ::std::uintptr_t rva = 0xFA87D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBones"; using Fn = Fn_FindBones_2; };
    static ::System::Void FindBones_2(::UnityEngine::Transform* a1, ::Il2CppArray<::RPG::GameCore::CharacterOutfitPartBoneRef*>* a2, ::UnityEngine::SkinnedMeshRenderer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::Il2CppArray<::RPG::GameCore::CharacterOutfitPartBoneRef*>*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONES_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindBonesImpl = ::System::Void (*)(::UnityEngine::Transform*, ::RPG::GameCore::CharacterOutfitPartBoneRef*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_FindBonesImpl { static constexpr ::std::uintptr_t rva = 0xFA88420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBonesImpl"; using Fn = Fn_FindBonesImpl; };
    static ::System::Void FindBonesImpl(::UnityEngine::Transform* a1, ::RPG::GameCore::CharacterOutfitPartBoneRef* a2, ::Il2CppList<::UnityEngine::Transform*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONESIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::RPG::GameCore::CharacterOutfitPartBoneRef*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONESIMPL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FindBonesImpl_2 = ::System::Void (*)(::UnityEngine::Transform*, ::RPG::GameCore::CharacterOutfitPartBoneRef*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindBonesImpl_2 { static constexpr ::std::uintptr_t rva = 0xFA88660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBonesImpl"; using Fn = Fn_FindBonesImpl_2; };
    static ::System::Void FindBonesImpl_2(::UnityEngine::Transform* a1, ::RPG::GameCore::CharacterOutfitPartBoneRef* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONESIMPL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::RPG::GameCore::CharacterOutfitPartBoneRef*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RENDERER_FINDBONESIMPL_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOutfitComponent__OutfitPart_Renderer) == 0x48, "CharacterOutfitComponent__OutfitPart_Renderer size mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_Renderer, MaterialKey) == 0x28, "CharacterOutfitComponent__OutfitPart_Renderer.MaterialKey offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_Renderer, Config) == 0x30, "CharacterOutfitComponent__OutfitPart_Renderer.Config offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_Renderer, Assets) == 0x38, "CharacterOutfitComponent__OutfitPart_Renderer.Assets offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart_Renderer, IsStatic) == 0x40, "CharacterOutfitComponent__OutfitPart_Renderer.IsStatic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
