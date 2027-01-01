#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_EMOJIICONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE148750)
#define RPG_CLIENT_EMOJIICONCONFIG_GET_EMOJIICONASSET_OFFSET UNITYSDK_OFFSET(0xE148160)
#define RPG_CLIENT_EMOJIICONCONFIG_SET_EMOJIICONASSET_OFFSET UNITYSDK_OFFSET(0xE1481A0)
#define RPG_CLIENT_EMOJIICONCONFIG_GET_EMOJIICONPATH_OFFSET UNITYSDK_OFFSET(0xE1481F0)
#define RPG_CLIENT_EMOJIICONCONFIG_GET_HASDISTINCTFLIP_OFFSET UNITYSDK_OFFSET(0xE148330)
#define RPG_CLIENT_EMOJIICONCONFIG_GET_ISFLIPBOOK_OFFSET UNITYSDK_OFFSET(0xE1484F0)
#define RPG_CLIENT_EMOJIICONCONFIG_GET_FLIPBOOKSPEED_OFFSET UNITYSDK_OFFSET(0xE1485C0)
#define RPG_CLIENT_EMOJIICONCONFIG_GET_FLIPBOOKFRAMECOUNT_OFFSET UNITYSDK_OFFSET(0xE148690)

namespace RPG::Client {
namespace offsets {
struct EmojiIconConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65559u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmojiIconAsset = 0x10u;
    static constexpr ::std::size_t kField_UniformScale = 0x18u;
    static constexpr ::std::size_t kField_Scale = 0x1Cu;
    static constexpr ::std::size_t kField_FlipHorizontal = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE148750u;
    static constexpr ::std::uintptr_t kRva_get_EmojiIconAsset = 0xE148160u;
    static constexpr ::std::uintptr_t kRva_set_EmojiIconAsset = 0xE1481A0u;
    static constexpr ::std::uintptr_t kRva_get_EmojiIconPath = 0xE1481F0u;
    static constexpr ::std::uintptr_t kRva_get_HasDistinctFlip = 0xE148330u;
    static constexpr ::std::uintptr_t kRva_get_IsFlipbook = 0xE1484F0u;
    static constexpr ::std::uintptr_t kRva_get_FlipbookSpeed = 0xE1485C0u;
    static constexpr ::std::uintptr_t kRva_get_FlipbookFrameCount = 0xE148690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmojiIconConfig_TypeDefinitionIndex = 65559u;
#pragma pack(push, 1)
class EmojiIconConfig : public ::Il2CppObject {
public:
    ::RPG::Client::EmojiIconAsset* m_EmojiIconAsset; // 0x10
    ::System::Single UniformScale; // 0x18
    ::UnityEngine::Vector2 Scale; // 0x1C
    ::System::Boolean FlipHorizontal; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE148750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIICONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIICONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmojiIconAsset = ::RPG::Client::EmojiIconAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiIconAsset { static constexpr ::std::uintptr_t rva = 0xE148160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiIconAsset"; using Fn = Fn_get_EmojiIconAsset; };
    ::RPG::Client::EmojiIconAsset* get_EmojiIconAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIICONCONFIG_GET_EMOJIICONASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EmojiIconAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIICONCONFIG_GET_EMOJIICONASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmojiIconAsset = ::System::Void (*)(void*, ::RPG::Client::EmojiIconAsset*, const ::MethodInfo*);
    struct Hook_set_EmojiIconAsset { static constexpr ::std::uintptr_t rva = 0xE1481A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmojiIconAsset"; using Fn = Fn_set_EmojiIconAsset; };
    ::System::Void set_EmojiIconAsset(::RPG::Client::EmojiIconAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIICONCONFIG_SET_EMOJIICONASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EmojiIconAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIICONCONFIG_SET_EMOJIICONASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmojiIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiIconPath { static constexpr ::std::uintptr_t rva = 0xE1481F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiIconPath"; using Fn = Fn_get_EmojiIconPath; };
    ::System::String* get_EmojiIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIICONCONFIG_GET_EMOJIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIICONCONFIG_GET_EMOJIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDistinctFlip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDistinctFlip { static constexpr ::std::uintptr_t rva = 0xE148330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDistinctFlip"; using Fn = Fn_get_HasDistinctFlip; };
    ::System::Boolean get_HasDistinctFlip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIICONCONFIG_GET_HASDISTINCTFLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIICONCONFIG_GET_HASDISTINCTFLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFlipbook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFlipbook { static constexpr ::std::uintptr_t rva = 0xE1484F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFlipbook"; using Fn = Fn_get_IsFlipbook; };
    ::System::Boolean get_IsFlipbook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIICONCONFIG_GET_ISFLIPBOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIICONCONFIG_GET_ISFLIPBOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlipbookSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlipbookSpeed { static constexpr ::std::uintptr_t rva = 0xE1485C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlipbookSpeed"; using Fn = Fn_get_FlipbookSpeed; };
    ::System::Single get_FlipbookSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIICONCONFIG_GET_FLIPBOOKSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIICONCONFIG_GET_FLIPBOOKSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlipbookFrameCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlipbookFrameCount { static constexpr ::std::uintptr_t rva = 0xE148690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlipbookFrameCount"; using Fn = Fn_get_FlipbookFrameCount; };
    ::System::Int32 get_FlipbookFrameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOJIICONCONFIG_GET_FLIPBOOKFRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOJIICONCONFIG_GET_FLIPBOOKFRAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmojiIconConfig) == 0x28, "EmojiIconConfig size mismatch");
static_assert(offsetof(EmojiIconConfig, m_EmojiIconAsset) == 0x10, "EmojiIconConfig.m_EmojiIconAsset offset mismatch");
static_assert(offsetof(EmojiIconConfig, UniformScale) == 0x18, "EmojiIconConfig.UniformScale offset mismatch");
static_assert(offsetof(EmojiIconConfig, Scale) == 0x1C, "EmojiIconConfig.Scale offset mismatch");
static_assert(offsetof(EmojiIconConfig, FlipHorizontal) == 0x24, "EmojiIconConfig.FlipHorizontal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
