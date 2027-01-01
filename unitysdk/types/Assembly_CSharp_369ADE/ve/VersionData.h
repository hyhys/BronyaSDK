#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/e_/E_PakType.h"

#define RPG_GAMECORE_VERSIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD039C0)
#define RPG_GAMECORE_VERSIONDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD08CE0)
#define RPG_GAMECORE_VERSIONDATA_LOADCLIENTVERSIONDATA_OFFSET UNITYSDK_OFFSET(0xFD03B40)
#define RPG_GAMECORE_VERSIONDATA_LOADVERSIONDATA_OFFSET UNITYSDK_OFFSET(0xFD05A20)
#define RPG_GAMECORE_VERSIONDATA_LOADVERSIONDATAFROMBINARY_OFFSET UNITYSDK_OFFSET(0xFD05A70)
#define RPG_GAMECORE_VERSIONDATA_LOADVERSIONDATAFROMTEXT_OFFSET UNITYSDK_OFFSET(0xFD05F10)
#define RPG_GAMECORE_VERSIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xFD07950)
#define RPG_GAMECORE_VERSIONDATA_TICK_OFFSET UNITYSDK_OFFSET(0xFD079E0)
#define RPG_GAMECORE_VERSIONDATA_GETVERSIONSTRING_OFFSET UNITYSDK_OFFSET(0xFD07A40)
#define RPG_GAMECORE_VERSIONDATA_GETTIMEBRANCH_OFFSET UNITYSDK_OFFSET(0xFD07BC0)
#define RPG_GAMECORE_VERSIONDATA_GETSERVERPAKTYPEVERSION_OFFSET UNITYSDK_OFFSET(0xFD07C40)
#define RPG_GAMECORE_VERSIONDATA_GETCLIENTPAKTYPEVERSION_OFFSET UNITYSDK_OFFSET(0xFD07DF0)
#define RPG_GAMECORE_VERSIONDATA_GETCLIENTPAKTYPEVERSIONNOBRANCH_OFFSET UNITYSDK_OFFSET(0xFD07B70)
#define RPG_GAMECORE_VERSIONDATA_ISBETABRANCH_OFFSET UNITYSDK_OFFSET(0xFD07E40)
#define RPG_GAMECORE_VERSIONDATA_GETPAKTYPEVERSION_OFFSET UNITYSDK_OFFSET(0xFD07C90)
#define RPG_GAMECORE_VERSIONDATA_GETPLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0xFD07EC0)
#define RPG_GAMECORE_VERSIONDATA_CLEARCHANNELID_OFFSET UNITYSDK_OFFSET(0xFD07F10)
#define RPG_GAMECORE_VERSIONDATA_GETCHANNELID_OFFSET UNITYSDK_OFFSET(0xFD07F60)
#define RPG_GAMECORE_VERSIONDATA_GETSUBCHANNELID_OFFSET UNITYSDK_OFFSET(0xFD08080)
#define RPG_GAMECORE_VERSIONDATA_ISPAKTYPEEQUALPROD_OFFSET UNITYSDK_OFFSET(0xFD081A0)
#define RPG_GAMECORE_VERSIONDATA_GETDISPATCHSEED_OFFSET UNITYSDK_OFFSET(0xFD081F0)
#define RPG_GAMECORE_VERSIONDATA_GETASBVERSION_OFFSET UNITYSDK_OFFSET(0xFD08230)
#define RPG_GAMECORE_VERSIONDATA_GET_SDK_PS_CLIENT_ID_OFFSET UNITYSDK_OFFSET(0xFD08310)
#define RPG_GAMECORE_VERSIONDATA_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xFD08350)
#define RPG_GAMECORE_VERSIONDATA_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xFD05BB0)
#define RPG_GAMECORE_VERSIONDATA_READBINARYFROMFILE_OFFSET UNITYSDK_OFFSET(0xFD086D0)
#define RPG_GAMECORE_VERSIONDATA_WRITEBINARYTOFILE_OFFSET UNITYSDK_OFFSET(0xFD08730)
#define RPG_GAMECORE_VERSIONDATA_WRITEJSONTOFILE_OFFSET UNITYSDK_OFFSET(0xFD089B0)
#define RPG_GAMECORE_VERSIONDATA_SETCHANNELID_OFFSET UNITYSDK_OFFSET(0xFD07FC0)
#define RPG_GAMECORE_VERSIONDATA_SETSUBCHANNELID_OFFSET UNITYSDK_OFFSET(0xFD080E0)
#define RPG_GAMECORE_VERSIONDATA_SETVERSIONINDEV_OFFSET UNITYSDK_OFFSET(0xFD08A00)
#define RPG_GAMECORE_VERSIONDATA_GET_BRANCH_OFFSET UNITYSDK_OFFSET(0xFD08A40)
#define RPG_GAMECORE_VERSIONDATA_SET_BRANCH_OFFSET UNITYSDK_OFFSET(0xFD08A50)
#define RPG_GAMECORE_VERSIONDATA_GET_REVISION_OFFSET UNITYSDK_OFFSET(0xFD08A60)
#define RPG_GAMECORE_VERSIONDATA_SET_REVISION_OFFSET UNITYSDK_OFFSET(0xFD08A70)
#define RPG_GAMECORE_VERSIONDATA_GET_TIME_OFFSET UNITYSDK_OFFSET(0xFD08A80)
#define RPG_GAMECORE_VERSIONDATA_SET_TIME_OFFSET UNITYSDK_OFFSET(0xFD08A90)
#define RPG_GAMECORE_VERSIONDATA_GET_MAJORVERSION_OFFSET UNITYSDK_OFFSET(0xFD08AA0)
#define RPG_GAMECORE_VERSIONDATA_SET_MAJORVERSION_OFFSET UNITYSDK_OFFSET(0xFD08AB0)
#define RPG_GAMECORE_VERSIONDATA_GET_MINORVERSION_OFFSET UNITYSDK_OFFSET(0xFD08AC0)
#define RPG_GAMECORE_VERSIONDATA_SET_MINORVERSION_OFFSET UNITYSDK_OFFSET(0xFD08AD0)
#define RPG_GAMECORE_VERSIONDATA_GET_PATCHVERSION_OFFSET UNITYSDK_OFFSET(0xFD08AE0)
#define RPG_GAMECORE_VERSIONDATA_SET_PATCHVERSION_OFFSET UNITYSDK_OFFSET(0xFD08AF0)
#define RPG_GAMECORE_VERSIONDATA_GET_GAMECOREVERSION_OFFSET UNITYSDK_OFFSET(0xFD08B00)
#define RPG_GAMECORE_VERSIONDATA_SET_GAMECOREVERSION_OFFSET UNITYSDK_OFFSET(0xFD08B10)
#define RPG_GAMECORE_VERSIONDATA_GET_PAKTYPE_OFFSET UNITYSDK_OFFSET(0xFD08B20)
#define RPG_GAMECORE_VERSIONDATA_SET_PAKTYPE_OFFSET UNITYSDK_OFFSET(0xFD08B30)
#define RPG_GAMECORE_VERSIONDATA_GET_PAKTYPEDETAIL_OFFSET UNITYSDK_OFFSET(0xFD08B40)
#define RPG_GAMECORE_VERSIONDATA_SET_PAKTYPEDETAIL_OFFSET UNITYSDK_OFFSET(0xFD08B50)
#define RPG_GAMECORE_VERSIONDATA_GET_DISPATCHSEED_OFFSET UNITYSDK_OFFSET(0xFD08B60)
#define RPG_GAMECORE_VERSIONDATA_SET_DISPATCHSEED_OFFSET UNITYSDK_OFFSET(0xFD08B70)
#define RPG_GAMECORE_VERSIONDATA_GET_CHANNELID_OFFSET UNITYSDK_OFFSET(0xFD08B80)
#define RPG_GAMECORE_VERSIONDATA_SET_CHANNELID_OFFSET UNITYSDK_OFFSET(0xFD08B90)
#define RPG_GAMECORE_VERSIONDATA_GET_SUBCHANNELID_OFFSET UNITYSDK_OFFSET(0xFD08BA0)
#define RPG_GAMECORE_VERSIONDATA_SET_SUBCHANNELID_OFFSET UNITYSDK_OFFSET(0xFD08BB0)
#define RPG_GAMECORE_VERSIONDATA_GET_ISENABLEEXCLUDEASSET_OFFSET UNITYSDK_OFFSET(0xFD08BC0)
#define RPG_GAMECORE_VERSIONDATA_SET_ISENABLEEXCLUDEASSET_OFFSET UNITYSDK_OFFSET(0xFD08BD0)
#define RPG_GAMECORE_VERSIONDATA_GET_SDK_PS_CLIENT_ID_OFFSET_2 UNITYSDK_OFFSET(0xFD08BE0)
#define RPG_GAMECORE_VERSIONDATA_SET_SDK_PS_CLIENT_ID_OFFSET UNITYSDK_OFFSET(0xFD08BF0)
#define RPG_GAMECORE_VERSIONDATA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xFD08C00)
#define RPG_GAMECORE_VERSIONDATA_SET_VERSION_OFFSET UNITYSDK_OFFSET(0xFD08C30)
#define RPG_GAMECORE_VERSIONDATA_GET_BUILDID_OFFSET UNITYSDK_OFFSET(0xFD08C70)
#define RPG_GAMECORE_VERSIONDATA_SET_BUILDID_OFFSET UNITYSDK_OFFSET(0xFD08CA0)

