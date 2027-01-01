#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HEADFRAMEUTILS_GET_ISDISPLAYHEADFRAME_OFFSET UNITYSDK_OFFSET(0xE6DD450)
#define RPG_CLIENT_HEADFRAMEUTILS_GET_HASHEADFRAME_OFFSET UNITYSDK_OFFSET(0xE6DD4F0)
#define RPG_CLIENT_HEADFRAMEUTILS_GETPLAYERHEADFRAMEINFOIFDISPLAY_OFFSET UNITYSDK_OFFSET(0xE6DD590)
#define RPG_CLIENT_HEADFRAMEUTILS_SWITCHDISPLAYSTATE_OFFSET UNITYSDK_OFFSET(0xE6DD640)
#define RPG_CLIENT_HEADFRAMEUTILS_GETHEADFRAMEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xE6DD6F0)

namespace RPG::Client {
namespace offsets {
struct HeadFrameUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_IsDisplayHeadFrame = 0xE6DD450u;
    static constexpr ::std::uintptr_t kRva_get_HasHeadFrame = 0xE6DD4F0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerHeadFrameInfoIfDisplay = 0xE6DD590u;
    static constexpr ::std::uintptr_t kRva_SwitchDisplayState = 0xE6DD640u;
    static constexpr ::std::uintptr_t kRva_GetHeadFramePrefabPath = 0xE6DD6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeadFrameUtils_TypeDefinitionIndex = 68761u;
#pragma pack(push, 1)
class HeadFrameUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsDisplayHeadFrame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsDisplayHeadFrame { static constexpr ::std::uintptr_t rva = 0xE6DD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplayHeadFrame"; using Fn = Fn_get_IsDisplayHeadFrame; };
    static ::System::Boolean get_IsDisplayHeadFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEUTILS_GET_ISDISPLAYHEADFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEUTILS_GET_ISDISPLAYHEADFRAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HasHeadFrame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_HasHeadFrame { static constexpr ::std::uintptr_t rva = 0xE6DD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasHeadFrame"; using Fn = Fn_get_HasHeadFrame; };
    static ::System::Boolean get_HasHeadFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEUTILS_GET_HASHEADFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEUTILS_GET_HASHEADFRAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPlayerHeadFrameInfoIfDisplay = ::RPG::Client::HeadFrameInfo* (*)(const ::MethodInfo*);
    struct Hook_GetPlayerHeadFrameInfoIfDisplay { static constexpr ::std::uintptr_t rva = 0xE6DD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerHeadFrameInfoIfDisplay"; using Fn = Fn_GetPlayerHeadFrameInfoIfDisplay; };
    static ::RPG::Client::HeadFrameInfo* GetPlayerHeadFrameInfoIfDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEUTILS_GETPLAYERHEADFRAMEINFOIFDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeadFrameInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEUTILS_GETPLAYERHEADFRAMEINFOIFDISPLAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SwitchDisplayState = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SwitchDisplayState { static constexpr ::std::uintptr_t rva = 0xE6DD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchDisplayState"; using Fn = Fn_SwitchDisplayState; };
    static ::System::Void SwitchDisplayState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEUTILS_SWITCHDISPLAYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEUTILS_SWITCHDISPLAYSTATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetHeadFramePrefabPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHeadFramePrefabPath { static constexpr ::std::uintptr_t rva = 0xE6DD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeadFramePrefabPath"; using Fn = Fn_GetHeadFramePrefabPath; };
    static ::System::String* GetHeadFramePrefabPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEADFRAMEUTILS_GETHEADFRAMEPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEADFRAMEUTILS_GETHEADFRAMEPREFABPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeadFrameUtils) == 0x10, "HeadFrameUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
