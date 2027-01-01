#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CTOR_OFFSET UNITYSDK_OFFSET(0xB926290)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CCTOR_OFFSET UNITYSDK_OFFSET(0xB93AD30)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_FRIENDLIST_OFFSET UNITYSDK_OFFSET(0xB939090)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONFRIENDLISTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB937E10)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_BLOCKLIST_OFFSET UNITYSDK_OFFSET(0xB939700)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONBLOCKLISTCALLBACK_OFFSET UNITYSDK_OFFSET(0xB938260)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_USERPROFILE_OFFSET UNITYSDK_OFFSET(0xB939D70)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONUSERPROFILECALLBACK_OFFSET UNITYSDK_OFFSET(0xB9386B0)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_PRESENCE_OFFSET UNITYSDK_OFFSET(0xB93A3E0)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONPRESENCECALLBACK_OFFSET UNITYSDK_OFFSET(0xB938B00)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_REGISTERSOCIALUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0xB93AA50)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CLEARSOCIALUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0xB92F3D0)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONSOCIALUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0xB938F50)
#define MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CLEANUPTIMEDOUTCALLBACKS_OFFSET UNITYSDK_OFFSET(0xB931E60)

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelSocialServices_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48409u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_presenceCallbacks = 0x69DD0u;
    static constexpr ::std::uint32_t kStatic_s_userProfileThunk = 0x69DD8u;
    static constexpr ::std::uint32_t kStatic_s_presenceThunk = 0x69DE0u;
    static constexpr ::std::uint32_t kStatic_s_socialUpdateCallback = 0x69DE8u;
    static constexpr ::std::uint32_t kStatic_s_friendListCallbacks = 0x69DF0u;
    static constexpr ::std::uint32_t kStatic_s_userProfileLock = 0x69DF8u;
    static constexpr ::std::uint32_t kStatic_s_userProfileTimeouts = 0x69E00u;
    static constexpr ::std::uint32_t kStatic_s_presenceTimeouts = 0x69E08u;
    static constexpr ::std::uint32_t kStatic_s_friendListThunk = 0x69E10u;
    static constexpr ::std::uint32_t kStatic_s_blockListCallbacks = 0x69E18u;
    static constexpr ::std::uint32_t kStatic_s_blockListThunk = 0x69E20u;
    static constexpr ::std::uint32_t kStatic_s_friendListTimeouts = 0x69E28u;
    static constexpr ::std::uint32_t kStatic_s_presenceLock = 0x69E30u;
    static constexpr ::std::uint32_t kStatic_s_blockListTimeouts = 0x69E38u;
    static constexpr ::std::uint32_t kStatic_s_friendListLock = 0x69E40u;
    static constexpr ::std::uint32_t kStatic_s_blockListLock = 0x69E48u;
    static constexpr ::std::uint32_t kStatic_s_userProfileCallbacks = 0x69E50u;
    static constexpr ::std::uint32_t kStatic_s_socialUpdateThunk = 0x69E58u;
    static constexpr ::std::uint32_t kStatic_s_socialUpdateRegistered = 0x15200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB926290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB93AD30u;
    static constexpr ::std::uintptr_t kRva_FriendList = 0xB939090u;
    static constexpr ::std::uintptr_t kRva_OnFriendListCallback = 0xB937E10u;
    static constexpr ::std::uintptr_t kRva_BlockList = 0xB939700u;
    static constexpr ::std::uintptr_t kRva_OnBlockListCallback = 0xB938260u;
    static constexpr ::std::uintptr_t kRva_UserProfile = 0xB939D70u;
    static constexpr ::std::uintptr_t kRva_OnUserProfileCallback = 0xB9386B0u;
    static constexpr ::std::uintptr_t kRva_Presence = 0xB93A3E0u;
    static constexpr ::std::uintptr_t kRva_OnPresenceCallback = 0xB938B00u;
    static constexpr ::std::uintptr_t kRva_RegisterSocialUpdateCallback = 0xB93AA50u;
    static constexpr ::std::uintptr_t kRva_ClearSocialUpdateCallback = 0xB92F3D0u;
    static constexpr ::std::uintptr_t kRva_OnSocialUpdateCallback = 0xB938F50u;
    static constexpr ::std::uintptr_t kRva_CleanupTimedOutCallbacks = 0xB931E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelSocialServices_TypeDefinitionIndex = 48409u;
