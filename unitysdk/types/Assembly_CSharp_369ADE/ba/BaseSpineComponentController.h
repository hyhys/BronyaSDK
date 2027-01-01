#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F6B00)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_GET_ANIMATIONSTATEDATA_OFFSET UNITYSDK_OFFSET(0xD9F5440)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xD9F54E0)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_SETMIX_OFFSET UNITYSDK_OFFSET(0xD9F5730)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ISANIMEXIST_OFFSET UNITYSDK_OFFSET(0xD9F56D0)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ISINANIM_OFFSET UNITYSDK_OFFSET(0xD9F5920)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0xD9F5B20)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_GETANIMATION_OFFSET UNITYSDK_OFFSET(0xD9F5860)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_REGISTERANIMFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xD9F5CE0)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ONANIMCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD9F5F90)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ISINSKIN_OFFSET UNITYSDK_OFFSET(0xD9F61F0)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_APPLYSKIN_OFFSET UNITYSDK_OFFSET(0xD9F64A0)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_SPINEUPDATE_OFFSET UNITYSDK_OFFSET(0xD9F6960)
#define RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ONSPINEEVENT_OFFSET UNITYSDK_OFFSET(0xD9F6AB0)

namespace RPG::Client {
namespace offsets {
struct BaseSpineComponentController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72177u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimFinishCallbackDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F6B00u;
    static constexpr int kSlot_get_AnimationState = 4;
    static constexpr int kSlot_get_Skeleton = 5;
    static constexpr int kSlot_get_SkeletonDataAsset = 6;
    static constexpr ::std::uintptr_t kRva_get_AnimationStateData = 0xD9F5440u;
    static constexpr ::std::uintptr_t kRva_PlayAnimation = 0xD9F54E0u;
    static constexpr int kSlot_PlayAnimation = 19;
    static constexpr ::std::uintptr_t kRva_SetMix = 0xD9F5730u;
    static constexpr int kSlot_SetMix = 20;
    static constexpr ::std::uintptr_t kRva_IsAnimExist = 0xD9F56D0u;
    static constexpr int kSlot_IsAnimExist = 9;
    static constexpr ::std::uintptr_t kRva_IsInAnim = 0xD9F5920u;
    static constexpr int kSlot_IsInAnim = 21;
    static constexpr ::std::uintptr_t kRva_ResetToDefault = 0xD9F5B20u;
    static constexpr int kSlot_ResetToDefault = 22;
    static constexpr ::std::uintptr_t kRva_GetAnimation = 0xD9F5860u;
    static constexpr ::std::uintptr_t kRva_RegisterAnimFinishCallback = 0xD9F5CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnAnimComplete = 0xD9F5F90u;
    static constexpr ::std::uintptr_t kRva_IsInSkin = 0xD9F61F0u;
    static constexpr int kSlot_IsInSkin = 12;
    static constexpr ::std::uintptr_t kRva_ApplySkin = 0xD9F64A0u;
    static constexpr int kSlot_ApplySkin = 23;
    static constexpr ::std::uintptr_t kRva_SpineUpdate = 0xD9F6960u;
    static constexpr int kSlot_SpineUpdate = 24;
    static constexpr ::std::uintptr_t kRva_OnSpineEvent = 0xD9F6AB0u;
    static constexpr int kSlot_OnSpineEvent = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSpineComponentController_TypeDefinitionIndex = 72177u;
#pragma pack(push, 1)
class BaseSpineComponentController : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppDictionary<::System::String*, ::System::Action*>* m_AnimFinishCallbackDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::Spine::AnimationState* CallVirtual_get_AnimationState() {
        return ::unitysdk::invoke_virtual<::Spine::AnimationState*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::Spine::Skeleton* CallVirtual_get_Skeleton() {
        return ::unitysdk::invoke_virtual<::Spine::Skeleton*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    ::Spine::Unity::SkeletonDataAsset* CallVirtual_get_SkeletonDataAsset() {
        return ::unitysdk::invoke_virtual<::Spine::Unity::SkeletonDataAsset*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_AnimationStateData = ::Spine::AnimationStateData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimationStateData { static constexpr ::std::uintptr_t rva = 0xD9F5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimationStateData"; using Fn = Fn_get_AnimationStateData; };
    ::Spine::AnimationStateData* get_AnimationStateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_GET_ANIMATIONSTATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AnimationStateData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_GET_ANIMATIONSTATEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAnimation = ::Spine::TrackEntry* (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayAnimation { static constexpr ::std::uintptr_t rva = 0xD9F54E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "PlayAnimation"; using Fn = Fn_PlayAnimation; };
    ::Spine::TrackEntry* PlayAnimation(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_PLAYANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TrackEntry* (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_PLAYANIMATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Spine::TrackEntry* CallVirtual_PlayAnimation(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::Spine::TrackEntry*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3, a4);
    }
    using Fn_SetMix = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetMix { static constexpr ::std::uintptr_t rva = 0xD9F5730u; static constexpr int slot = 20; static constexpr ::std::string_view name = "SetMix"; using Fn = Fn_SetMix; };
    ::System::Void SetMix(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_SETMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_SETMIX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMix(::System::String* a1, ::System::String* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_IsAnimExist = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsAnimExist { static constexpr ::std::uintptr_t rva = 0xD9F56D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsAnimExist"; using Fn = Fn_IsAnimExist; };
    ::System::Boolean IsAnimExist(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ISANIMEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ISANIMEXIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAnimExist(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_IsInAnim = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsInAnim { static constexpr ::std::uintptr_t rva = 0xD9F5920u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsInAnim"; using Fn = Fn_IsInAnim; };
    ::System::Boolean IsInAnim(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ISINANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ISINANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInAnim(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ResetToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToDefault { static constexpr ::std::uintptr_t rva = 0xD9F5B20u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ResetToDefault"; using Fn = Fn_ResetToDefault; };
    ::System::Void ResetToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_RESETTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_RESETTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetToDefault() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_GetAnimation = ::Spine::Animation* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAnimation { static constexpr ::std::uintptr_t rva = 0xD9F5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimation"; using Fn = Fn_GetAnimation; };
    ::Spine::Animation* GetAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_GETANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Animation* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_GETANIMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterAnimFinishCallback = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterAnimFinishCallback { static constexpr ::std::uintptr_t rva = 0xD9F5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAnimFinishCallback"; using Fn = Fn_RegisterAnimFinishCallback; };
    ::System::Void RegisterAnimFinishCallback(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_REGISTERANIMFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_REGISTERANIMFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAnimComplete = ::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*);
    struct Hook_m_OnAnimComplete { static constexpr ::std::uintptr_t rva = 0xD9F5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAnimComplete"; using Fn = Fn_m_OnAnimComplete; };
    ::System::Void m_OnAnimComplete(::Spine::TrackEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ONANIMCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TrackEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ONANIMCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSkin = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsInSkin { static constexpr ::std::uintptr_t rva = 0xD9F61F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IsInSkin"; using Fn = Fn_IsInSkin; };
    ::System::Boolean IsInSkin(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ISINSKIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ISINSKIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsInSkin(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ApplySkin = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ApplySkin { static constexpr ::std::uintptr_t rva = 0xD9F64A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ApplySkin"; using Fn = Fn_ApplySkin; };
    ::System::Void ApplySkin(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_APPLYSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_APPLYSKIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ApplySkin(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_SpineUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SpineUpdate { static constexpr ::std::uintptr_t rva = 0xD9F6960u; static constexpr int slot = 24; static constexpr ::std::string_view name = "SpineUpdate"; using Fn = Fn_SpineUpdate; };
    ::System::Void SpineUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_SPINEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_SPINEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SpineUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnSpineEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnSpineEvent { static constexpr ::std::uintptr_t rva = 0xD9F6AB0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnSpineEvent"; using Fn = Fn_OnSpineEvent; };
    ::System::Void OnSpineEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ONSPINEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASESPINECOMPONENTCONTROLLER_ONSPINEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpineEvent(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSpineComponentController) == 0x20, "BaseSpineComponentController size mismatch");
static_assert(offsetof(BaseSpineComponentController, m_AnimFinishCallbackDict) == 0x18, "BaseSpineComponentController.m_AnimFinishCallbackDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
