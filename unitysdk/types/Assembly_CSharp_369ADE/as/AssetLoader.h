#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSETLOADER_LOADLUABINARYFROMFILE_OFFSET UNITYSDK_OFFSET(0xD8E8F50)
#define RPG_CLIENT_ASSETLOADER_LOADBINARYFROMFILE_OFFSET UNITYSDK_OFFSET(0xD8E90D0)
#define RPG_CLIENT_ASSETLOADER_LOADTEXTFROMFILE_OFFSET UNITYSDK_OFFSET(0xD8E9260)
#define RPG_CLIENT_ASSETLOADER_CHECKMULTIINSTANCE_OFFSET UNITYSDK_OFFSET(0xD8E9470)
#define RPG_CLIENT_ASSETLOADER_EXISTS_OFFSET UNITYSDK_OFFSET(0xD8E97B0)
#define RPG_CLIENT_ASSETLOADER_EXISTSDESIGNDATA_OFFSET UNITYSDK_OFFSET(0xD8E9880)
#define RPG_CLIENT_ASSETLOADER_EXISTLUA_OFFSET UNITYSDK_OFFSET(0xD8E9920)
#define RPG_CLIENT_ASSETLOADER_GET_S_CONFIGFILEROOT_OFFSET UNITYSDK_OFFSET(0xD8E9AE0)
#define RPG_CLIENT_ASSETLOADER_LOADSCENE_OFFSET UNITYSDK_OFFSET(0xD8E9B60)
#define RPG_CLIENT_ASSETLOADER_LOADSCENEASYNC_OFFSET UNITYSDK_OFFSET(0xD8E9C00)
#define RPG_CLIENT_ASSETLOADER_UNLOADSCENE_OFFSET UNITYSDK_OFFSET(0xD8E9CF0)
#define RPG_CLIENT_ASSETLOADER_CANCELAYSCLOADSCENE_OFFSET UNITYSDK_OFFSET(0xD8E9E60)
#define RPG_CLIENT_ASSETLOADER_CHECKASSETIFINSTARTSUBPAK_OFFSET UNITYSDK_OFFSET(0xD8E9F40)
#define RPG_CLIENT_ASSETLOADER_CHECKDESIGNDATAIFINSTARTSUBPAK_OFFSET UNITYSDK_OFFSET(0xD8E9090)
#define RPG_CLIENT_ASSETLOADER_CHECKIFASSETNULLPATH_OFFSET UNITYSDK_OFFSET(0xD8E9F80)
#define RPG_CLIENT_ASSETLOADER_GETASSETOBJECTLOADSTATISTICALSUMMARYV1_OFFSET UNITYSDK_OFFSET(0xD8EA070)
#define RPG_CLIENT_ASSETLOADER_GETASSETLOADINGINFO_OFFSET UNITYSDK_OFFSET(0xD8EA160)

