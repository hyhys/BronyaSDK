#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE39E8C0)
#define RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_GET_SDFTEXTASSETPATH_OFFSET UNITYSDK_OFFSET(0xE39E640)
#define RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_SETOPTIONLIST_OFFSET UNITYSDK_OFFSET(0xE39E7D0)
#define RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_SETCONFIG_OFFSET UNITYSDK_OFFSET(0xE39E910)
#define RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_GETHEROAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xE39EBF0)
#define RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_GETSDFFONTASSETPATH_OFFSET UNITYSDK_OFFSET(0xE39E690)

namespace RPG::Client {
namespace offsets {
struct FullScreenOptionTalkUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71171u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HintIconPath = 0x10u;
    static constexpr ::std::size_t kField_FontConfig = 0x18u;
    static constexpr ::std::size_t kField_OptionList = 0x20u;
    static constexpr ::std::size_t kField_XAxisOffset = 0x28u;
    static constexpr ::std::size_t kField_ZAxisOffset = 0x2Cu;
    static constexpr ::std::size_t kField_HintText = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39E8C0u;
    static constexpr ::std::uintptr_t kRva_get_SDFTextAssetPath = 0xE39E640u;
    static constexpr ::std::uintptr_t kRva_SetOptionList = 0xE39E7D0u;
    static constexpr ::std::uintptr_t kRva_SetConfig = 0xE39E910u;
    static constexpr ::std::uintptr_t kRva_m_GetHeroAvatarIconPath = 0xE39EBF0u;
    static constexpr ::std::uintptr_t kRva_m_GetSDFFontAssetPath = 0xE39E690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FullScreenOptionTalkUIData_TypeDefinitionIndex = 71171u;
#pragma pack(push, 1)
class FullScreenOptionTalkUIData : public ::Il2CppObject {
public:
    ::System::String* HintIconPath; // 0x10
    ::RPG::Client::FontAssetConfig* FontConfig; // 0x18
    ::Il2CppList<::RPG::Client::TalkOptionData*>* OptionList; // 0x20
    ::System::Single XAxisOffset; // 0x28
    ::System::Single ZAxisOffset; // 0x2C
    ::RPG::Client::TextID HintText; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SDFTextAssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SDFTextAssetPath { static constexpr ::std::uintptr_t rva = 0xE39E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SDFTextAssetPath"; using Fn = Fn_get_SDFTextAssetPath; };
    ::System::String* get_SDFTextAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_GET_SDFTEXTASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_GET_SDFTEXTASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOptionList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TalkOptionData*>*, const ::MethodInfo*);
    struct Hook_SetOptionList { static constexpr ::std::uintptr_t rva = 0xE39E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOptionList"; using Fn = Fn_SetOptionList; };
    ::System::Void SetOptionList(::Il2CppList<::RPG::Client::TalkOptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_SETOPTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TalkOptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_SETOPTIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConfig = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Boolean, ::System::String*, ::System::Single, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_SetConfig { static constexpr ::std::uintptr_t rva = 0xE39E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfig"; using Fn = Fn_SetConfig; };
    ::System::Void SetConfig(::RPG::Client::TextID a1, ::System::Boolean a2, ::System::String* a3, ::System::Single a4, ::System::Single a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_SETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::Boolean, ::System::String*, ::System::Single, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_SETCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_GetHeroAvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHeroAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xE39EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHeroAvatarIconPath"; using Fn = Fn_m_GetHeroAvatarIconPath; };
    ::System::String* m_GetHeroAvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_GETHEROAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_GETHEROAVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSDFFontAssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSDFFontAssetPath { static constexpr ::std::uintptr_t rva = 0xE39E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSDFFontAssetPath"; using Fn = Fn_m_GetSDFFontAssetPath; };
    ::System::String* m_GetSDFFontAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_GETSDFFONTASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLSCREENOPTIONTALKUIDATA_GETSDFFONTASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FullScreenOptionTalkUIData) == 0x40, "FullScreenOptionTalkUIData size mismatch");
static_assert(offsetof(FullScreenOptionTalkUIData, HintIconPath) == 0x10, "FullScreenOptionTalkUIData.HintIconPath offset mismatch");
static_assert(offsetof(FullScreenOptionTalkUIData, FontConfig) == 0x18, "FullScreenOptionTalkUIData.FontConfig offset mismatch");
static_assert(offsetof(FullScreenOptionTalkUIData, OptionList) == 0x20, "FullScreenOptionTalkUIData.OptionList offset mismatch");
static_assert(offsetof(FullScreenOptionTalkUIData, XAxisOffset) == 0x28, "FullScreenOptionTalkUIData.XAxisOffset offset mismatch");
static_assert(offsetof(FullScreenOptionTalkUIData, ZAxisOffset) == 0x2C, "FullScreenOptionTalkUIData.ZAxisOffset offset mismatch");
static_assert(offsetof(FullScreenOptionTalkUIData, HintText) == 0x30, "FullScreenOptionTalkUIData.HintText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
