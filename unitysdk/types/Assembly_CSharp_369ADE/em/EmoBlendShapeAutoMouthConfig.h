#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9A6A0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xFD99F80)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_AOMEFBBHHNP_OFFSET UNITYSDK_OFFSET(0xFD9A860)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_AOMEFBBHHNP_OFFSET_2 UNITYSDK_OFFSET(0xFD9A6B0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_FIJGOBLAGDL_OFFSET UNITYSDK_OFFSET(0xFD99FE0)
#define RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_BHNPJGJAPHG_OFFSET UNITYSDK_OFFSET(0xFD9A8B0)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoBlendShapeAutoMouthConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50641u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_talkSentenceID = 0x10u;
    static constexpr ::std::size_t kField_dataPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9A6A0u;
    static constexpr ::std::uintptr_t kRva_get_AssetPath = 0xFD99F80u;
    static constexpr ::std::uintptr_t kRva_AOMEFBBHHNP = 0xFD9A860u;
    static constexpr ::std::uintptr_t kRva_AOMEFBBHHNP_2 = 0xFD9A6B0u;
    static constexpr ::std::uintptr_t kRva_FIJGOBLAGDL = 0xFD99FE0u;
    static constexpr ::std::uintptr_t kRva_BHNPJGJAPHG = 0xFD9A8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoBlendShapeAutoMouthConfig_TypeDefinitionIndex = 50641u;
#pragma pack(push, 1)
class EmoBlendShapeAutoMouthConfig : public ::Il2CppObject {
public:
    ::System::UInt32 talkSentenceID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* dataPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetPath { static constexpr ::std::uintptr_t rva = 0xFD99F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetPath"; using Fn = Fn_get_AssetPath; };
    ::System::String* get_AssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_GET_ASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_GET_ASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOMEFBBHHNP = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AOMEFBBHHNP { static constexpr ::std::uintptr_t rva = 0xFD9A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOMEFBBHHNP"; using Fn = Fn_AOMEFBBHHNP; };
    static ::System::String* AOMEFBBHHNP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_AOMEFBBHHNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_AOMEFBBHHNP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AOMEFBBHHNP_2 = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AOMEFBBHHNP_2 { static constexpr ::std::uintptr_t rva = 0xFD9A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOMEFBBHHNP"; using Fn = Fn_AOMEFBBHHNP_2; };
    static ::System::String* AOMEFBBHHNP_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_AOMEFBBHHNP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_AOMEFBBHHNP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FIJGOBLAGDL = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FIJGOBLAGDL { static constexpr ::std::uintptr_t rva = 0xFD99FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIJGOBLAGDL"; using Fn = Fn_FIJGOBLAGDL; };
    static ::System::Boolean FIJGOBLAGDL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_FIJGOBLAGDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_FIJGOBLAGDL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BHNPJGJAPHG = ::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BHNPJGJAPHG { static constexpr ::std::uintptr_t rva = 0xFD9A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHNPJGJAPHG"; using Fn = Fn_BHNPJGJAPHG; };
    static ::System::String* BHNPJGJAPHG(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_BHNPJGJAPHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMOBLENDSHAPEAUTOMOUTHCONFIG_BHNPJGJAPHG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoBlendShapeAutoMouthConfig) == 0x20, "EmoBlendShapeAutoMouthConfig size mismatch");
static_assert(offsetof(EmoBlendShapeAutoMouthConfig, talkSentenceID) == 0x10, "EmoBlendShapeAutoMouthConfig.talkSentenceID offset mismatch");
static_assert(offsetof(EmoBlendShapeAutoMouthConfig, dataPath) == 0x18, "EmoBlendShapeAutoMouthConfig.dataPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
