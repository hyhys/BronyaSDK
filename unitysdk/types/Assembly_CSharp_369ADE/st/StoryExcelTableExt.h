#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET UNITYSDK_OFFSET(0xFC452A0)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_ENCRYPTION_OFFSET UNITYSDK_OFFSET(0xFC454A0)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_GETENCRYPTIONMETHOD_OFFSET UNITYSDK_OFFSET(0xFC45530)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_2 UNITYSDK_OFFSET(0xFC455C0)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_ENCRYPTION_OFFSET_2 UNITYSDK_OFFSET(0xFC456D0)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_GETENCRYPTIONMETHOD_OFFSET_2 UNITYSDK_OFFSET(0xFC45760)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_3 UNITYSDK_OFFSET(0xFC457F0)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_4 UNITYSDK_OFFSET(0xFC45900)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_5 UNITYSDK_OFFSET(0xFC459A0)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_MODIFIEDCUTSCENEPATHBYGENDER_OFFSET UNITYSDK_OFFSET(0xFC45A40)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_MODIFIEDCUTSCENEPATHBYGENDER_OFFSET_2 UNITYSDK_OFFSET(0xFC45B40)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_GETPLAYERGENDER_OFFSET UNITYSDK_OFFSET(0xFC453B0)
#define RPG_GAMECORE_STORYEXCELTABLEEXT_PREFABORCONFIGENTITYPATH_OFFSET UNITYSDK_OFFSET(0xFC45C00)