namespace RPG::GameCore {
namespace offsets {
struct VersionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61677u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Time_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DispatchSeed_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChannelId_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Branch_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PakTypeDetail_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SubChannelId_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_AssetVersion = 0x40u;
    static constexpr ::std::size_t kField_m_Sdk_PS_Client_Id_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_UpdateVersionInfoIns = 0x50u;
    static constexpr ::std::size_t kField_m_MajorVersion_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_GameCoreVersion_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_PatchVersion_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Revision_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_MinorVersion_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_PakType_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_IsEnableExcludeAsset_k_u_BackingField = 0x70u;
    static constexpr ::std::uint32_t kStatic_m_BuildId_k_u_BackingField = 0xCCB0u;
    static constexpr ::std::uint32_t kStatic_s_VersionFilePath = 0xCCB8u;
    static constexpr ::std::uint32_t kStatic_m_Version_k_u_BackingField = 0xCCC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD039C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD08CE0u;
    static constexpr ::std::uintptr_t kRva_m_LoadClientVersionData = 0xFD03B40u;
    static constexpr ::std::uintptr_t kRva_LoadVersionData = 0xFD05A20u;
    static constexpr ::std::uintptr_t kRva_LoadVersionDataFromBinary = 0xFD05A70u;
    static constexpr ::std::uintptr_t kRva_LoadVersionDataFromText = 0xFD05F10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFD07950u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFD079E0u;
    static constexpr ::std::uintptr_t kRva_GetVersionString = 0xFD07A40u;
    static constexpr ::std::uintptr_t kRva_GetTimeBranch = 0xFD07BC0u;
    static constexpr ::std::uintptr_t kRva_GetServerPakTypeVersion = 0xFD07C40u;
    static constexpr ::std::uintptr_t kRva_GetClientPakTypeVersion = 0xFD07DF0u;
    static constexpr ::std::uintptr_t kRva_GetClientPakTypeVersionNoBranch = 0xFD07B70u;
    static constexpr ::std::uintptr_t kRva_IsBetaBranch = 0xFD07E40u;
    static constexpr ::std::uintptr_t kRva_m_GetPakTypeVersion = 0xFD07C90u;
    static constexpr ::std::uintptr_t kRva_GetPlatformType = 0xFD07EC0u;
    static constexpr ::std::uintptr_t kRva_ClearChannelID = 0xFD07F10u;
    static constexpr ::std::uintptr_t kRva_GetChannelId = 0xFD07F60u;
    static constexpr ::std::uintptr_t kRva_GetSubChannelId = 0xFD08080u;
    static constexpr ::std::uintptr_t kRva_IsPakTypeEqualPROD = 0xFD081A0u;
    static constexpr ::std::uintptr_t kRva_GetDispatchSeed = 0xFD081F0u;
    static constexpr ::std::uintptr_t kRva_GetAsbVersion = 0xFD08230u;
    static constexpr ::std::uintptr_t kRva_Get_Sdk_PS_Client_Id = 0xFD08310u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0xFD08350u;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0xFD05BB0u;
    static constexpr ::std::uintptr_t kRva_ReadBinaryFromFile = 0xFD086D0u;
    static constexpr ::std::uintptr_t kRva_WriteBinaryToFile = 0xFD08730u;
    static constexpr ::std::uintptr_t kRva_WriteJsonToFile = 0xFD089B0u;
    static constexpr ::std::uintptr_t kRva_m_SetChannelId = 0xFD07FC0u;
    static constexpr ::std::uintptr_t kRva_m_SetSubChannelId = 0xFD080E0u;
    static constexpr ::std::uintptr_t kRva_SetVersionInDev = 0xFD08A00u;
    static constexpr ::std::uintptr_t kRva_get_Branch = 0xFD08A40u;
    static constexpr ::std::uintptr_t kRva_set_Branch = 0xFD08A50u;
    static constexpr ::std::uintptr_t kRva_get_Revision = 0xFD08A60u;
    static constexpr ::std::uintptr_t kRva_set_Revision = 0xFD08A70u;
    static constexpr ::std::uintptr_t kRva_get_Time = 0xFD08A80u;
    static constexpr ::std::uintptr_t kRva_set_Time = 0xFD08A90u;
    static constexpr ::std::uintptr_t kRva_get_MajorVersion = 0xFD08AA0u;
    static constexpr ::std::uintptr_t kRva_set_MajorVersion = 0xFD08AB0u;
    static constexpr ::std::uintptr_t kRva_get_MinorVersion = 0xFD08AC0u;
    static constexpr ::std::uintptr_t kRva_set_MinorVersion = 0xFD08AD0u;
    static constexpr ::std::uintptr_t kRva_get_PatchVersion = 0xFD08AE0u;
    static constexpr ::std::uintptr_t kRva_set_PatchVersion = 0xFD08AF0u;
    static constexpr ::std::uintptr_t kRva_get_GameCoreVersion = 0xFD08B00u;
    static constexpr ::std::uintptr_t kRva_set_GameCoreVersion = 0xFD08B10u;
    static constexpr ::std::uintptr_t kRva_get_PakType = 0xFD08B20u;
    static constexpr ::std::uintptr_t kRva_set_PakType = 0xFD08B30u;
    static constexpr ::std::uintptr_t kRva_get_PakTypeDetail = 0xFD08B40u;
    static constexpr ::std::uintptr_t kRva_set_PakTypeDetail = 0xFD08B50u;
    static constexpr ::std::uintptr_t kRva_get_DispatchSeed = 0xFD08B60u;
    static constexpr ::std::uintptr_t kRva_set_DispatchSeed = 0xFD08B70u;
    static constexpr ::std::uintptr_t kRva_get_ChannelId = 0xFD08B80u;
    static constexpr ::std::uintptr_t kRva_set_ChannelId = 0xFD08B90u;
    static constexpr ::std::uintptr_t kRva_get_SubChannelId = 0xFD08BA0u;
    static constexpr ::std::uintptr_t kRva_set_SubChannelId = 0xFD08BB0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnableExcludeAsset = 0xFD08BC0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnableExcludeAsset = 0xFD08BD0u;
    static constexpr ::std::uintptr_t kRva_get_Sdk_PS_Client_Id = 0xFD08BE0u;
    static constexpr ::std::uintptr_t kRva_set_Sdk_PS_Client_Id = 0xFD08BF0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xFD08C00u;
    static constexpr ::std::uintptr_t kRva_set_Version = 0xFD08C30u;
    static constexpr ::std::uintptr_t kRva_get_BuildId = 0xFD08C70u;
    static constexpr ::std::uintptr_t kRva_set_BuildId = 0xFD08CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionData_TypeDefinitionIndex = 61677u;
#pragma pack(push, 1)
class VersionData : public ::Il2CppObject {
public:
    ::System::String* m_Time_k_u_BackingField; // 0x10
    ::System::String* m_DispatchSeed_k_u_BackingField; // 0x18
    ::System::String* m_ChannelId_k_u_BackingField; // 0x20
    ::System::String* m_Branch_k_u_BackingField; // 0x28
    ::System::String* m_PakTypeDetail_k_u_BackingField; // 0x30
    ::System::String* m_SubChannelId_k_u_BackingField; // 0x38
    ::EHNACJOODNL* AssetVersion; // 0x40
    ::System::String* m_Sdk_PS_Client_Id_k_u_BackingField; // 0x48
    ::PKKGCBHDFNK* UpdateVersionInfoIns; // 0x50
    ::System::UInt32 m_MajorVersion_k_u_BackingField; // 0x58
    ::System::UInt32 m_GameCoreVersion_k_u_BackingField; // 0x5C
    ::System::UInt32 m_PatchVersion_k_u_BackingField; // 0x60
    ::System::UInt32 m_Revision_k_u_BackingField; // 0x64
    ::System::UInt32 m_MinorVersion_k_u_BackingField; // 0x68
    ::RPG::GameCore::E_PakType m_PakType_k_u_BackingField; // 0x6C
    ::System::Boolean m_IsEnableExcludeAsset_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_BuildId_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(VersionData_TypeDefinitionIndex, 0xCCB0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_s_VersionFilePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(VersionData_TypeDefinitionIndex, 0xCCB8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_Version_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(VersionData_TypeDefinitionIndex, 0xCCC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD039C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD08CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadClientVersionData = ::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_m_LoadClientVersionData { static constexpr ::std::uintptr_t rva = 0xFD03B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadClientVersionData"; using Fn = Fn_m_LoadClientVersionData; };
    ::System::Void m_LoadClientVersionData(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_LOADCLIENTVERSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_LOADCLIENTVERSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadVersionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadVersionData { static constexpr ::std::uintptr_t rva = 0xFD05A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadVersionData"; using Fn = Fn_LoadVersionData; };
    ::System::Void LoadVersionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_LOADVERSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_LOADVERSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadVersionDataFromBinary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadVersionDataFromBinary { static constexpr ::std::uintptr_t rva = 0xFD05A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadVersionDataFromBinary"; using Fn = Fn_LoadVersionDataFromBinary; };
    ::System::Void LoadVersionDataFromBinary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_LOADVERSIONDATAFROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_LOADVERSIONDATAFROMBINARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadVersionDataFromText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadVersionDataFromText { static constexpr ::std::uintptr_t rva = 0xFD05F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadVersionDataFromText"; using Fn = Fn_LoadVersionDataFromText; };
    ::System::Void LoadVersionDataFromText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_LOADVERSIONDATAFROMTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_LOADVERSIONDATAFROMTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFD07950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFD079E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVersionString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetVersionString { static constexpr ::std::uintptr_t rva = 0xFD07A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVersionString"; using Fn = Fn_GetVersionString; };
    ::System::String* GetVersionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETVERSIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETVERSIONSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeBranch = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeBranch { static constexpr ::std::uintptr_t rva = 0xFD07BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeBranch"; using Fn = Fn_GetTimeBranch; };
    ::System::String* GetTimeBranch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETTIMEBRANCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETTIMEBRANCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetServerPakTypeVersion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerPakTypeVersion { static constexpr ::std::uintptr_t rva = 0xFD07C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerPakTypeVersion"; using Fn = Fn_GetServerPakTypeVersion; };
    ::System::String* GetServerPakTypeVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETSERVERPAKTYPEVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETSERVERPAKTYPEVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClientPakTypeVersion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClientPakTypeVersion { static constexpr ::std::uintptr_t rva = 0xFD07DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClientPakTypeVersion"; using Fn = Fn_GetClientPakTypeVersion; };
    ::System::String* GetClientPakTypeVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETCLIENTPAKTYPEVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETCLIENTPAKTYPEVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetClientPakTypeVersionNoBranch = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClientPakTypeVersionNoBranch { static constexpr ::std::uintptr_t rva = 0xFD07B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClientPakTypeVersionNoBranch"; using Fn = Fn_GetClientPakTypeVersionNoBranch; };
    ::System::String* GetClientPakTypeVersionNoBranch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETCLIENTPAKTYPEVERSIONNOBRANCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETCLIENTPAKTYPEVERSIONNOBRANCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBetaBranch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBetaBranch { static constexpr ::std::uintptr_t rva = 0xFD07E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBetaBranch"; using Fn = Fn_IsBetaBranch; };
    ::System::Boolean IsBetaBranch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_ISBETABRANCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_ISBETABRANCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPakTypeVersion = ::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetPakTypeVersion { static constexpr ::std::uintptr_t rva = 0xFD07C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPakTypeVersion"; using Fn = Fn_m_GetPakTypeVersion; };
    ::System::String* m_GetPakTypeVersion(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETPAKTYPEVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETPAKTYPEVERSION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPlatformType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlatformType { static constexpr ::std::uintptr_t rva = 0xFD07EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatformType"; using Fn = Fn_GetPlatformType; };
    ::System::UInt32 GetPlatformType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETPLATFORMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETPLATFORMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearChannelID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearChannelID { static constexpr ::std::uintptr_t rva = 0xFD07F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearChannelID"; using Fn = Fn_ClearChannelID; };
    ::System::Void ClearChannelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_CLEARCHANNELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_CLEARCHANNELID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChannelId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChannelId { static constexpr ::std::uintptr_t rva = 0xFD07F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChannelId"; using Fn = Fn_GetChannelId; };
    ::System::String* GetChannelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETCHANNELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETCHANNELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubChannelId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSubChannelId { static constexpr ::std::uintptr_t rva = 0xFD08080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubChannelId"; using Fn = Fn_GetSubChannelId; };
    ::System::String* GetSubChannelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETSUBCHANNELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETSUBCHANNELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPakTypeEqualPROD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPakTypeEqualPROD { static constexpr ::std::uintptr_t rva = 0xFD081A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPakTypeEqualPROD"; using Fn = Fn_IsPakTypeEqualPROD; };
    ::System::Boolean IsPakTypeEqualPROD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_ISPAKTYPEEQUALPROD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_ISPAKTYPEEQUALPROD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDispatchSeed = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDispatchSeed { static constexpr ::std::uintptr_t rva = 0xFD081F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDispatchSeed"; using Fn = Fn_GetDispatchSeed; };
    ::System::String* GetDispatchSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETDISPATCHSEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETDISPATCHSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAsbVersion = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAsbVersion { static constexpr ::std::uintptr_t rva = 0xFD08230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsbVersion"; using Fn = Fn_GetAsbVersion; };
    ::System::String* GetAsbVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GETASBVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GETASBVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Get_Sdk_PS_Client_Id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_Get_Sdk_PS_Client_Id { static constexpr ::std::uintptr_t rva = 0xFD08310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get_Sdk_PS_Client_Id"; using Fn = Fn_Get_Sdk_PS_Client_Id; };
    ::System::String* Get_Sdk_PS_Client_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_SDK_PS_CLIENT_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_SDK_PS_CLIENT_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::DDENCEMCKLN* (*)(void*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0xFD08350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::DDENCEMCKLN* Serialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDENCEMCKLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SERIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deserialize = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0xFD05BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::System::Void Deserialize(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_DESERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_DESERIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadBinaryFromFile = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadBinaryFromFile { static constexpr ::std::uintptr_t rva = 0xFD086D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBinaryFromFile"; using Fn = Fn_ReadBinaryFromFile; };
    ::System::Void ReadBinaryFromFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_READBINARYFROMFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_READBINARYFROMFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteBinaryToFile = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteBinaryToFile { static constexpr ::std::uintptr_t rva = 0xFD08730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteBinaryToFile"; using Fn = Fn_WriteBinaryToFile; };
    ::System::Void WriteBinaryToFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_WRITEBINARYTOFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_WRITEBINARYTOFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteJsonToFile = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteJsonToFile { static constexpr ::std::uintptr_t rva = 0xFD089B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteJsonToFile"; using Fn = Fn_WriteJsonToFile; };
    ::System::Void WriteJsonToFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_WRITEJSONTOFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_WRITEJSONTOFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetChannelId = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetChannelId { static constexpr ::std::uintptr_t rva = 0xFD07FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetChannelId"; using Fn = Fn_m_SetChannelId; };
    ::System::Void m_SetChannelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SETCHANNELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SETCHANNELID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSubChannelId = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetSubChannelId { static constexpr ::std::uintptr_t rva = 0xFD080E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSubChannelId"; using Fn = Fn_m_SetSubChannelId; };
    ::System::Void m_SetSubChannelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SETSUBCHANNELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SETSUBCHANNELID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVersionInDev = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetVersionInDev { static constexpr ::std::uintptr_t rva = 0xFD08A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVersionInDev"; using Fn = Fn_SetVersionInDev; };
    static ::System::Void SetVersionInDev(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SETVERSIONINDEV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SETVERSIONINDEV_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Branch = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Branch { static constexpr ::std::uintptr_t rva = 0xFD08A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Branch"; using Fn = Fn_get_Branch; };
    ::System::String* get_Branch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_BRANCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_BRANCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Branch = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Branch { static constexpr ::std::uintptr_t rva = 0xFD08A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Branch"; using Fn = Fn_set_Branch; };
    ::System::Void set_Branch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_BRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_BRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Revision = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Revision { static constexpr ::std::uintptr_t rva = 0xFD08A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Revision"; using Fn = Fn_get_Revision; };
    ::System::UInt32 get_Revision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_REVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_REVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Revision = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Revision { static constexpr ::std::uintptr_t rva = 0xFD08A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Revision"; using Fn = Fn_set_Revision; };
    ::System::Void set_Revision(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_REVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_REVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Time = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Time { static constexpr ::std::uintptr_t rva = 0xFD08A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Time"; using Fn = Fn_get_Time; };
    ::System::String* get_Time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_TIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Time = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Time { static constexpr ::std::uintptr_t rva = 0xFD08A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Time"; using Fn = Fn_set_Time; };
    ::System::Void set_Time(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MajorVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MajorVersion { static constexpr ::std::uintptr_t rva = 0xFD08AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MajorVersion"; using Fn = Fn_get_MajorVersion; };
    ::System::UInt32 get_MajorVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_MAJORVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_MAJORVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MajorVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MajorVersion { static constexpr ::std::uintptr_t rva = 0xFD08AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MajorVersion"; using Fn = Fn_set_MajorVersion; };
    ::System::Void set_MajorVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_MAJORVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_MAJORVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinorVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinorVersion { static constexpr ::std::uintptr_t rva = 0xFD08AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinorVersion"; using Fn = Fn_get_MinorVersion; };
    ::System::UInt32 get_MinorVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_MINORVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_MINORVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinorVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MinorVersion { static constexpr ::std::uintptr_t rva = 0xFD08AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinorVersion"; using Fn = Fn_set_MinorVersion; };
    ::System::Void set_MinorVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_MINORVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_MINORVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PatchVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PatchVersion { static constexpr ::std::uintptr_t rva = 0xFD08AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PatchVersion"; using Fn = Fn_get_PatchVersion; };
    ::System::UInt32 get_PatchVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_PATCHVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_PATCHVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PatchVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PatchVersion { static constexpr ::std::uintptr_t rva = 0xFD08AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PatchVersion"; using Fn = Fn_set_PatchVersion; };
    ::System::Void set_PatchVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_PATCHVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_PATCHVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameCoreVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameCoreVersion { static constexpr ::std::uintptr_t rva = 0xFD08B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameCoreVersion"; using Fn = Fn_get_GameCoreVersion; };
    ::System::UInt32 get_GameCoreVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_GAMECOREVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_GAMECOREVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameCoreVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GameCoreVersion { static constexpr ::std::uintptr_t rva = 0xFD08B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameCoreVersion"; using Fn = Fn_set_GameCoreVersion; };
    ::System::Void set_GameCoreVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_GAMECOREVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_GAMECOREVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PakType = ::RPG::GameCore::E_PakType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PakType { static constexpr ::std::uintptr_t rva = 0xFD08B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PakType"; using Fn = Fn_get_PakType; };
    ::RPG::GameCore::E_PakType get_PakType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_PAKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::E_PakType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_PAKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PakType = ::System::Void (*)(void*, ::RPG::GameCore::E_PakType, const ::MethodInfo*);
    struct Hook_set_PakType { static constexpr ::std::uintptr_t rva = 0xFD08B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PakType"; using Fn = Fn_set_PakType; };
    ::System::Void set_PakType(::RPG::GameCore::E_PakType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_PAKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::E_PakType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_PAKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PakTypeDetail = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PakTypeDetail { static constexpr ::std::uintptr_t rva = 0xFD08B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PakTypeDetail"; using Fn = Fn_get_PakTypeDetail; };
    ::System::String* get_PakTypeDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_PAKTYPEDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_PAKTYPEDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PakTypeDetail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PakTypeDetail { static constexpr ::std::uintptr_t rva = 0xFD08B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PakTypeDetail"; using Fn = Fn_set_PakTypeDetail; };
    ::System::Void set_PakTypeDetail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_PAKTYPEDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_PAKTYPEDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DispatchSeed = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DispatchSeed { static constexpr ::std::uintptr_t rva = 0xFD08B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DispatchSeed"; using Fn = Fn_get_DispatchSeed; };
    ::System::String* get_DispatchSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_DISPATCHSEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_DISPATCHSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DispatchSeed = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DispatchSeed { static constexpr ::std::uintptr_t rva = 0xFD08B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DispatchSeed"; using Fn = Fn_set_DispatchSeed; };
    ::System::Void set_DispatchSeed(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_DISPATCHSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_DISPATCHSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChannelId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChannelId { static constexpr ::std::uintptr_t rva = 0xFD08B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChannelId"; using Fn = Fn_get_ChannelId; };
    ::System::String* get_ChannelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_CHANNELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_CHANNELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChannelId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ChannelId { static constexpr ::std::uintptr_t rva = 0xFD08B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChannelId"; using Fn = Fn_set_ChannelId; };
    ::System::Void set_ChannelId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_CHANNELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_CHANNELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubChannelId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubChannelId { static constexpr ::std::uintptr_t rva = 0xFD08BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubChannelId"; using Fn = Fn_get_SubChannelId; };
    ::System::String* get_SubChannelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_SUBCHANNELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_SUBCHANNELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubChannelId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SubChannelId { static constexpr ::std::uintptr_t rva = 0xFD08BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubChannelId"; using Fn = Fn_set_SubChannelId; };
    ::System::Void set_SubChannelId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_SUBCHANNELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_SUBCHANNELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnableExcludeAsset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnableExcludeAsset { static constexpr ::std::uintptr_t rva = 0xFD08BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnableExcludeAsset"; using Fn = Fn_get_IsEnableExcludeAsset; };
    ::System::Boolean get_IsEnableExcludeAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_ISENABLEEXCLUDEASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_ISENABLEEXCLUDEASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnableExcludeAsset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnableExcludeAsset { static constexpr ::std::uintptr_t rva = 0xFD08BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnableExcludeAsset"; using Fn = Fn_set_IsEnableExcludeAsset; };
    ::System::Void set_IsEnableExcludeAsset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_ISENABLEEXCLUDEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_ISENABLEEXCLUDEASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sdk_PS_Client_Id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sdk_PS_Client_Id { static constexpr ::std::uintptr_t rva = 0xFD08BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sdk_PS_Client_Id"; using Fn = Fn_get_Sdk_PS_Client_Id; };
    ::System::String* get_Sdk_PS_Client_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_SDK_PS_CLIENT_ID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_SDK_PS_CLIENT_ID_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Sdk_PS_Client_Id = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Sdk_PS_Client_Id { static constexpr ::std::uintptr_t rva = 0xFD08BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sdk_PS_Client_Id"; using Fn = Fn_set_Sdk_PS_Client_Id; };
    ::System::Void set_Sdk_PS_Client_Id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_SDK_PS_CLIENT_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_SDK_PS_CLIENT_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xFD08C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    static ::System::String* get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_VERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Version = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_Version { static constexpr ::std::uintptr_t rva = 0xFD08C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Version"; using Fn = Fn_set_Version; };
    static ::System::Void set_Version(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_VERSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BuildId = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_BuildId { static constexpr ::std::uintptr_t rva = 0xFD08C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuildId"; using Fn = Fn_get_BuildId; };
    static ::System::String* get_BuildId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_GET_BUILDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_GET_BUILDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_BuildId = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_BuildId { static constexpr ::std::uintptr_t rva = 0xFD08CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuildId"; using Fn = Fn_set_BuildId; };
    static ::System::Void set_BuildId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VERSIONDATA_SET_BUILDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VERSIONDATA_SET_BUILDID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionData) == 0x78, "VersionData size mismatch");
static_assert(offsetof(VersionData, m_Time_k_u_BackingField) == 0x10, "VersionData.m_Time_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_DispatchSeed_k_u_BackingField) == 0x18, "VersionData.m_DispatchSeed_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_ChannelId_k_u_BackingField) == 0x20, "VersionData.m_ChannelId_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_Branch_k_u_BackingField) == 0x28, "VersionData.m_Branch_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_PakTypeDetail_k_u_BackingField) == 0x30, "VersionData.m_PakTypeDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_SubChannelId_k_u_BackingField) == 0x38, "VersionData.m_SubChannelId_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, AssetVersion) == 0x40, "VersionData.AssetVersion offset mismatch");
static_assert(offsetof(VersionData, m_Sdk_PS_Client_Id_k_u_BackingField) == 0x48, "VersionData.m_Sdk_PS_Client_Id_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, UpdateVersionInfoIns) == 0x50, "VersionData.UpdateVersionInfoIns offset mismatch");
static_assert(offsetof(VersionData, m_MajorVersion_k_u_BackingField) == 0x58, "VersionData.m_MajorVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_GameCoreVersion_k_u_BackingField) == 0x5C, "VersionData.m_GameCoreVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_PatchVersion_k_u_BackingField) == 0x60, "VersionData.m_PatchVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_Revision_k_u_BackingField) == 0x64, "VersionData.m_Revision_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_MinorVersion_k_u_BackingField) == 0x68, "VersionData.m_MinorVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_PakType_k_u_BackingField) == 0x6C, "VersionData.m_PakType_k_u_BackingField offset mismatch");
static_assert(offsetof(VersionData, m_IsEnableExcludeAsset_k_u_BackingField) == 0x70, "VersionData.m_IsEnableExcludeAsset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
