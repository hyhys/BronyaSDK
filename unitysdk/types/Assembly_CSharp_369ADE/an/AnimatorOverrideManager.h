#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D0860)
#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD8CF3A0)
#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_CLEANUPOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD8CF3F0)
#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_SETREPLACEANIMATORCONTROLLER_OFFSET UNITYSDK_OFFSET(0xD8CF5A0)
#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_SETANIMCLIPOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD8D0170)
#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_ISINBATCHANIMCLIPOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD8D05D0)
#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_BEGINBATCHANIMCLIPOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD8D0620)
#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_ENDBATCHANIMCLIPOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD8D06A0)
#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_FIMGDDJOAIB_OFFSET UNITYSDK_OFFSET(0xD8D0720)
#define RPG_CLIENT_ANIMATOROVERRIDEMANAGER_GNGOBDNNOHH_OFFSET UNITYSDK_OFFSET(0xD8CF8D0)

namespace RPG::Client {
namespace offsets {
struct AnimatorOverrideManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71503u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x18u;
    static constexpr ::std::size_t kField_MDHBDDNKPPE = 0x20u;
    static constexpr ::std::size_t kField_NALMPCHLJBE = 0x28u;
    static constexpr ::std::size_t kField_PHNHAFGFJLM = 0x30u;
    static constexpr ::std::size_t kField_KENAPFGJKOM = 0x38u;
    static constexpr ::std::size_t kField_DEFLKIEBJKI = 0x40u;
    static constexpr ::std::size_t kField_NHJJIPHIPAM = 0x48u;
    static constexpr ::std::size_t kField_NIEFCGPJMOJ = 0x50u;
    static constexpr ::std::size_t kField_FMBGCOOGGIK = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D0860u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD8CF3A0u;
    static constexpr ::std::uintptr_t kRva_CleanupOverride = 0xD8CF3F0u;
    static constexpr ::std::uintptr_t kRva_SetReplaceAnimatorController = 0xD8CF5A0u;
    static constexpr ::std::uintptr_t kRva_SetAnimClipOverride = 0xD8D0170u;
    static constexpr ::std::uintptr_t kRva_IsInBatchAnimClipOverride = 0xD8D05D0u;
    static constexpr ::std::uintptr_t kRva_BeginBatchAnimClipOverride = 0xD8D0620u;
    static constexpr ::std::uintptr_t kRva_EndBatchAnimClipOverride = 0xD8D06A0u;
    static constexpr ::std::uintptr_t kRva_FIMGDDJOAIB = 0xD8D0720u;
    static constexpr ::std::uintptr_t kRva_GNGOBDNNOHH = 0xD8CF8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorOverrideManager_TypeDefinitionIndex = 71503u;
#pragma pack(push, 1)
class AnimatorOverrideManager : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x18
    ::UnityEngine::RuntimeAnimatorController* MDHBDDNKPPE; // 0x20
    ::Il2CppList<::GCICEGFOCOF>* NALMPCHLJBE; // 0x28
    ::System::Boolean PHNHAFGFJLM; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::AnimatorOverrideController* KENAPFGJKOM; // 0x38
    ::Il2CppDictionary<::System::String*, ::UnityEngine::AnimationClip*>* DEFLKIEBJKI; // 0x40
    ::Il2CppObject* NHJJIPHIPAM; // 0x48
    ::Il2CppDictionary<::System::String*, ::UnityEngine::AnimationClip*>* NIEFCGPJMOJ; // 0x50
    ::Il2CppObject* FMBGCOOGGIK; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD8CF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CleanupOverride = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanupOverride { static constexpr ::std::uintptr_t rva = 0xD8CF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupOverride"; using Fn = Fn_CleanupOverride; };
    ::System::Void CleanupOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_CLEANUPOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_CLEANUPOVERRIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReplaceAnimatorController = ::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetReplaceAnimatorController { static constexpr ::std::uintptr_t rva = 0xD8CF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReplaceAnimatorController"; using Fn = Fn_SetReplaceAnimatorController; };
    ::System::Void SetReplaceAnimatorController(::UnityEngine::RuntimeAnimatorController* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_SETREPLACEANIMATORCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RuntimeAnimatorController*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_SETREPLACEANIMATORCONTROLLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetAnimClipOverride = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::AnimationClip*, const ::MethodInfo*);
    struct Hook_SetAnimClipOverride { static constexpr ::std::uintptr_t rva = 0xD8D0170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimClipOverride"; using Fn = Fn_SetAnimClipOverride; };
    ::System::Void SetAnimClipOverride(::System::String* a1, ::UnityEngine::AnimationClip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_SETANIMCLIPOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::AnimationClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_SETANIMCLIPOVERRIDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInBatchAnimClipOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInBatchAnimClipOverride { static constexpr ::std::uintptr_t rva = 0xD8D05D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInBatchAnimClipOverride"; using Fn = Fn_IsInBatchAnimClipOverride; };
    ::System::Boolean IsInBatchAnimClipOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_ISINBATCHANIMCLIPOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_ISINBATCHANIMCLIPOVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginBatchAnimClipOverride = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginBatchAnimClipOverride { static constexpr ::std::uintptr_t rva = 0xD8D0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginBatchAnimClipOverride"; using Fn = Fn_BeginBatchAnimClipOverride; };
    ::System::Void BeginBatchAnimClipOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_BEGINBATCHANIMCLIPOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_BEGINBATCHANIMCLIPOVERRIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndBatchAnimClipOverride = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndBatchAnimClipOverride { static constexpr ::std::uintptr_t rva = 0xD8D06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndBatchAnimClipOverride"; using Fn = Fn_EndBatchAnimClipOverride; };
    ::System::Void EndBatchAnimClipOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_ENDBATCHANIMCLIPOVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_ENDBATCHANIMCLIPOVERRIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIMGDDJOAIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIMGDDJOAIB { static constexpr ::std::uintptr_t rva = 0xD8D0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIMGDDJOAIB"; using Fn = Fn_FIMGDDJOAIB; };
    ::System::Void FIMGDDJOAIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_FIMGDDJOAIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_FIMGDDJOAIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNGOBDNNOHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNGOBDNNOHH { static constexpr ::std::uintptr_t rva = 0xD8CF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNGOBDNNOHH"; using Fn = Fn_GNGOBDNNOHH; };
    ::System::Void GNGOBDNNOHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATOROVERRIDEMANAGER_GNGOBDNNOHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATOROVERRIDEMANAGER_GNGOBDNNOHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorOverrideManager) == 0x60, "AnimatorOverrideManager size mismatch");
static_assert(offsetof(AnimatorOverrideManager, APPGGMLEPLN) == 0x18, "AnimatorOverrideManager.APPGGMLEPLN offset mismatch");
static_assert(offsetof(AnimatorOverrideManager, MDHBDDNKPPE) == 0x20, "AnimatorOverrideManager.MDHBDDNKPPE offset mismatch");
static_assert(offsetof(AnimatorOverrideManager, NALMPCHLJBE) == 0x28, "AnimatorOverrideManager.NALMPCHLJBE offset mismatch");
static_assert(offsetof(AnimatorOverrideManager, PHNHAFGFJLM) == 0x30, "AnimatorOverrideManager.PHNHAFGFJLM offset mismatch");
static_assert(offsetof(AnimatorOverrideManager, KENAPFGJKOM) == 0x38, "AnimatorOverrideManager.KENAPFGJKOM offset mismatch");
static_assert(offsetof(AnimatorOverrideManager, DEFLKIEBJKI) == 0x40, "AnimatorOverrideManager.DEFLKIEBJKI offset mismatch");
static_assert(offsetof(AnimatorOverrideManager, NHJJIPHIPAM) == 0x48, "AnimatorOverrideManager.NHJJIPHIPAM offset mismatch");
static_assert(offsetof(AnimatorOverrideManager, NIEFCGPJMOJ) == 0x50, "AnimatorOverrideManager.NIEFCGPJMOJ offset mismatch");
static_assert(offsetof(AnimatorOverrideManager, FMBGCOOGGIK) == 0x58, "AnimatorOverrideManager.FMBGCOOGGIK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
