#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOUDUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xDE31400)
#define RPG_CLIENT_CLOUDUTILS_GETCLIPBOARDTEXTFROMSDK_OFFSET UNITYSDK_OFFSET(0xDE30CD0)
#define RPG_CLIENT_CLOUDUTILS_ONGETCLIPBOARDDATA_OFFSET UNITYSDK_OFFSET(0xDE30E00)
#define RPG_CLIENT_CLOUDUTILS_KEEPALIVEBYAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xDE31100)
#define RPG_CLIENT_CLOUDUTILS_ISCLOUDGAMEURLCONFIGURATED_OFFSET UNITYSDK_OFFSET(0xDE31370)

namespace RPG::Client {
namespace offsets {
struct CloudUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__clipboardCallback = 0x21BF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE31400u;
    static constexpr ::std::uintptr_t kRva_GetClipboardTextFromSDK = 0xDE30CD0u;
    static constexpr ::std::uintptr_t kRva_OnGetClipBoardData = 0xDE30E00u;
    static constexpr ::std::uintptr_t kRva_KeepAliveByAutoBattle = 0xDE31100u;
    static constexpr ::std::uintptr_t kRva_IsCloudGameUrlConfigurated = 0xDE31370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudUtils_TypeDefinitionIndex = 62281u;
#pragma pack(push, 1)
class CloudUtils : public ::Il2CppObject {
public:
    using GameControlSendType = ::RPG::Client::CloudUtils__GameControlSendType;
    using GameControlReceiveType = ::RPG::Client::CloudUtils__GameControlReceiveType;
    using u_u_O = ::RPG::Client::CloudUtils__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__clipboardCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CloudUtils_TypeDefinitionIndex, 0x21BF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE31400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClipboardTextFromSDK = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetClipboardTextFromSDK { static constexpr ::std::uintptr_t rva = 0xDE30CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClipboardTextFromSDK"; using Fn = Fn_GetClipboardTextFromSDK; };
    static ::System::Void GetClipboardTextFromSDK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUTILS_GETCLIPBOARDTEXTFROMSDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUTILS_GETCLIPBOARDTEXTFROMSDK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnGetClipBoardData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnGetClipBoardData { static constexpr ::std::uintptr_t rva = 0xDE30E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetClipBoardData"; using Fn = Fn_OnGetClipBoardData; };
    static ::System::Void OnGetClipBoardData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUTILS_ONGETCLIPBOARDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUTILS_ONGETCLIPBOARDDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KeepAliveByAutoBattle = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_KeepAliveByAutoBattle { static constexpr ::std::uintptr_t rva = 0xDE31100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeepAliveByAutoBattle"; using Fn = Fn_KeepAliveByAutoBattle; };
    static ::System::Void KeepAliveByAutoBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUTILS_KEEPALIVEBYAUTOBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUTILS_KEEPALIVEBYAUTOBATTLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCloudGameUrlConfigurated = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCloudGameUrlConfigurated { static constexpr ::std::uintptr_t rva = 0xDE31370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCloudGameUrlConfigurated"; using Fn = Fn_IsCloudGameUrlConfigurated; };
    static ::System::Boolean IsCloudGameUrlConfigurated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOUDUTILS_ISCLOUDGAMEURLCONFIGURATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOUDUTILS_ISCLOUDGAMEURLCONFIGURATED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudUtils) == 0x10, "CloudUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