namespace RPG::GameCore {
namespace offsets {
struct StoryExcelTableExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58851u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetModifiedFileNameByPlayerGender = 0xFC452A0u;
    static constexpr ::std::uintptr_t kRva_Encryption = 0xFC454A0u;
    static constexpr ::std::uintptr_t kRva_GetEncryptionMethod = 0xFC45530u;
    static constexpr ::std::uintptr_t kRva_GetModifiedFileNameByPlayerGender_2 = 0xFC455C0u;
    static constexpr ::std::uintptr_t kRva_Encryption_2 = 0xFC456D0u;
    static constexpr ::std::uintptr_t kRva_GetEncryptionMethod_2 = 0xFC45760u;
    static constexpr ::std::uintptr_t kRva_GetModifiedFileNameByPlayerGender_3 = 0xFC457F0u;
    static constexpr ::std::uintptr_t kRva_GetModifiedFileNameByPlayerGender_4 = 0xFC45900u;
    static constexpr ::std::uintptr_t kRva_GetModifiedFileNameByPlayerGender_5 = 0xFC459A0u;
    static constexpr ::std::uintptr_t kRva_ModifiedCutScenePathByGender = 0xFC45A40u;
    static constexpr ::std::uintptr_t kRva_ModifiedCutScenePathByGender_2 = 0xFC45B40u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerGender = 0xFC453B0u;
    static constexpr ::std::uintptr_t kRva_PrefabOrConfigEntityPath = 0xFC45C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryExcelTableExt_TypeDefinitionIndex = 58851u;
#pragma pack(push, 1)
class StoryExcelTableExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetModifiedFileNameByPlayerGender = ::System::String* (*)(::RPG::GameCore::VideoConfigRow*, const ::MethodInfo*);
    struct Hook_GetModifiedFileNameByPlayerGender { static constexpr ::std::uintptr_t rva = 0xFC452A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedFileNameByPlayerGender"; using Fn = Fn_GetModifiedFileNameByPlayerGender; };
    static ::System::String* GetModifiedFileNameByPlayerGender(::RPG::GameCore::VideoConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::VideoConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Encryption = ::System::Boolean (*)(::RPG::GameCore::VideoConfigRow*, const ::MethodInfo*);
    struct Hook_Encryption { static constexpr ::std::uintptr_t rva = 0xFC454A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encryption"; using Fn = Fn_Encryption; };
    static ::System::Boolean Encryption(::RPG::GameCore::VideoConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_ENCRYPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::VideoConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_ENCRYPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEncryptionMethod = ::RPG::GameCore::VideoEncryptionMethod (*)(::RPG::GameCore::VideoConfigRow*, const ::MethodInfo*);
    struct Hook_GetEncryptionMethod { static constexpr ::std::uintptr_t rva = 0xFC45530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncryptionMethod"; using Fn = Fn_GetEncryptionMethod; };
    static ::RPG::GameCore::VideoEncryptionMethod GetEncryptionMethod(::RPG::GameCore::VideoConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_GETENCRYPTIONMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VideoEncryptionMethod (*)(::RPG::GameCore::VideoConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_GETENCRYPTIONMETHOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetModifiedFileNameByPlayerGender_2 = ::System::String* (*)(::RPG::GameCore::LoopCGConfigRow*, const ::MethodInfo*);
    struct Hook_GetModifiedFileNameByPlayerGender_2 { static constexpr ::std::uintptr_t rva = 0xFC455C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedFileNameByPlayerGender"; using Fn = Fn_GetModifiedFileNameByPlayerGender_2; };
    static ::System::String* GetModifiedFileNameByPlayerGender_2(::RPG::GameCore::LoopCGConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::LoopCGConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Encryption_2 = ::System::Boolean (*)(::RPG::GameCore::LoopCGConfigRow*, const ::MethodInfo*);
    struct Hook_Encryption_2 { static constexpr ::std::uintptr_t rva = 0xFC456D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encryption"; using Fn = Fn_Encryption_2; };
    static ::System::Boolean Encryption_2(::RPG::GameCore::LoopCGConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_ENCRYPTION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LoopCGConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_ENCRYPTION_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEncryptionMethod_2 = ::RPG::GameCore::VideoEncryptionMethod (*)(::RPG::GameCore::LoopCGConfigRow*, const ::MethodInfo*);
    struct Hook_GetEncryptionMethod_2 { static constexpr ::std::uintptr_t rva = 0xFC45760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncryptionMethod"; using Fn = Fn_GetEncryptionMethod_2; };
    static ::RPG::GameCore::VideoEncryptionMethod GetEncryptionMethod_2(::RPG::GameCore::LoopCGConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_GETENCRYPTIONMETHOD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VideoEncryptionMethod (*)(::RPG::GameCore::LoopCGConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_GETENCRYPTIONMETHOD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetModifiedFileNameByPlayerGender_3 = ::System::String* (*)(::RPG::GameCore::GuideVideoConfigRow*, const ::MethodInfo*);
    struct Hook_GetModifiedFileNameByPlayerGender_3 { static constexpr ::std::uintptr_t rva = 0xFC457F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedFileNameByPlayerGender"; using Fn = Fn_GetModifiedFileNameByPlayerGender_3; };
    static ::System::String* GetModifiedFileNameByPlayerGender_3(::RPG::GameCore::GuideVideoConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GuideVideoConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetModifiedFileNameByPlayerGender_4 = ::System::String* (*)(::RPG::GameCore::VoiceConfigRow*, const ::MethodInfo*);
    struct Hook_GetModifiedFileNameByPlayerGender_4 { static constexpr ::std::uintptr_t rva = 0xFC45900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedFileNameByPlayerGender"; using Fn = Fn_GetModifiedFileNameByPlayerGender_4; };
    static ::System::String* GetModifiedFileNameByPlayerGender_4(::RPG::GameCore::VoiceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::VoiceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetModifiedFileNameByPlayerGender_5 = ::System::String* (*)(::RPG::GameCore::SFXConfigRow*, const ::MethodInfo*);
    struct Hook_GetModifiedFileNameByPlayerGender_5 { static constexpr ::std::uintptr_t rva = 0xFC459A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifiedFileNameByPlayerGender"; using Fn = Fn_GetModifiedFileNameByPlayerGender_5; };
    static ::System::String* GetModifiedFileNameByPlayerGender_5(::RPG::GameCore::SFXConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::SFXConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_GETMODIFIEDFILENAMEBYPLAYERGENDER_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ModifiedCutScenePathByGender = ::System::String* (*)(::RPG::GameCore::CutSceneConfigRow*, const ::MethodInfo*);
    struct Hook_ModifiedCutScenePathByGender { static constexpr ::std::uintptr_t rva = 0xFC45A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifiedCutScenePathByGender"; using Fn = Fn_ModifiedCutScenePathByGender; };
    static ::System::String* ModifiedCutScenePathByGender(::RPG::GameCore::CutSceneConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_MODIFIEDCUTSCENEPATHBYGENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::CutSceneConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_MODIFIEDCUTSCENEPATHBYGENDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ModifiedCutScenePathByGender_2 = ::System::String* (*)(::RPG::GameCore::CutSceneConfigRow*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_ModifiedCutScenePathByGender_2 { static constexpr ::std::uintptr_t rva = 0xFC45B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifiedCutScenePathByGender"; using Fn = Fn_ModifiedCutScenePathByGender_2; };
    static ::System::String* ModifiedCutScenePathByGender_2(::RPG::GameCore::CutSceneConfigRow* a1, ::RPG::GameCore::GenderType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_MODIFIEDCUTSCENEPATHBYGENDER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::CutSceneConfigRow*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_MODIFIEDCUTSCENEPATHBYGENDER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetPlayerGender = ::RPG::GameCore::GenderType (*)(const ::MethodInfo*);
    struct Hook_m_GetPlayerGender { static constexpr ::std::uintptr_t rva = 0xFC453B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerGender"; using Fn = Fn_m_GetPlayerGender; };
    static ::RPG::GameCore::GenderType m_GetPlayerGender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_GETPLAYERGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_GETPLAYERGENDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PrefabOrConfigEntityPath = ::System::String* (*)(::RPG::GameCore::StoryPropRow*, const ::MethodInfo*);
    struct Hook_PrefabOrConfigEntityPath { static constexpr ::std::uintptr_t rva = 0xFC45C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrefabOrConfigEntityPath"; using Fn = Fn_PrefabOrConfigEntityPath; };
    static ::System::String* PrefabOrConfigEntityPath(::RPG::GameCore::StoryPropRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STORYEXCELTABLEEXT_PREFABORCONFIGENTITYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::StoryPropRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STORYEXCELTABLEEXT_PREFABORCONFIGENTITYPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryExcelTableExt) == 0x10, "StoryExcelTableExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
