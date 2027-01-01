#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSIONUPDATEMGR_CTOR_OFFSET UNITYSDK_OFFSET(0xF8FADE0)
#define RPG_CLIENT_VERSIONUPDATEMGR_ISDOWNLOADEDALLASSETS_OFFSET UNITYSDK_OFFSET(0xF8F43E0)
#define RPG_CLIENT_VERSIONUPDATEMGR_MAKEDOWNLOADEDALLASSETSFLAG_OFFSET UNITYSDK_OFFSET(0xF8F4550)
#define RPG_CLIENT_VERSIONUPDATEMGR_CLEARDOWNLOADEDALLASSETSFLAG_OFFSET UNITYSDK_OFFSET(0xF8F46F0)
#define RPG_CLIENT_VERSIONUPDATEMGR_GETASSETSERVERUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF8F47F0)
#define RPG_CLIENT_VERSIONUPDATEMGR_GETDOWNLOADALLSIZE_OFFSET UNITYSDK_OFFSET(0xF8F48E0)
#define RPG_CLIENT_VERSIONUPDATEMGR_GETDOWNLOADALLSIZEWITHBLACKLIST_OFFSET UNITYSDK_OFFSET(0xF8F4A50)
#define RPG_CLIENT_VERSIONUPDATEMGR_GETDOWNLOADSIZE_OFFSET UNITYSDK_OFFSET(0xF8F4BC0)
#define RPG_CLIENT_VERSIONUPDATEMGR_CALCBLOCKHPATCHDOWNLOADINFOS_OFFSET UNITYSDK_OFFSET(0xF8F4F70)
#define RPG_CLIENT_VERSIONUPDATEMGR_CALCBLOCKHPATCHDOWNLOADINFOSCORE_OFFSET UNITYSDK_OFFSET(0xF8F52D0)
#define RPG_CLIENT_VERSIONUPDATEMGR_HAVEPREDOWNLOADASSETS_OFFSET UNITYSDK_OFFSET(0xF8F6310)
#define RPG_CLIENT_VERSIONUPDATEMGR_LOADMINIVERSION_OFFSET UNITYSDK_OFFSET(0xF8F65E0)
#define RPG_CLIENT_VERSIONUPDATEMGR_HAVEPREDOWNLOADVERSION_OFFSET UNITYSDK_OFFSET(0xF8F6530)
#define RPG_CLIENT_VERSIONUPDATEMGR_REMOVEPCKPATCHFILE_OFFSET UNITYSDK_OFFSET(0xF8F67A0)
#define RPG_CLIENT_VERSIONUPDATEMGR_REMOVEPCKPATCHS_OFFSET UNITYSDK_OFFSET(0xF8F68D0)
#define RPG_CLIENT_VERSIONUPDATEMGR_LOADPREDOWNLOADVERSION_OFFSET UNITYSDK_OFFSET(0xF8F7090)
#define RPG_CLIENT_VERSIONUPDATEMGR_TRYDELETEPREDOWNLOADASSETS_OFFSET UNITYSDK_OFFSET(0xF8F7200)
#define RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADALLSIZE_OFFSET UNITYSDK_OFFSET(0xF8F79B0)
#define RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADFULLSIZE_OFFSET UNITYSDK_OFFSET(0xF8F7B20)
#define RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADSIZE_OFFSET UNITYSDK_OFFSET(0xF8F9180)
#define RPG_CLIENT_VERSIONUPDATEMGR_CALCBLOCKHPATCHPREDOWNLOADINFOS_OFFSET UNITYSDK_OFFSET(0xF8F9520)
#define RPG_CLIENT_VERSIONUPDATEMGR_CALCAUDIOHPATCHDOWNLOADINFOS_OFFSET UNITYSDK_OFFSET(0xF8F5120)
#define RPG_CLIENT_VERSIONUPDATEMGR_CALCAUDIOHPATCHPREDOWNLOADINFOS_OFFSET UNITYSDK_OFFSET(0xF8F9660)
#define RPG_CLIENT_VERSIONUPDATEMGR_CALCAUDIOHPATCHDOWNLOADINFOSCORE_OFFSET UNITYSDK_OFFSET(0xF8F97A0)
#define RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADASSETSERVERUPDATEURL_OFFSET UNITYSDK_OFFSET(0xF8FA6C0)
#define RPG_CLIENT_VERSIONUPDATEMGR_ISPREDOWNLOADEDALLASSETS_OFFSET UNITYSDK_OFFSET(0xF8FA750)

