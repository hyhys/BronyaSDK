#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7610)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DED7620)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GET_LATESTPROTOCOLINFO_OFFSET UNITYSDK_OFFSET(0x1DED5DE0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GETSERVERPROTOCOLINFO_OFFSET UNITYSDK_OFFSET(0x1DED5DF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ISUSERAGREEMENTENABLED_OFFSET UNITYSDK_OFFSET(0x1DED6190)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ISUSERAGREEMENTACCEPTEDLOCALLY_OFFSET UNITYSDK_OFFSET(0x1DED61F0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ISUSERAGREEMENTUPDATED_OFFSET UNITYSDK_OFFSET(0x1DED66C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_SAVELATESTPROTOCOLINFO_OFFSET UNITYSDK_OFFSET(0x1DED6CD0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ONGETLATESTPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DED71E0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GETLOCALPROTOCOLINFO_OFFSET UNITYSDK_OFFSET(0x1DED6470)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GETPROTOCOLVERSIONKEY_OFFSET UNITYSDK_OFFSET(0x1DED6FC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_SAVEPROTOCOLINFODATA_OFFSET UNITYSDK_OFFSET(0x1DED7050)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_LOADPROTOCOLINFODATA_OFFSET UNITYSDK_OFFSET(0x1DED74F0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct ProtocolManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8882u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__latestProtocolInfo = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1BE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DED7620u;
    static constexpr ::std::uintptr_t kRva_get_LatestProtocolInfo = 0x1DED5DE0u;
    static constexpr ::std::uintptr_t kRva_GetServerProtocolInfo = 0x1DED5DF0u;
    static constexpr ::std::uintptr_t kRva_IsUserAgreementEnabled = 0x1DED6190u;
    static constexpr ::std::uintptr_t kRva_IsUserAgreementAcceptedLocally = 0x1DED61F0u;
    static constexpr ::std::uintptr_t kRva_IsUserAgreementUpdated = 0x1DED66C0u;
    static constexpr ::std::uintptr_t kRva_SaveLatestProtocolInfo = 0x1DED6CD0u;
    static constexpr ::std::uintptr_t kRva_OnGetLatestProtocol = 0x1DED71E0u;
    static constexpr ::std::uintptr_t kRva_GetLocalProtocolInfo = 0x1DED6470u;
    static constexpr ::std::uintptr_t kRva_GetProtocolVersionKey = 0x1DED6FC0u;
    static constexpr ::std::uintptr_t kRva_SaveProtocolInfoData = 0x1DED7050u;
    static constexpr ::std::uintptr_t kRva_LoadProtocolInfoData = 0x1DED74F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager_TypeDefinitionIndex = 8882u;
#pragma pack(push, 1)
class ProtocolManager : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONNode* _latestProtocolInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::CXHandheld::ProtocolManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::CXHandheld::ProtocolManager**>(::Il2CppClass::GetStaticFieldFromIndex(ProtocolManager_TypeDefinitionIndex, 0x1BE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DED7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_LatestProtocolInfo = ::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestProtocolInfo { static constexpr ::std::uintptr_t rva = 0x1DED5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestProtocolInfo"; using Fn = Fn_get_LatestProtocolInfo; };
    ::MiHoYo::SDK::JSONNode* get_LatestProtocolInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GET_LATESTPROTOCOLINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GET_LATESTPROTOCOLINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetServerProtocolInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerProtocolInfo { static constexpr ::std::uintptr_t rva = 0x1DED5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerProtocolInfo"; using Fn = Fn_GetServerProtocolInfo; };
    ::System::Void GetServerProtocolInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GETSERVERPROTOCOLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GETSERVERPROTOCOLINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUserAgreementEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUserAgreementEnabled { static constexpr ::std::uintptr_t rva = 0x1DED6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUserAgreementEnabled"; using Fn = Fn_IsUserAgreementEnabled; };
    ::System::Boolean IsUserAgreementEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ISUSERAGREEMENTENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ISUSERAGREEMENTENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUserAgreementAcceptedLocally = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsUserAgreementAcceptedLocally { static constexpr ::std::uintptr_t rva = 0x1DED61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUserAgreementAcceptedLocally"; using Fn = Fn_IsUserAgreementAcceptedLocally; };
    ::System::Boolean IsUserAgreementAcceptedLocally(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ISUSERAGREEMENTACCEPTEDLOCALLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ISUSERAGREEMENTACCEPTEDLOCALLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUserAgreementUpdated = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsUserAgreementUpdated { static constexpr ::std::uintptr_t rva = 0x1DED66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUserAgreementUpdated"; using Fn = Fn_IsUserAgreementUpdated; };
    ::System::Boolean IsUserAgreementUpdated(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ISUSERAGREEMENTUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ISUSERAGREEMENTUPDATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveLatestProtocolInfo = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveLatestProtocolInfo { static constexpr ::std::uintptr_t rva = 0x1DED6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLatestProtocolInfo"; using Fn = Fn_SaveLatestProtocolInfo; };
    ::System::Void SaveLatestProtocolInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_SAVELATESTPROTOCOLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_SAVELATESTPROTOCOLINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetLatestProtocol = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetLatestProtocol { static constexpr ::std::uintptr_t rva = 0x1DED71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetLatestProtocol"; using Fn = Fn_OnGetLatestProtocol; };
    ::System::Void OnGetLatestProtocol(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ONGETLATESTPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_ONGETLATESTPROTOCOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalProtocolInfo = ::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLocalProtocolInfo { static constexpr ::std::uintptr_t rva = 0x1DED6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalProtocolInfo"; using Fn = Fn_GetLocalProtocolInfo; };
    ::MiHoYo::SDK::JSONNode* GetLocalProtocolInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GETLOCALPROTOCOLINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONNode* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GETLOCALPROTOCOLINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProtocolVersionKey = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetProtocolVersionKey { static constexpr ::std::uintptr_t rva = 0x1DED6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProtocolVersionKey"; using Fn = Fn_GetProtocolVersionKey; };
    ::System::String* GetProtocolVersionKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GETPROTOCOLVERSIONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_GETPROTOCOLVERSIONKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveProtocolInfoData = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveProtocolInfoData { static constexpr ::std::uintptr_t rva = 0x1DED7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveProtocolInfoData"; using Fn = Fn_SaveProtocolInfoData; };
    ::System::Boolean SaveProtocolInfoData(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_SAVEPROTOCOLINFODATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_SAVEPROTOCOLINFODATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadProtocolInfoData = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadProtocolInfoData { static constexpr ::std::uintptr_t rva = 0x1DED74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadProtocolInfoData"; using Fn = Fn_LoadProtocolInfoData; };
    ::System::String* LoadProtocolInfoData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_LOADPROTOCOLINFODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PROTOCOLMANAGER_LOADPROTOCOLINFODATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager) == 0x18, "ProtocolManager size mismatch");
static_assert(offsetof(ProtocolManager, _latestProtocolInfo) == 0x10, "ProtocolManager._latestProtocolInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