namespace RPG::Client {
namespace offsets {
struct AssetLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61844u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_USE_ASYNC_INSTANTIATE = 0x10380u;
    static constexpr ::std::uintptr_t kRva_LoadLuaBinaryFromFile = 0xD8E8F50u;
    static constexpr ::std::uintptr_t kRva_LoadBinaryFromFile = 0xD8E90D0u;
    static constexpr ::std::uintptr_t kRva_LoadTextFromFile = 0xD8E9260u;
    static constexpr ::std::uintptr_t kRva_CheckMultiInstance = 0xD8E9470u;
    static constexpr ::std::uintptr_t kRva_Exists = 0xD8E97B0u;
    static constexpr ::std::uintptr_t kRva_ExistsDesignData = 0xD8E9880u;
    static constexpr ::std::uintptr_t kRva_ExistLua = 0xD8E9920u;
    static constexpr ::std::uintptr_t kRva_get_s_ConfigFileRoot = 0xD8E9AE0u;
    static constexpr ::std::uintptr_t kRva_LoadScene = 0xD8E9B60u;
    static constexpr ::std::uintptr_t kRva_LoadSceneAsync = 0xD8E9C00u;
    static constexpr ::std::uintptr_t kRva_UnLoadScene = 0xD8E9CF0u;
    static constexpr ::std::uintptr_t kRva_CancelAyscLoadScene = 0xD8E9E60u;
    static constexpr ::std::uintptr_t kRva_CheckAssetIfInStartSubPak = 0xD8E9F40u;
    static constexpr ::std::uintptr_t kRva_CheckDesignDataIfInStartSubPak = 0xD8E9090u;
    static constexpr ::std::uintptr_t kRva_CheckIfAssetNullPath = 0xD8E9F80u;
    static constexpr ::std::uintptr_t kRva_GetAssetObjectLoadStatisticalSummaryV1 = 0xD8EA070u;
    static constexpr ::std::uintptr_t kRva_GetAssetLoadingInfo = 0xD8EA160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetLoader_TypeDefinitionIndex = 61844u;
#pragma pack(push, 1)
class AssetLoader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_USE_ASYNC_INSTANTIATE() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AssetLoader_TypeDefinitionIndex, 0x10380u));
    }
    using Fn_LoadLuaBinaryFromFile = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadLuaBinaryFromFile { static constexpr ::std::uintptr_t rva = 0xD8E8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLuaBinaryFromFile"; using Fn = Fn_LoadLuaBinaryFromFile; };
    static ::Il2CppArray<::System::Byte>* LoadLuaBinaryFromFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_LOADLUABINARYFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_LOADLUABINARYFROMFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadBinaryFromFile = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_LoadBinaryFromFile { static constexpr ::std::uintptr_t rva = 0xD8E90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBinaryFromFile"; using Fn = Fn_LoadBinaryFromFile; };
    static ::Il2CppArray<::System::Byte>* LoadBinaryFromFile(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_LOADBINARYFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_LOADBINARYFROMFILE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadTextFromFile = ::System::String* (*)(::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_LoadTextFromFile { static constexpr ::std::uintptr_t rva = 0xD8E9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadTextFromFile"; using Fn = Fn_LoadTextFromFile; };
    static ::System::String* LoadTextFromFile(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_LOADTEXTFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_LOADTEXTFROMFILE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckMultiInstance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckMultiInstance { static constexpr ::std::uintptr_t rva = 0xD8E9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMultiInstance"; using Fn = Fn_CheckMultiInstance; };
    static ::System::Void CheckMultiInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_CHECKMULTIINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_CHECKMULTIINSTANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Exists = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0xD8E97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    static ::System::Boolean Exists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_EXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExistsDesignData = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ExistsDesignData { static constexpr ::std::uintptr_t rva = 0xD8E9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistsDesignData"; using Fn = Fn_ExistsDesignData; };
    static ::System::Boolean ExistsDesignData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_EXISTSDESIGNDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_EXISTSDESIGNDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExistLua = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ExistLua { static constexpr ::std::uintptr_t rva = 0xD8E9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExistLua"; using Fn = Fn_ExistLua; };
    static ::System::Boolean ExistLua(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_EXISTLUA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_EXISTLUA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_s_ConfigFileRoot = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_s_ConfigFileRoot { static constexpr ::std::uintptr_t rva = 0xD8E9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_s_ConfigFileRoot"; using Fn = Fn_get_s_ConfigFileRoot; };
    static ::System::String* get_s_ConfigFileRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_GET_S_CONFIGFILEROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_GET_S_CONFIGFILEROOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadScene = ::NJCHNLINLMK* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadScene { static constexpr ::std::uintptr_t rva = 0xD8E9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadScene"; using Fn = Fn_LoadScene; };
    static ::NJCHNLINLMK* LoadScene(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_LOADSCENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJCHNLINLMK* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_LOADSCENE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadSceneAsync = ::NJCHNLINLMK* (*)(::System::String*, ::RPG::Client::OnSceneOperationDelegate*, ::RPG::Client::OnSceneOperationDelegate*, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_LoadSceneAsync { static constexpr ::std::uintptr_t rva = 0xD8E9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSceneAsync"; using Fn = Fn_LoadSceneAsync; };
    static ::NJCHNLINLMK* LoadSceneAsync(::System::String* a1, ::RPG::Client::OnSceneOperationDelegate* a2, ::RPG::Client::OnSceneOperationDelegate* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_LOADSCENEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJCHNLINLMK* (*)(::System::String*, ::RPG::Client::OnSceneOperationDelegate*, ::RPG::Client::OnSceneOperationDelegate*, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_LOADSCENEASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UnLoadScene = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnLoadScene { static constexpr ::std::uintptr_t rva = 0xD8E9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnLoadScene"; using Fn = Fn_UnLoadScene; };
    static ::System::Void UnLoadScene(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_UNLOADSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_UNLOADSCENE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CancelAyscLoadScene = ::System::Void (*)(::NJCHNLINLMK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CancelAyscLoadScene { static constexpr ::std::uintptr_t rva = 0xD8E9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAyscLoadScene"; using Fn = Fn_CancelAyscLoadScene; };
    static ::System::Void CancelAyscLoadScene(::NJCHNLINLMK* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_CANCELAYSCLOADSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NJCHNLINLMK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_CANCELAYSCLOADSCENE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckAssetIfInStartSubPak = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckAssetIfInStartSubPak { static constexpr ::std::uintptr_t rva = 0xD8E9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAssetIfInStartSubPak"; using Fn = Fn_CheckAssetIfInStartSubPak; };
    static ::System::Void CheckAssetIfInStartSubPak(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_CHECKASSETIFINSTARTSUBPAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_CHECKASSETIFINSTARTSUBPAK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckDesignDataIfInStartSubPak = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckDesignDataIfInStartSubPak { static constexpr ::std::uintptr_t rva = 0xD8E9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDesignDataIfInStartSubPak"; using Fn = Fn_CheckDesignDataIfInStartSubPak; };
    static ::System::Void CheckDesignDataIfInStartSubPak(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_CHECKDESIGNDATAIFINSTARTSUBPAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_CHECKDESIGNDATAIFINSTARTSUBPAK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckIfAssetNullPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckIfAssetNullPath { static constexpr ::std::uintptr_t rva = 0xD8E9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfAssetNullPath"; using Fn = Fn_CheckIfAssetNullPath; };
    static ::System::Void CheckIfAssetNullPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_CHECKIFASSETNULLPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_CHECKIFASSETNULLPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssetObjectLoadStatisticalSummaryV1 = ::PNDFLJFPBBE* (*)(const ::MethodInfo*);
    struct Hook_GetAssetObjectLoadStatisticalSummaryV1 { static constexpr ::std::uintptr_t rva = 0xD8EA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetObjectLoadStatisticalSummaryV1"; using Fn = Fn_GetAssetObjectLoadStatisticalSummaryV1; };
    static ::PNDFLJFPBBE* GetAssetObjectLoadStatisticalSummaryV1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_GETASSETOBJECTLOADSTATISTICALSUMMARYV1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDFLJFPBBE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_GETASSETOBJECTLOADSTATISTICALSUMMARYV1_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAssetLoadingInfo = ::OPKFBCJBJLH* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAssetLoadingInfo { static constexpr ::std::uintptr_t rva = 0xD8EA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetLoadingInfo"; using Fn = Fn_GetAssetLoadingInfo; };
    static ::OPKFBCJBJLH* GetAssetLoadingInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETLOADER_GETASSETLOADINGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPKFBCJBJLH* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETLOADER_GETASSETLOADINGINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetLoader) == 0x10, "AssetLoader size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
