#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sh/ShareSource.h"

#define RPG_CLIENT_SHARESDK_CTOR_OFFSET UNITYSDK_OFFSET(0xF4DC930)
#define RPG_CLIENT_SHARESDK_GETSHARECHANNELLIST_OFFSET UNITYSDK_OFFSET(0xF4DC3F0)
#define RPG_CLIENT_SHARESDK_SHAREPHOTO_OFFSET UNITYSDK_OFFSET(0xF4DCDC0)
#define RPG_CLIENT_SHARESDK_SHAREBYCHANNELID_OFFSET UNITYSDK_OFFSET(0xF4DCF00)
#define RPG_CLIENT_SHARESDK_SHARE_OFFSET UNITYSDK_OFFSET(0xF4DD230)
#define RPG_CLIENT_SHARESDK_SHAREPHOTO_OFFSET_2 UNITYSDK_OFFSET(0xF4DDE10)
#define RPG_CLIENT_SHARESDK_ONSHARENOTIFICATION_OFFSET UNITYSDK_OFFSET(0xF4DDFA0)
#define RPG_CLIENT_SHARESDK_HANDLEHOYOLABPARAMS_OFFSET UNITYSDK_OFFSET(0xF4DD810)
#define RPG_CLIENT_SHARESDK_GETVALIDSHARECHANNELLIST_OFFSET UNITYSDK_OFFSET(0xF4DCBF0)
#define RPG_CLIENT_SHARESDK_ISCURLANGUAGEVALID_OFFSET UNITYSDK_OFFSET(0xF4DE1E0)
#define RPG_CLIENT_SHARESDK_GET_SHAREFUNCTIONENABLE_OFFSET UNITYSDK_OFFSET(0xF4DCA00)