#pragma pack(push, 1)
class HoYoChannelSocialServices : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::HoYoChannelSocialServices__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::HoYoChannelSocialServices__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::HoYoChannelSocialServices__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass28_0 = ::MiHoYo::SDK::HoYoChannelSocialServices__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass34_0 = ::MiHoYo::SDK::HoYoChannelSocialServices__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass34_1 = ::MiHoYo::SDK::HoYoChannelSocialServices__u_u_c_u_DisplayClass34_1;
    using u_u_c_u_DisplayClass34_2 = ::MiHoYo::SDK::HoYoChannelSocialServices__u_u_c_u_DisplayClass34_2;
    using u_u_c_u_DisplayClass34_3 = ::MiHoYo::SDK::HoYoChannelSocialServices__u_u_c_u_DisplayClass34_3;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_presenceCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69DD0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_userProfileThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69DD8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_presenceThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69DE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_socialUpdateCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69DE8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_friendListCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69DF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_userProfileLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69DF8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_userProfileTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E00u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_presenceTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E08u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_friendListThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E10u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_blockListCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E18u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_blockListThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E20u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_friendListTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E28u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_presenceLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E30u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::DateTime>** StaticGet_s_blockListTimeouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::DateTime>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E38u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_friendListLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_blockListLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E48u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_s_userProfileCallbacks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E50u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::HoYoChannelSDK__CallBack** StaticGet_s_socialUpdateThunk() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoChannelSDK__CallBack**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x69E58u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_socialUpdateRegistered() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelSocialServices_TypeDefinitionIndex, 0x15200u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB926290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB93AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FriendList = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelFriendListParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FriendList { static constexpr ::std::uintptr_t rva = 0xB939090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FriendList"; using Fn = Fn_FriendList; };
    ::System::Void FriendList(::MiHoYo::SDK::PC::OS::HoYoChannelFriendListParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_FRIENDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelFriendListParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_FRIENDLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnFriendListCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnFriendListCallback { static constexpr ::std::uintptr_t rva = 0xB937E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFriendListCallback"; using Fn = Fn_OnFriendListCallback; };
    static ::System::Void OnFriendListCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONFRIENDLISTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONFRIENDLISTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BlockList = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelBlockListParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BlockList { static constexpr ::std::uintptr_t rva = 0xB939700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockList"; using Fn = Fn_BlockList; };
    ::System::Void BlockList(::MiHoYo::SDK::PC::OS::HoYoChannelBlockListParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_BLOCKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelBlockListParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_BLOCKLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnBlockListCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnBlockListCallback { static constexpr ::std::uintptr_t rva = 0xB938260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBlockListCallback"; using Fn = Fn_OnBlockListCallback; };
    static ::System::Void OnBlockListCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONBLOCKLISTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONBLOCKLISTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UserProfile = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelUserProfileParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UserProfile { static constexpr ::std::uintptr_t rva = 0xB939D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UserProfile"; using Fn = Fn_UserProfile; };
    ::System::Void UserProfile(::MiHoYo::SDK::PC::OS::HoYoChannelUserProfileParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_USERPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelUserProfileParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_USERPROFILE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUserProfileCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnUserProfileCallback { static constexpr ::std::uintptr_t rva = 0xB9386B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUserProfileCallback"; using Fn = Fn_OnUserProfileCallback; };
    static ::System::Void OnUserProfileCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONUSERPROFILECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONUSERPROFILECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Presence = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Presence { static constexpr ::std::uintptr_t rva = 0xB93A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Presence"; using Fn = Fn_Presence; };
    ::System::Void Presence(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_PRESENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceParams*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_PRESENCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPresenceCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPresenceCallback { static constexpr ::std::uintptr_t rva = 0xB938B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPresenceCallback"; using Fn = Fn_OnPresenceCallback; };
    static ::System::Void OnPresenceCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONPRESENCECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONPRESENCECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterSocialUpdateCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterSocialUpdateCallback { static constexpr ::std::uintptr_t rva = 0xB93AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSocialUpdateCallback"; using Fn = Fn_RegisterSocialUpdateCallback; };
    ::System::Void RegisterSocialUpdateCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_REGISTERSOCIALUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_REGISTERSOCIALUPDATECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSocialUpdateCallback = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearSocialUpdateCallback { static constexpr ::std::uintptr_t rva = 0xB92F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSocialUpdateCallback"; using Fn = Fn_ClearSocialUpdateCallback; };
    static ::System::Void ClearSocialUpdateCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CLEARSOCIALUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CLEARSOCIALUPDATECALLBACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnSocialUpdateCallback = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnSocialUpdateCallback { static constexpr ::std::uintptr_t rva = 0xB938F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSocialUpdateCallback"; using Fn = Fn_OnSocialUpdateCallback; };
    static ::System::Void OnSocialUpdateCallback(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONSOCIALUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_ONSOCIALUPDATECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CleanupTimedOutCallbacks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupTimedOutCallbacks { static constexpr ::std::uintptr_t rva = 0xB931E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupTimedOutCallbacks"; using Fn = Fn_CleanupTimedOutCallbacks; };
    static ::System::Void CleanupTimedOutCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CLEANUPTIMEDOUTCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOCHANNELSOCIALSERVICES_CLEANUPTIMEDOUTCALLBACKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelSocialServices) == 0x10, "HoYoChannelSocialServices size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
