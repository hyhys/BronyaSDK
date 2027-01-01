#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D2240)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYCANRECEIVE_OFFSET UNITYSDK_OFFSET(0xD8D0870)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASNOTICE_OFFSET UNITYSDK_OFFSET(0xD8D08E0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASGACHA_OFFSET UNITYSDK_OFFSET(0xD8D0950)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_LIVEACTIVITYCANRECEIVE_OFFSET UNITYSDK_OFFSET(0xD8D09C0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_LIVEACTIVITYHASRECEIVED_OFFSET UNITYSDK_OFFSET(0xD8D0A30)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_LIVESTREAMTOENTERNEW_OFFSET UNITYSDK_OFFSET(0xD8D0AA0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_SETLIVESTREAMTOENTERNEW_OFFSET UNITYSDK_OFFSET(0xD8D0C70)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_OVERSEASHASGACHA_OFFSET UNITYSDK_OFFSET(0xD8D0CD0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_OVERSEASHASREVEALED_OFFSET UNITYSDK_OFFSET(0xD8D0D40)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYHASOPEN_OFFSET UNITYSDK_OFFSET(0xD8D0DB0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYHASREWARD_OFFSET UNITYSDK_OFFSET(0xD8D0E00)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_INIT_OFFSET UNITYSDK_OFFSET(0xD8D0E70)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8D0FB0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_SDKUPDATEREDDOT_OFFSET UNITYSDK_OFFSET(0xD8D1000)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GETREDDOTCOUNT_OFFSET UNITYSDK_OFFSET(0xD8D1160)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_HASIMPORTANTREDDOT_OFFSET UNITYSDK_OFFSET(0xD8D1A20)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_HASNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xD8D1B80)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_ROLEACTIVITYCANRECEIVE_OFFSET UNITYSDK_OFFSET(0xD8D1850)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_SIGNINHASREWARD_OFFSET UNITYSDK_OFFSET(0xD8D15A0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASNOTICE_OFFSET UNITYSDK_OFFSET(0xD8D17A0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASREWARD_OFFSET UNITYSDK_OFFSET(0xD8D1AF0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_INITGROUPDATA_OFFSET UNITYSDK_OFFSET(0xD8D0EC0)
#define RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD8D20C0)