namespace RPG::Client {
namespace offsets {
struct ShareSDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63641u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShareParams = 0x10u;
    static constexpr ::std::size_t kField_m_ShareSource = 0x18u;
    static constexpr ::std::size_t kField_m_ShareFunctionEnable = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4DC930u;
    static constexpr ::std::uintptr_t kRva_GetShareChannelList = 0xF4DC3F0u;
    static constexpr ::std::uintptr_t kRva_SharePhoto = 0xF4DCDC0u;
    static constexpr ::std::uintptr_t kRva_ShareByChannelID = 0xF4DCF00u;
    static constexpr ::std::uintptr_t kRva_Share = 0xF4DD230u;
    static constexpr ::std::uintptr_t kRva_m_SharePhoto = 0xF4DDE10u;
    static constexpr ::std::uintptr_t kRva_m_OnShareNotification = 0xF4DDFA0u;
    static constexpr ::std::uintptr_t kRva_m_HandleHoYoLabParams = 0xF4DD810u;
    static constexpr ::std::uintptr_t kRva_m_GetValidShareChannelList = 0xF4DCBF0u;
    static constexpr ::std::uintptr_t kRva_m_IsCurLanguageValid = 0xF4DE1E0u;
    static constexpr ::std::uintptr_t kRva_get_ShareFunctionEnable = 0xF4DCA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShareSDK_TypeDefinitionIndex = 63641u;
#pragma pack(push, 1)
class ShareSDK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::ShareSDK__u_u_c_u_DisplayClass2_0;
    ::EIEMOAANHHO* m_ShareParams; // 0x10
    ::RPG::Client::ShareSource m_ShareSource; // 0x18
    ::std::uint8_t m_ShareFunctionEnable[0x2]; // 0x1C (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4DC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShareChannelList = ::Il2CppList<::RPG::GameCore::ShareChannelConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShareChannelList { static constexpr ::std::uintptr_t rva = 0xF4DC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShareChannelList"; using Fn = Fn_GetShareChannelList; };
    ::Il2CppList<::RPG::GameCore::ShareChannelConfigRow*>* GetShareChannelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_GETSHARECHANNELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ShareChannelConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_GETSHARECHANNELLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SharePhoto = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PhotoGraphFilterImage*, ::RPG::Client::ShareSource, const ::MethodInfo*);
    struct Hook_SharePhoto { static constexpr ::std::uintptr_t rva = 0xF4DCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SharePhoto"; using Fn = Fn_SharePhoto; };
    ::System::Void SharePhoto(::System::UInt32 a1, ::RPG::Client::PhotoGraphFilterImage* a2, ::RPG::Client::ShareSource a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_SHAREPHOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PhotoGraphFilterImage*, ::RPG::Client::ShareSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_SHAREPHOTO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShareByChannelID = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::String*>*, ::RPG::Client::ShareSource, const ::MethodInfo*);
    struct Hook_ShareByChannelID { static constexpr ::std::uintptr_t rva = 0xF4DCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShareByChannelID"; using Fn = Fn_ShareByChannelID; };
    ::System::Void ShareByChannelID(::System::UInt32 a1, ::Il2CppList<::System::String*>* a2, ::RPG::Client::ShareSource a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_SHAREBYCHANNELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::String*>*, ::RPG::Client::ShareSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_SHAREBYCHANNELID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Share = ::System::Void (*)(void*, ::EIEMOAANHHO*, ::RPG::Client::ShareSource, const ::MethodInfo*);
    struct Hook_Share { static constexpr ::std::uintptr_t rva = 0xF4DD230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Share"; using Fn = Fn_Share; };
    ::System::Void Share(::EIEMOAANHHO* a1, ::RPG::Client::ShareSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_SHARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIEMOAANHHO*, ::RPG::Client::ShareSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_SHARE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SharePhoto = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::Byte>*, ::RPG::Client::ShareSource, const ::MethodInfo*);
    struct Hook_m_SharePhoto { static constexpr ::std::uintptr_t rva = 0xF4DDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SharePhoto"; using Fn = Fn_m_SharePhoto; };
    ::System::Void m_SharePhoto(::System::UInt32 a1, ::Il2CppArray<::System::Byte>* a2, ::RPG::Client::ShareSource a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_SHAREPHOTO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::Byte>*, ::RPG::Client::ShareSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_SHAREPHOTO_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnShareNotification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnShareNotification { static constexpr ::std::uintptr_t rva = 0xF4DDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnShareNotification"; using Fn = Fn_m_OnShareNotification; };
    ::System::Void m_OnShareNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_ONSHARENOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_ONSHARENOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleHoYoLabParams = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, ::GHFNPKEGLGN*, const ::MethodInfo*);
    struct Hook_m_HandleHoYoLabParams { static constexpr ::std::uintptr_t rva = 0xF4DD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleHoYoLabParams"; using Fn = Fn_m_HandleHoYoLabParams; };
    ::System::Void m_HandleHoYoLabParams(::MiHoYo::SDK::JSONObject* a1, ::GHFNPKEGLGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_HANDLEHOYOLABPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONObject*, ::GHFNPKEGLGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_HANDLEHOYOLABPARAMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetValidShareChannelList = ::Il2CppList<::RPG::GameCore::ShareChannelConfigRow*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetValidShareChannelList { static constexpr ::std::uintptr_t rva = 0xF4DCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetValidShareChannelList"; using Fn = Fn_m_GetValidShareChannelList; };
    ::Il2CppList<::RPG::GameCore::ShareChannelConfigRow*>* m_GetValidShareChannelList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_GETVALIDSHARECHANNELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ShareChannelConfigRow*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_GETVALIDSHARECHANNELLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCurLanguageValid = ::System::Boolean (*)(void*, ::RPG::GameCore::ShareChannelConfigRow*, const ::MethodInfo*);
    struct Hook_m_IsCurLanguageValid { static constexpr ::std::uintptr_t rva = 0xF4DE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCurLanguageValid"; using Fn = Fn_m_IsCurLanguageValid; };
    ::System::Boolean m_IsCurLanguageValid(::RPG::GameCore::ShareChannelConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_ISCURLANGUAGEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ShareChannelConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_ISCURLANGUAGEVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShareFunctionEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShareFunctionEnable { static constexpr ::std::uintptr_t rva = 0xF4DCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShareFunctionEnable"; using Fn = Fn_get_ShareFunctionEnable; };
    ::System::Boolean get_ShareFunctionEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHARESDK_GET_SHAREFUNCTIONENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHARESDK_GET_SHAREFUNCTIONENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShareSDK) == 0x20, "ShareSDK size mismatch");
static_assert(offsetof(ShareSDK, m_ShareParams) == 0x10, "ShareSDK.m_ShareParams offset mismatch");
static_assert(offsetof(ShareSDK, m_ShareSource) == 0x18, "ShareSDK.m_ShareSource offset mismatch");
static_assert(offsetof(ShareSDK, m_ShareFunctionEnable) == 0x1C, "ShareSDK.m_ShareFunctionEnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
