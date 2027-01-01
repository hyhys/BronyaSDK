#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EMOTIONUTILS_SETCUSTOMFULLEMOTION_OFFSET UNITYSDK_OFFSET(0xE1494E0)
#define RPG_CLIENT_EMOTIONUTILS_RESETFULLEMOTION_OFFSET UNITYSDK_OFFSET(0xE149570)
#define RPG_CLIENT_EMOTIONUTILS_ISBLINKRENDERERMASKENABLE_OFFSET UNITYSDK_OFFSET(0xE1495F0)
#define RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATA_OFFSET UNITYSDK_OFFSET(0xE149710)
#define RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATARUNTIMEASBPATH_OFFSET UNITYSDK_OFFSET(0xE149840)
#define RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATARUNTIME_OFFSET UNITYSDK_OFFSET(0xE149760)
#define RPG_CLIENT_EMOTIONUTILS_LOGMOUTHBAKEDDATANOTEXISTS_OFFSET UNITYSDK_OFFSET(0xE149B60)
#define RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATAFILEPOSTFIX_OFFSET UNITYSDK_OFFSET(0xE1499E0)
#define RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATAFILEPOSTFIX_OFFSET_2 UNITYSDK_OFFSET(0xE149BC0)

namespace RPG::Client {
namespace offsets {
struct EmotionUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74324u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PauseEmtion = 0x46B0u;
    static constexpr ::std::uintptr_t kRva_SetCustomFullEmotion = 0xE1494E0u;
    static constexpr ::std::uintptr_t kRva_ResetFullEmotion = 0xE149570u;
    static constexpr ::std::uintptr_t kRva_IsBlinkRendererMaskEnable = 0xE1495F0u;
    static constexpr ::std::uintptr_t kRva_GetBakedData = 0xE149710u;
    static constexpr ::std::uintptr_t kRva_GetBakedDataRuntimeAsbPath = 0xE149840u;
    static constexpr ::std::uintptr_t kRva_GetBakedDataRuntime = 0xE149760u;
    static constexpr ::std::uintptr_t kRva_LogMouthBakedDataNotExists = 0xE149B60u;
    static constexpr ::std::uintptr_t kRva_GetBakedDataFilePostfix = 0xE1499E0u;
    static constexpr ::std::uintptr_t kRva_GetBakedDataFilePostfix_2 = 0xE149BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmotionUtils_TypeDefinitionIndex = 74324u;
#pragma pack(push, 1)
class EmotionUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_PauseEmtion() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EmotionUtils_TypeDefinitionIndex, 0x46B0u));
    }
    using Fn_SetCustomFullEmotion = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCustomFullEmotion { static constexpr ::std::uintptr_t rva = 0xE1494E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomFullEmotion"; using Fn = Fn_SetCustomFullEmotion; };
    static ::System::Void SetCustomFullEmotion(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONUTILS_SETCUSTOMFULLEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONUTILS_SETCUSTOMFULLEMOTION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ResetFullEmotion = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_ResetFullEmotion { static constexpr ::std::uintptr_t rva = 0xE149570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFullEmotion"; using Fn = Fn_ResetFullEmotion; };
    static ::System::Boolean ResetFullEmotion(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONUTILS_RESETFULLEMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONUTILS_RESETFULLEMOTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsBlinkRendererMaskEnable = ::System::Boolean (*)(::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_IsBlinkRendererMaskEnable { static constexpr ::std::uintptr_t rva = 0xE1495F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBlinkRendererMaskEnable"; using Fn = Fn_IsBlinkRendererMaskEnable; };
    static ::System::Boolean IsBlinkRendererMaskEnable(::UnityEngine::SkinnedMeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONUTILS_ISBLINKRENDERERMASKENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONUTILS_ISBLINKRENDERERMASKENABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBakedData = ::RPGTools::Timeline::Emotion::EmoBakedPoseData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBakedData { static constexpr ::std::uintptr_t rva = 0xE149710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakedData"; using Fn = Fn_GetBakedData; };
    static ::RPGTools::Timeline::Emotion::EmoBakedPoseData* GetBakedData(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Emotion::EmoBakedPoseData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBakedDataRuntimeAsbPath = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBakedDataRuntimeAsbPath { static constexpr ::std::uintptr_t rva = 0xE149840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakedDataRuntimeAsbPath"; using Fn = Fn_GetBakedDataRuntimeAsbPath; };
    static ::System::String* GetBakedDataRuntimeAsbPath(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATARUNTIMEASBPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATARUNTIMEASBPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBakedDataRuntime = ::RPGTools::Timeline::Emotion::EmoBakedPoseData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBakedDataRuntime { static constexpr ::std::uintptr_t rva = 0xE149760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakedDataRuntime"; using Fn = Fn_GetBakedDataRuntime; };
    static ::RPGTools::Timeline::Emotion::EmoBakedPoseData* GetBakedDataRuntime(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATARUNTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::Emotion::EmoBakedPoseData* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATARUNTIME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogMouthBakedDataNotExists = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LogMouthBakedDataNotExists { static constexpr ::std::uintptr_t rva = 0xE149B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogMouthBakedDataNotExists"; using Fn = Fn_LogMouthBakedDataNotExists; };
    static ::System::Void LogMouthBakedDataNotExists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONUTILS_LOGMOUTHBAKEDDATANOTEXISTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONUTILS_LOGMOUTHBAKEDDATANOTEXISTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBakedDataFilePostfix = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetBakedDataFilePostfix { static constexpr ::std::uintptr_t rva = 0xE1499E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakedDataFilePostfix"; using Fn = Fn_GetBakedDataFilePostfix; };
    static ::System::String* GetBakedDataFilePostfix(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATAFILEPOSTFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATAFILEPOSTFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBakedDataFilePostfix_2 = ::System::String* (*)(::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_GetBakedDataFilePostfix_2 { static constexpr ::std::uintptr_t rva = 0xE149BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakedDataFilePostfix"; using Fn = Fn_GetBakedDataFilePostfix_2; };
    static ::System::String* GetBakedDataFilePostfix_2(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATAFILEPOSTFIX_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOTIONUTILS_GETBAKEDDATAFILEPOSTFIX_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmotionUtils) == 0x10, "EmotionUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