namespace RPG::Client {
namespace offsets {
struct Anniversary3RDCollectionRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64996u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotData = 0x10u;
    static constexpr ::std::size_t kField_m_Anniv3RDGroupData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D2240u;
    static constexpr ::std::uintptr_t kRva_get_BookActivityCanReceive = 0xD8D0870u;
    static constexpr ::std::uintptr_t kRva_get_BookActivityHasNotice = 0xD8D08E0u;
    static constexpr ::std::uintptr_t kRva_get_BookActivityHasGacha = 0xD8D0950u;
    static constexpr ::std::uintptr_t kRva_get_LiveActivityCanReceive = 0xD8D09C0u;
    static constexpr ::std::uintptr_t kRva_get_LiveActivityHasReceived = 0xD8D0A30u;
    static constexpr ::std::uintptr_t kRva_get_LiveStreamToEnterNew = 0xD8D0AA0u;
    static constexpr ::std::uintptr_t kRva_SetLiveStreamToEnterNew = 0xD8D0C70u;
    static constexpr ::std::uintptr_t kRva_get_OverseasHasGacha = 0xD8D0CD0u;
    static constexpr ::std::uintptr_t kRva_get_OverseasHasRevealed = 0xD8D0D40u;
    static constexpr ::std::uintptr_t kRva_get_WebActivityHasOpen = 0xD8D0DB0u;
    static constexpr ::std::uintptr_t kRva_get_WebActivityHasReward = 0xD8D0E00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8D0E70u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8D0FB0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_SDKUpdateRedDot = 0xD8D1000u;
    static constexpr ::std::uintptr_t kRva_GetRedDotCount = 0xD8D1160u;
    static constexpr ::std::uintptr_t kRva_HasImportantRedDot = 0xD8D1A20u;
    static constexpr ::std::uintptr_t kRva_HasNormalRedDot = 0xD8D1B80u;
    static constexpr ::std::uintptr_t kRva_get_RoleActivityCanReceive = 0xD8D1850u;
    static constexpr ::std::uintptr_t kRva_get_SignInHasReward = 0xD8D15A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDeliverHasNotice = 0xD8D17A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDeliverHasReward = 0xD8D1AF0u;
    static constexpr ::std::uintptr_t kRva_m_InitGroupData = 0xD8D0EC0u;
    static constexpr ::std::uintptr_t kRva_get_u_GroupID = 0xD8D20C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Anniversary3RDCollectionRedDotFilter_TypeDefinitionIndex = 64996u;
#pragma pack(push, 1)
class Anniversary3RDCollectionRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::LKFDAFLDMOI* m_RedDotData; // 0x10
    ::RPG::Client::AnniversaryCollectionGroupData* m_Anniv3RDGroupData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookActivityCanReceive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookActivityCanReceive { static constexpr ::std::uintptr_t rva = 0xD8D0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookActivityCanReceive"; using Fn = Fn_get_BookActivityCanReceive; };
    ::System::Boolean get_BookActivityCanReceive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYCANRECEIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYCANRECEIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookActivityHasNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookActivityHasNotice { static constexpr ::std::uintptr_t rva = 0xD8D08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookActivityHasNotice"; using Fn = Fn_get_BookActivityHasNotice; };
    ::System::Boolean get_BookActivityHasNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BookActivityHasGacha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BookActivityHasGacha { static constexpr ::std::uintptr_t rva = 0xD8D0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BookActivityHasGacha"; using Fn = Fn_get_BookActivityHasGacha; };
    ::System::Boolean get_BookActivityHasGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASGACHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_BOOKACTIVITYHASGACHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LiveActivityCanReceive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveActivityCanReceive { static constexpr ::std::uintptr_t rva = 0xD8D09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveActivityCanReceive"; using Fn = Fn_get_LiveActivityCanReceive; };
    ::System::Boolean get_LiveActivityCanReceive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_LIVEACTIVITYCANRECEIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_LIVEACTIVITYCANRECEIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LiveActivityHasReceived = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveActivityHasReceived { static constexpr ::std::uintptr_t rva = 0xD8D0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveActivityHasReceived"; using Fn = Fn_get_LiveActivityHasReceived; };
    ::System::Boolean get_LiveActivityHasReceived(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_LIVEACTIVITYHASRECEIVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_LIVEACTIVITYHASRECEIVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LiveStreamToEnterNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveStreamToEnterNew { static constexpr ::std::uintptr_t rva = 0xD8D0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveStreamToEnterNew"; using Fn = Fn_get_LiveStreamToEnterNew; };
    ::System::Boolean get_LiveStreamToEnterNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_LIVESTREAMTOENTERNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_LIVESTREAMTOENTERNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLiveStreamToEnterNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLiveStreamToEnterNew { static constexpr ::std::uintptr_t rva = 0xD8D0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLiveStreamToEnterNew"; using Fn = Fn_SetLiveStreamToEnterNew; };
    ::System::Void SetLiveStreamToEnterNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_SETLIVESTREAMTOENTERNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_SETLIVESTREAMTOENTERNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverseasHasGacha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverseasHasGacha { static constexpr ::std::uintptr_t rva = 0xD8D0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverseasHasGacha"; using Fn = Fn_get_OverseasHasGacha; };
    ::System::Boolean get_OverseasHasGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_OVERSEASHASGACHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_OVERSEASHASGACHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverseasHasRevealed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverseasHasRevealed { static constexpr ::std::uintptr_t rva = 0xD8D0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverseasHasRevealed"; using Fn = Fn_get_OverseasHasRevealed; };
    ::System::Boolean get_OverseasHasRevealed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_OVERSEASHASREVEALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_OVERSEASHASREVEALED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WebActivityHasOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebActivityHasOpen { static constexpr ::std::uintptr_t rva = 0xD8D0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebActivityHasOpen"; using Fn = Fn_get_WebActivityHasOpen; };
    ::System::Boolean get_WebActivityHasOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYHASOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYHASOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WebActivityHasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebActivityHasReward { static constexpr ::std::uintptr_t rva = 0xD8D0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebActivityHasReward"; using Fn = Fn_get_WebActivityHasReward; };
    ::System::Boolean get_WebActivityHasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYHASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_WEBACTIVITYHASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8D0E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8D0FB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SDKUpdateRedDot = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SDKUpdateRedDot { static constexpr ::std::uintptr_t rva = 0xD8D1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKUpdateRedDot"; using Fn = Fn_SDKUpdateRedDot; };
    ::System::Void SDKUpdateRedDot(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_SDKUPDATEREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_SDKUPDATEREDDOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRedDotCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRedDotCount { static constexpr ::std::uintptr_t rva = 0xD8D1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRedDotCount"; using Fn = Fn_GetRedDotCount; };
    ::System::UInt32 GetRedDotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GETREDDOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GETREDDOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasImportantRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasImportantRedDot { static constexpr ::std::uintptr_t rva = 0xD8D1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasImportantRedDot"; using Fn = Fn_HasImportantRedDot; };
    ::System::Boolean HasImportantRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_HASIMPORTANTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_HASIMPORTANTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNormalRedDot { static constexpr ::std::uintptr_t rva = 0xD8D1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNormalRedDot"; using Fn = Fn_HasNormalRedDot; };
    ::System::Boolean HasNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_HASNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_HASNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleActivityCanReceive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleActivityCanReceive { static constexpr ::std::uintptr_t rva = 0xD8D1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleActivityCanReceive"; using Fn = Fn_get_RoleActivityCanReceive; };
    ::System::Boolean get_RoleActivityCanReceive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_ROLEACTIVITYCANRECEIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_ROLEACTIVITYCANRECEIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SignInHasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SignInHasReward { static constexpr ::std::uintptr_t rva = 0xD8D15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SignInHasReward"; using Fn = Fn_get_SignInHasReward; };
    ::System::Boolean get_SignInHasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_SIGNINHASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_SIGNINHASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarDeliverHasNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDeliverHasNotice { static constexpr ::std::uintptr_t rva = 0xD8D17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDeliverHasNotice"; using Fn = Fn_get_AvatarDeliverHasNotice; };
    ::System::Boolean get_AvatarDeliverHasNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASNOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarDeliverHasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDeliverHasReward { static constexpr ::std::uintptr_t rva = 0xD8D1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDeliverHasReward"; using Fn = Fn_get_AvatarDeliverHasReward; };
    ::System::Boolean get_AvatarDeliverHasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_AVATARDELIVERHASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGroupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGroupData { static constexpr ::std::uintptr_t rva = 0xD8D0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGroupData"; using Fn = Fn_m_InitGroupData; };
    ::System::Void m_InitGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_INITGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_INITGROUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GroupID { static constexpr ::std::uintptr_t rva = 0xD8D20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GroupID"; using Fn = Fn_get_u_GroupID; };
    ::System::UInt32 get_u_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARY3RDCOLLECTIONREDDOTFILTER_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Anniversary3RDCollectionRedDotFilter) == 0x20, "Anniversary3RDCollectionRedDotFilter size mismatch");
static_assert(offsetof(Anniversary3RDCollectionRedDotFilter, m_RedDotData) == 0x10, "Anniversary3RDCollectionRedDotFilter.m_RedDotData offset mismatch");
static_assert(offsetof(Anniversary3RDCollectionRedDotFilter, m_Anniv3RDGroupData) == 0x18, "Anniversary3RDCollectionRedDotFilter.m_Anniv3RDGroupData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