namespace RPG::Client {
namespace offsets {
struct VersionUpdateMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8FADE0u;
    static constexpr ::std::uintptr_t kRva_IsDownloadedAllAssets = 0xF8F43E0u;
    static constexpr ::std::uintptr_t kRva_MakeDownloadedAllAssetsFlag = 0xF8F4550u;
    static constexpr ::std::uintptr_t kRva_ClearDownloadedAllAssetsFlag = 0xF8F46F0u;
    static constexpr ::std::uintptr_t kRva_GetAssetServerUpdateUrl = 0xF8F47F0u;
    static constexpr ::std::uintptr_t kRva_GetDownloadAllSize = 0xF8F48E0u;
    static constexpr ::std::uintptr_t kRva_GetDownloadAllSizeWithBlackList = 0xF8F4A50u;
    static constexpr ::std::uintptr_t kRva_m_GetDownloadSize = 0xF8F4BC0u;
    static constexpr ::std::uintptr_t kRva_m_CalcBlockHPatchDownloadInfos = 0xF8F4F70u;
    static constexpr ::std::uintptr_t kRva_m_CalcBlockHPatchDownloadInfosCore = 0xF8F52D0u;
    static constexpr ::std::uintptr_t kRva_HavePredownloadAssets = 0xF8F6310u;
    static constexpr ::std::uintptr_t kRva_LoadMiniVersion = 0xF8F65E0u;
    static constexpr ::std::uintptr_t kRva_HavePredownloadVersion = 0xF8F6530u;
    static constexpr ::std::uintptr_t kRva_RemovePckPatchFile = 0xF8F67A0u;
    static constexpr ::std::uintptr_t kRva_RemovePckPatchs = 0xF8F68D0u;
    static constexpr ::std::uintptr_t kRva_LoadPredownloadVersion = 0xF8F7090u;
    static constexpr ::std::uintptr_t kRva_TryDeletePredownloadAssets = 0xF8F7200u;
    static constexpr ::std::uintptr_t kRva_GetPredownloadAllSize = 0xF8F79B0u;
    static constexpr ::std::uintptr_t kRva_GetPreDownloadFullSize = 0xF8F7B20u;
    static constexpr ::std::uintptr_t kRva_GetPreDownloadSize = 0xF8F9180u;
    static constexpr ::std::uintptr_t kRva_m_CalcBlockHPatchPreDownloadInfos = 0xF8F9520u;
    static constexpr ::std::uintptr_t kRva_m_CalcAudioHPatchDownloadInfos = 0xF8F5120u;
    static constexpr ::std::uintptr_t kRva_m_CalcAudioHPatchPreDownloadInfos = 0xF8F9660u;
    static constexpr ::std::uintptr_t kRva_m_CalcAudioHPatchDownloadInfosCore = 0xF8F97A0u;
    static constexpr ::std::uintptr_t kRva_GetPredownloadAssetServerUpdateUrl = 0xF8FA6C0u;
    static constexpr ::std::uintptr_t kRva_IsPredownloadedAllAssets = 0xF8FA750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateMgr_TypeDefinitionIndex = 63823u;
#pragma pack(push, 1)
class VersionUpdateMgr : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::VersionUpdateMgr__u_u_O;
    using u_u_c = ::RPG::Client::VersionUpdateMgr__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::VersionUpdateMgr__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::VersionUpdateMgr__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::VersionUpdateMgr__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::VersionUpdateMgr__u_u_c_u_DisplayClass9_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8FADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDownloadedAllAssets = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDownloadedAllAssets { static constexpr ::std::uintptr_t rva = 0xF8F43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDownloadedAllAssets"; using Fn = Fn_IsDownloadedAllAssets; };
    static ::System::Boolean IsDownloadedAllAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_ISDOWNLOADEDALLASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_ISDOWNLOADEDALLASSETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeDownloadedAllAssetsFlag = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MakeDownloadedAllAssetsFlag { static constexpr ::std::uintptr_t rva = 0xF8F4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeDownloadedAllAssetsFlag"; using Fn = Fn_MakeDownloadedAllAssetsFlag; };
    static ::System::Void MakeDownloadedAllAssetsFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_MAKEDOWNLOADEDALLASSETSFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_MAKEDOWNLOADEDALLASSETSFLAG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearDownloadedAllAssetsFlag = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearDownloadedAllAssetsFlag { static constexpr ::std::uintptr_t rva = 0xF8F46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDownloadedAllAssetsFlag"; using Fn = Fn_ClearDownloadedAllAssetsFlag; };
    static ::System::Void ClearDownloadedAllAssetsFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_CLEARDOWNLOADEDALLASSETSFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_CLEARDOWNLOADEDALLASSETSFLAG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAssetServerUpdateUrl = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAssetServerUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF8F47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetServerUpdateUrl"; using Fn = Fn_GetAssetServerUpdateUrl; };
    static ::System::String* GetAssetServerUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_GETASSETSERVERUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_GETASSETSERVERUPDATEURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDownloadAllSize = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetDownloadAllSize { static constexpr ::std::uintptr_t rva = 0xF8F48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadAllSize"; using Fn = Fn_GetDownloadAllSize; };
    static ::System::Void GetDownloadAllSize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_GETDOWNLOADALLSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_GETDOWNLOADALLSIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDownloadAllSizeWithBlackList = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetDownloadAllSizeWithBlackList { static constexpr ::std::uintptr_t rva = 0xF8F4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDownloadAllSizeWithBlackList"; using Fn = Fn_GetDownloadAllSizeWithBlackList; };
    static ::System::Void GetDownloadAllSizeWithBlackList(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_GETDOWNLOADALLSIZEWITHBLACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_GETDOWNLOADALLSIZEWITHBLACKLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetDownloadSize = ::System::Int64 (*)(::EJLIOMPMHHI*, const ::MethodInfo*);
    struct Hook_m_GetDownloadSize { static constexpr ::std::uintptr_t rva = 0xF8F4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDownloadSize"; using Fn = Fn_m_GetDownloadSize; };
    static ::System::Int64 m_GetDownloadSize(::EJLIOMPMHHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_GETDOWNLOADSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::EJLIOMPMHHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_GETDOWNLOADSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CalcBlockHPatchDownloadInfos = ::System::Boolean (*)(::PNFLEMCDMJD*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_CalcBlockHPatchDownloadInfos { static constexpr ::std::uintptr_t rva = 0xF8F4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcBlockHPatchDownloadInfos"; using Fn = Fn_m_CalcBlockHPatchDownloadInfos; };
    static ::System::Boolean m_CalcBlockHPatchDownloadInfos(::PNFLEMCDMJD* a1, ::System::Int64* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int64* a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_CALCBLOCKHPATCHDOWNLOADINFOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PNFLEMCDMJD*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_CALCBLOCKHPATCHDOWNLOADINFOS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_CalcBlockHPatchDownloadInfosCore = ::System::Boolean (*)(::PNFLEMCDMJD*, ::Il2CppObject*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_CalcBlockHPatchDownloadInfosCore { static constexpr ::std::uintptr_t rva = 0xF8F52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcBlockHPatchDownloadInfosCore"; using Fn = Fn_m_CalcBlockHPatchDownloadInfosCore; };
    static ::System::Boolean m_CalcBlockHPatchDownloadInfosCore(::PNFLEMCDMJD* a1, ::Il2CppObject* a2, ::System::Int64* a3, ::System::Int32* a4, ::System::Int32* a5, ::System::Int64* a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_CALCBLOCKHPATCHDOWNLOADINFOSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PNFLEMCDMJD*, ::Il2CppObject*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_CALCBLOCKHPATCHDOWNLOADINFOSCORE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HavePredownloadAssets = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HavePredownloadAssets { static constexpr ::std::uintptr_t rva = 0xF8F6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HavePredownloadAssets"; using Fn = Fn_HavePredownloadAssets; };
    static ::System::Boolean HavePredownloadAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_HAVEPREDOWNLOADASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_HAVEPREDOWNLOADASSETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadMiniVersion = ::HJEIEIFLDGN* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadMiniVersion { static constexpr ::std::uintptr_t rva = 0xF8F65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMiniVersion"; using Fn = Fn_LoadMiniVersion; };
    static ::HJEIEIFLDGN* LoadMiniVersion(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_LOADMINIVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJEIEIFLDGN* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_LOADMINIVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HavePredownloadVersion = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HavePredownloadVersion { static constexpr ::std::uintptr_t rva = 0xF8F6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HavePredownloadVersion"; using Fn = Fn_HavePredownloadVersion; };
    static ::System::Boolean HavePredownloadVersion(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_HAVEPREDOWNLOADVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_HAVEPREDOWNLOADVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemovePckPatchFile = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemovePckPatchFile { static constexpr ::std::uintptr_t rva = 0xF8F67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePckPatchFile"; using Fn = Fn_RemovePckPatchFile; };
    static ::System::Void RemovePckPatchFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_REMOVEPCKPATCHFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_REMOVEPCKPATCHFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemovePckPatchs = ::System::Void (*)(::RPG::GameCore::PckPatchConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemovePckPatchs { static constexpr ::std::uintptr_t rva = 0xF8F68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePckPatchs"; using Fn = Fn_RemovePckPatchs; };
    static ::System::Void RemovePckPatchs(::RPG::GameCore::PckPatchConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_REMOVEPCKPATCHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::PckPatchConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_REMOVEPCKPATCHS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadPredownloadVersion = ::HJEIEIFLDGN* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadPredownloadVersion { static constexpr ::std::uintptr_t rva = 0xF8F7090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPredownloadVersion"; using Fn = Fn_LoadPredownloadVersion; };
    static ::HJEIEIFLDGN* LoadPredownloadVersion(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_LOADPREDOWNLOADVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJEIEIFLDGN* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_LOADPREDOWNLOADVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryDeletePredownloadAssets = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_TryDeletePredownloadAssets { static constexpr ::std::uintptr_t rva = 0xF8F7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDeletePredownloadAssets"; using Fn = Fn_TryDeletePredownloadAssets; };
    static ::System::Void TryDeletePredownloadAssets(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_TRYDELETEPREDOWNLOADASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_TRYDELETEPREDOWNLOADASSETS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPredownloadAllSize = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPredownloadAllSize { static constexpr ::std::uintptr_t rva = 0xF8F79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPredownloadAllSize"; using Fn = Fn_GetPredownloadAllSize; };
    static ::System::Void GetPredownloadAllSize(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADALLSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADALLSIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreDownloadFullSize = ::System::Int64 (*)(::EJLIOMPMHHI*, const ::MethodInfo*);
    struct Hook_GetPreDownloadFullSize { static constexpr ::std::uintptr_t rva = 0xF8F7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreDownloadFullSize"; using Fn = Fn_GetPreDownloadFullSize; };
    static ::System::Int64 GetPreDownloadFullSize(::EJLIOMPMHHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADFULLSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::EJLIOMPMHHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADFULLSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPreDownloadSize = ::System::Int64 (*)(::EJLIOMPMHHI*, const ::MethodInfo*);
    struct Hook_GetPreDownloadSize { static constexpr ::std::uintptr_t rva = 0xF8F9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreDownloadSize"; using Fn = Fn_GetPreDownloadSize; };
    static ::System::Int64 GetPreDownloadSize(::EJLIOMPMHHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::EJLIOMPMHHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CalcBlockHPatchPreDownloadInfos = ::System::Boolean (*)(::PNFLEMCDMJD*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_CalcBlockHPatchPreDownloadInfos { static constexpr ::std::uintptr_t rva = 0xF8F9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcBlockHPatchPreDownloadInfos"; using Fn = Fn_m_CalcBlockHPatchPreDownloadInfos; };
    static ::System::Boolean m_CalcBlockHPatchPreDownloadInfos(::PNFLEMCDMJD* a1, ::System::Int64* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int64* a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_CALCBLOCKHPATCHPREDOWNLOADINFOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PNFLEMCDMJD*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_CALCBLOCKHPATCHPREDOWNLOADINFOS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_CalcAudioHPatchDownloadInfos = ::System::Boolean (*)(::CEOABLKMPKE*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_CalcAudioHPatchDownloadInfos { static constexpr ::std::uintptr_t rva = 0xF8F5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcAudioHPatchDownloadInfos"; using Fn = Fn_m_CalcAudioHPatchDownloadInfos; };
    static ::System::Boolean m_CalcAudioHPatchDownloadInfos(::CEOABLKMPKE* a1, ::System::Int64* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int64* a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_CALCAUDIOHPATCHDOWNLOADINFOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CEOABLKMPKE*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_CALCAUDIOHPATCHDOWNLOADINFOS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_CalcAudioHPatchPreDownloadInfos = ::System::Boolean (*)(::CEOABLKMPKE*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_CalcAudioHPatchPreDownloadInfos { static constexpr ::std::uintptr_t rva = 0xF8F9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcAudioHPatchPreDownloadInfos"; using Fn = Fn_m_CalcAudioHPatchPreDownloadInfos; };
    static ::System::Boolean m_CalcAudioHPatchPreDownloadInfos(::CEOABLKMPKE* a1, ::System::Int64* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int64* a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_CALCAUDIOHPATCHPREDOWNLOADINFOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CEOABLKMPKE*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_CALCAUDIOHPATCHPREDOWNLOADINFOS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_CalcAudioHPatchDownloadInfosCore = ::System::Boolean (*)(::CEOABLKMPKE*, ::Il2CppObject*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_CalcAudioHPatchDownloadInfosCore { static constexpr ::std::uintptr_t rva = 0xF8F97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcAudioHPatchDownloadInfosCore"; using Fn = Fn_m_CalcAudioHPatchDownloadInfosCore; };
    static ::System::Boolean m_CalcAudioHPatchDownloadInfosCore(::CEOABLKMPKE* a1, ::Il2CppObject* a2, ::System::Int64* a3, ::System::Int32* a4, ::System::Int32* a5, ::System::Int64* a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_CALCAUDIOHPATCHDOWNLOADINFOSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CEOABLKMPKE*, ::Il2CppObject*, ::System::Int64*, ::System::Int32*, ::System::Int32*, ::System::Int64*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_CALCAUDIOHPATCHDOWNLOADINFOSCORE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetPredownloadAssetServerUpdateUrl = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPredownloadAssetServerUpdateUrl { static constexpr ::std::uintptr_t rva = 0xF8FA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPredownloadAssetServerUpdateUrl"; using Fn = Fn_GetPredownloadAssetServerUpdateUrl; };
    static ::System::String* GetPredownloadAssetServerUpdateUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADASSETSERVERUPDATEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_GETPREDOWNLOADASSETSERVERUPDATEURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPredownloadedAllAssets = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPredownloadedAllAssets { static constexpr ::std::uintptr_t rva = 0xF8FA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPredownloadedAllAssets"; using Fn = Fn_IsPredownloadedAllAssets; };
    static ::System::Boolean IsPredownloadedAllAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATEMGR_ISPREDOWNLOADEDALLASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATEMGR_ISPREDOWNLOADEDALLASSETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateMgr) == 0x10, "VersionUpdateMgr size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
