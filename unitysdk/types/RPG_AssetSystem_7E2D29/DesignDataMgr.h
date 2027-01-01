#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/IPKGHGJPNKB.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"
#include "unitysdk/types/RPG_Utilities_806980/FileVisitorPosMode.h"

#define RPG_CLIENT_DESIGNDATAMGR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A3CC0)
#define RPG_CLIENT_DESIGNDATAMGR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4A7380)
#define RPG_CLIENT_DESIGNDATAMGR_CANLOADSERVERDESIGNDATABUNDLE_OFFSET UNITYSDK_OFFSET(0x1E4A3B90)
#define RPG_CLIENT_DESIGNDATAMGR_CANLOADLOCALDESIGNDATABUNDLE_OFFSET UNITYSDK_OFFSET(0x1E4A3C60)
#define RPG_CLIENT_DESIGNDATAMGR_INIT_OFFSET UNITYSDK_OFFSET(0x1E4A3E50)
#define RPG_CLIENT_DESIGNDATAMGR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E4A4050)
#define RPG_CLIENT_DESIGNDATAMGR_SETFILEVISITORPOSMODE_OFFSET UNITYSDK_OFFSET(0x1E4A4470)
#define RPG_CLIENT_DESIGNDATAMGR_INITPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E4A3EA0)
#define RPG_CLIENT_DESIGNDATAMGR_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E4A44C0)
#define RPG_CLIENT_DESIGNDATAMGR_PUTCACHE_OFFSET UNITYSDK_OFFSET(0x1E4A4630)
#define RPG_CLIENT_DESIGNDATAMGR_INITDATADESIGNBUNDLEPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E4A46A0)
#define RPG_CLIENT_DESIGNDATAMGR_INITASSETLOADERPROVIDER_OFFSET UNITYSDK_OFFSET(0x1E4A47B0)
#define RPG_CLIENT_DESIGNDATAMGR_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x1E4A4AA0)
#define RPG_CLIENT_DESIGNDATAMGR_RELOADDESIGNDATAPROVIDERIFSTALE_OFFSET UNITYSDK_OFFSET(0x1E4A4B10)
#define RPG_CLIENT_DESIGNDATAMGR_EXISTS_OFFSET UNITYSDK_OFFSET(0x1E4A4B90)
#define RPG_CLIENT_DESIGNDATAMGR_LOADWITHASSETCREATEDANDLOAD_OFFSET UNITYSDK_OFFSET(0x1E4A4CD0)
#define RPG_CLIENT_DESIGNDATAMGR_LOADWITHASSETCREATEDANDNOTLOAD_OFFSET UNITYSDK_OFFSET(0x1E4A4E50)
#define RPG_CLIENT_DESIGNDATAMGR_LOADWITHASSETNOTCREATEDANDNOTLOAD_OFFSET UNITYSDK_OFFSET(0x1E4A53E0)
#define RPG_CLIENT_DESIGNDATAMGR_LOADASSETBYASSETORBUNDLESHORTNAMEHASH_OFFSET UNITYSDK_OFFSET(0x1E4A5570)
#define RPG_CLIENT_DESIGNDATAMGR_SYNCLOADASSET_OFFSET UNITYSDK_OFFSET(0x1E4A5680)
#define RPG_CLIENT_DESIGNDATAMGR_GETALIGNSIZE_OFFSET UNITYSDK_OFFSET(0x1E4A5990)
#define RPG_CLIENT_DESIGNDATAMGR_GETREADBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1E4A59F0)
#define RPG_CLIENT_DESIGNDATAMGR_PUTREADBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1E4A5AD0)
#define RPG_CLIENT_DESIGNDATAMGR_SYNCLOADTEXTFROMFILE_OFFSET UNITYSDK_OFFSET(0x1E4A5B40)
#define RPG_CLIENT_DESIGNDATAMGR_SYNCLOADBYTESFROMFILEIMPL_OFFSET UNITYSDK_OFFSET(0x1E4A62D0)
#define RPG_CLIENT_DESIGNDATAMGR_SYNCLOADBYTESFROMFILE_OFFSET UNITYSDK_OFFSET(0x1E4A6910)
#define RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETSHORTNAME_OFFSET UNITYSDK_OFFSET(0x1E4A6980)
#define RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETSHORTNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E4A6180)
#define RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETSHORTNAME_OFFSET_3 UNITYSDK_OFFSET(0x1E4A6AA0)
#define RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETORBUNDLESHORTNAMEHASH_OFFSET UNITYSDK_OFFSET(0x1E4A6B60)
#define RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETORBUNDLESHORTNAMEHASH_OFFSET_2 UNITYSDK_OFFSET(0x1E4A7270)
#define RPG_CLIENT_DESIGNDATAMGR_UNLOADALLLOADITEM_OFFSET UNITYSDK_OFFSET(0x1E4A7330)
#define RPG_CLIENT_DESIGNDATAMGR_UNLOADALLLOADITEM_OFFSET_2 UNITYSDK_OFFSET(0x1E4A41B0)
#define RPG_CLIENT_DESIGNDATAMGR_UNLOADNOREFASSET_OFFSET UNITYSDK_OFFSET(0x1E4A6FD0)

namespace RPG::Client {
namespace offsets {
struct DesignDataMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43050u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoadParam = 0x10u;
    static constexpr ::std::size_t kField_m_ByteArrayCache = 0x30u;
    static constexpr ::std::size_t kField_AssetCache = 0x38u;
    static constexpr ::std::size_t kField_DesignDataProvider = 0x40u;
    static constexpr ::std::size_t kField_m_LoadItemLock = 0x48u;
    static constexpr ::std::size_t kField_m_LocalRelativeFilePathNoExt = 0x50u;
    static constexpr ::std::size_t kField_AssetOrBundleShortNameHash2LoadItemDic = 0x58u;
    static constexpr ::std::size_t kField_m_MiniVersion = 0x60u;
    static constexpr ::std::size_t kField_m_MiniInfoLocalRelativeFilePath = 0x68u;
    static constexpr ::std::size_t kField_m_ByteArrayAlignByte = 0x70u;
    static constexpr ::std::size_t kField_m_IsEnableLog = 0x78u;
    static constexpr ::std::size_t kField_m_IsEnableFileStreamCache = 0x79u;
    static constexpr ::std::size_t kField_m_FileVisitorPosMode = 0x7Cu;
    static constexpr ::std::uint32_t kStatic_m_SyncLoadAssetMarker = 0xF60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4A3CC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4A7380u;
    static constexpr ::std::uintptr_t kRva_CanLoadServerDesignDataBundle = 0x1E4A3B90u;
    static constexpr ::std::uintptr_t kRva_CanLoadLocalDesignDataBundle = 0x1E4A3C60u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E4A3E50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E4A4050u;
    static constexpr ::std::uintptr_t kRva_SetFileVisitorPosMode = 0x1E4A4470u;
    static constexpr ::std::uintptr_t kRva_InitProvider = 0x1E4A3EA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E4A44C0u;
    static constexpr ::std::uintptr_t kRva_PutCache = 0x1E4A4630u;
    static constexpr ::std::uintptr_t kRva_m_InitDataDesignBundleProvider = 0x1E4A46A0u;
    static constexpr ::std::uintptr_t kRva_m_InitAssetLoaderProvider = 0x1E4A47B0u;
    static constexpr int kSlot_m_InitAssetLoaderProvider = 4;
    static constexpr ::std::uintptr_t kRva_ClearCache = 0x1E4A4AA0u;
    static constexpr ::std::uintptr_t kRva_ReloadDesignDataProviderIfStale = 0x1E4A4B10u;
    static constexpr ::std::uintptr_t kRva_Exists = 0x1E4A4B90u;
    static constexpr ::std::uintptr_t kRva_m_LoadWithAssetCreatedAndLoad = 0x1E4A4CD0u;
    static constexpr ::std::uintptr_t kRva_m_LoadWithAssetCreatedAndNotLoad = 0x1E4A4E50u;
    static constexpr ::std::uintptr_t kRva_m_LoadWithAssetNotCreatedAndNotLoad = 0x1E4A53E0u;
    static constexpr ::std::uintptr_t kRva_LoadAssetByAssetOrBundleShortNameHash = 0x1E4A5570u;
    static constexpr ::std::uintptr_t kRva_SyncLoadAsset = 0x1E4A5680u;
    static constexpr ::std::uintptr_t kRva_m_GetAlignSize = 0x1E4A5990u;
    static constexpr ::std::uintptr_t kRva_m_GetReadByteArray = 0x1E4A59F0u;
    static constexpr ::std::uintptr_t kRva_m_PutReadByteArray = 0x1E4A5AD0u;
    static constexpr ::std::uintptr_t kRva_SyncLoadTextFromFile = 0x1E4A5B40u;
    static constexpr ::std::uintptr_t kRva_m_SyncLoadBytesFromFileImpl = 0x1E4A62D0u;
    static constexpr ::std::uintptr_t kRva_SyncLoadBytesFromFile = 0x1E4A6910u;
    static constexpr int kSlot_SyncLoadBytesFromFile = 5;
    static constexpr ::std::uintptr_t kRva_UnloadAssetByAssetShortName = 0x1E4A6980u;
    static constexpr ::std::uintptr_t kRva_UnloadAssetByAssetShortName_2 = 0x1E4A6180u;
    static constexpr ::std::uintptr_t kRva_UnloadAssetByAssetShortName_3 = 0x1E4A6AA0u;
    static constexpr ::std::uintptr_t kRva_m_UnloadAssetByAssetOrBundleShortNameHash = 0x1E4A6B60u;
    static constexpr ::std::uintptr_t kRva_m_UnloadAssetByAssetOrBundleShortNameHash_2 = 0x1E4A7270u;
    static constexpr ::std::uintptr_t kRva_UnloadAllLoadItem = 0x1E4A7330u;
    static constexpr ::std::uintptr_t kRva_m_UnloadAllLoadItem = 0x1E4A41B0u;
    static constexpr ::std::uintptr_t kRva_m_UnloadNoRefAsset = 0x1E4A6FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DesignDataMgr_TypeDefinitionIndex = 43050u;
#pragma pack(push, 1)
class DesignDataMgr : public ::Il2CppObject {
public:
    ::IPKGHGJPNKB m_LoadParam; // 0x10
    ::LKIELHKDBHB* m_ByteArrayCache; // 0x30
    ::Il2CppObject* AssetCache; // 0x38
    ::FDEFKDGAIBG* DesignDataProvider; // 0x40
    ::Il2CppObject* m_LoadItemLock; // 0x48
    ::System::String* m_LocalRelativeFilePathNoExt; // 0x50
    ::Il2CppDictionary<::RPG::Client::DesignDataShortNameHash, ::DIBNHEICGAF*>* AssetOrBundleShortNameHash2LoadItemDic; // 0x58
    ::HJEIEIFLDGN* m_MiniVersion; // 0x60
    ::System::String* m_MiniInfoLocalRelativeFilePath; // 0x68
    ::System::Int64 m_ByteArrayAlignByte; // 0x70
    ::System::Boolean m_IsEnableLog; // 0x78
    ::System::Boolean m_IsEnableFileStreamCache; // 0x79
    ::std::uint8_t _pad_0x7A[0x2];
    ::RPG::Client::FileVisitorPosMode m_FileVisitorPosMode; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_SyncLoadAssetMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DesignDataMgr_TypeDefinitionIndex, 0xF60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4A3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4A7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CanLoadServerDesignDataBundle = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CanLoadServerDesignDataBundle { static constexpr ::std::uintptr_t rva = 0x1E4A3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanLoadServerDesignDataBundle"; using Fn = Fn_CanLoadServerDesignDataBundle; };
    static ::System::Boolean CanLoadServerDesignDataBundle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_CANLOADSERVERDESIGNDATABUNDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_CANLOADSERVERDESIGNDATABUNDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanLoadLocalDesignDataBundle = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CanLoadLocalDesignDataBundle { static constexpr ::std::uintptr_t rva = 0x1E4A3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanLoadLocalDesignDataBundle"; using Fn = Fn_CanLoadLocalDesignDataBundle; };
    static ::System::Boolean CanLoadLocalDesignDataBundle(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_CANLOADLOCALDESIGNDATABUNDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_CANLOADLOCALDESIGNDATABUNDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E4A3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E4A4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFileVisitorPosMode = ::System::Void (*)(void*, ::RPG::Client::FileVisitorPosMode, const ::MethodInfo*);
    struct Hook_SetFileVisitorPosMode { static constexpr ::std::uintptr_t rva = 0x1E4A4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFileVisitorPosMode"; using Fn = Fn_SetFileVisitorPosMode; };
    ::System::Void SetFileVisitorPosMode(::RPG::Client::FileVisitorPosMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_SETFILEVISITORPOSMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FileVisitorPosMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_SETFILEVISITORPOSMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitProvider { static constexpr ::std::uintptr_t rva = 0x1E4A3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitProvider"; using Fn = Fn_InitProvider; };
    ::System::Void InitProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_INITPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_INITPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E4A44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PutCache = ::System::Void (*)(void*, ::DIBNHEICGAF*, const ::MethodInfo*);
    struct Hook_PutCache { static constexpr ::std::uintptr_t rva = 0x1E4A4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutCache"; using Fn = Fn_PutCache; };
    ::System::Void PutCache(::DIBNHEICGAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_PUTCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNHEICGAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_PUTCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitDataDesignBundleProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDataDesignBundleProvider { static constexpr ::std::uintptr_t rva = 0x1E4A46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDataDesignBundleProvider"; using Fn = Fn_m_InitDataDesignBundleProvider; };
    ::System::Void m_InitDataDesignBundleProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_INITDATADESIGNBUNDLEPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_INITDATADESIGNBUNDLEPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAssetLoaderProvider = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAssetLoaderProvider { static constexpr ::std::uintptr_t rva = 0x1E4A47B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_InitAssetLoaderProvider"; using Fn = Fn_m_InitAssetLoaderProvider; };
    ::System::Void m_InitAssetLoaderProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_INITASSETLOADERPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_INITASSETLOADERPROVIDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitAssetLoaderProvider() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ClearCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCache { static constexpr ::std::uintptr_t rva = 0x1E4A4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCache"; using Fn = Fn_ClearCache; };
    ::System::Void ClearCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_CLEARCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_CLEARCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadDesignDataProviderIfStale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadDesignDataProviderIfStale { static constexpr ::std::uintptr_t rva = 0x1E4A4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadDesignDataProviderIfStale"; using Fn = Fn_ReloadDesignDataProviderIfStale; };
    ::System::Boolean ReloadDesignDataProviderIfStale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_RELOADDESIGNDATAPROVIDERIFSTALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_RELOADDESIGNDATAPROVIDERIFSTALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Exists = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0x1E4A4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    ::System::Boolean Exists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_EXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadWithAssetCreatedAndLoad = ::DIBNHEICGAF* (*)(void*, ::DIBNHEICGAF*, ::IPKGHGJPNKB, const ::MethodInfo*);
    struct Hook_m_LoadWithAssetCreatedAndLoad { static constexpr ::std::uintptr_t rva = 0x1E4A4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadWithAssetCreatedAndLoad"; using Fn = Fn_m_LoadWithAssetCreatedAndLoad; };
    ::DIBNHEICGAF* m_LoadWithAssetCreatedAndLoad(::DIBNHEICGAF* a1, ::IPKGHGJPNKB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_LOADWITHASSETCREATEDANDLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::DIBNHEICGAF*, ::IPKGHGJPNKB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_LOADWITHASSETCREATEDANDLOAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadWithAssetCreatedAndNotLoad = ::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::DIBNHEICGAF*, ::IPKGHGJPNKB, const ::MethodInfo*);
    struct Hook_m_LoadWithAssetCreatedAndNotLoad { static constexpr ::std::uintptr_t rva = 0x1E4A4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadWithAssetCreatedAndNotLoad"; using Fn = Fn_m_LoadWithAssetCreatedAndNotLoad; };
    ::System::Void m_LoadWithAssetCreatedAndNotLoad(::RPG::Client::DesignDataShortNameHash a1, ::DIBNHEICGAF* a2, ::IPKGHGJPNKB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_LOADWITHASSETCREATEDANDNOTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::DIBNHEICGAF*, ::IPKGHGJPNKB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_LOADWITHASSETCREATEDANDNOTLOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_LoadWithAssetNotCreatedAndNotLoad = ::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::IPKGHGJPNKB, ::FDEFKDGAIBG*, const ::MethodInfo*);
    struct Hook_m_LoadWithAssetNotCreatedAndNotLoad { static constexpr ::std::uintptr_t rva = 0x1E4A53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadWithAssetNotCreatedAndNotLoad"; using Fn = Fn_m_LoadWithAssetNotCreatedAndNotLoad; };
    ::DIBNHEICGAF* m_LoadWithAssetNotCreatedAndNotLoad(::RPG::Client::DesignDataShortNameHash a1, ::IPKGHGJPNKB a2, ::FDEFKDGAIBG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_LOADWITHASSETNOTCREATEDANDNOTLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::IPKGHGJPNKB, ::FDEFKDGAIBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_LOADWITHASSETNOTCREATEDANDNOTLOAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAssetByAssetOrBundleShortNameHash = ::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::IPKGHGJPNKB, const ::MethodInfo*);
    struct Hook_LoadAssetByAssetOrBundleShortNameHash { static constexpr ::std::uintptr_t rva = 0x1E4A5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetByAssetOrBundleShortNameHash"; using Fn = Fn_LoadAssetByAssetOrBundleShortNameHash; };
    ::DIBNHEICGAF* LoadAssetByAssetOrBundleShortNameHash(::RPG::Client::DesignDataShortNameHash a1, ::IPKGHGJPNKB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_LOADASSETBYASSETORBUNDLESHORTNAMEHASH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::IPKGHGJPNKB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_LOADASSETBYASSETORBUNDLESHORTNAMEHASH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncLoadAsset = ::DIBNHEICGAF* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SyncLoadAsset { static constexpr ::std::uintptr_t rva = 0x1E4A5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadAsset"; using Fn = Fn_SyncLoadAsset; };
    ::DIBNHEICGAF* SyncLoadAsset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_SYNCLOADASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIBNHEICGAF* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_SYNCLOADASSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAlignSize = ::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_GetAlignSize { static constexpr ::std::uintptr_t rva = 0x1E4A5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAlignSize"; using Fn = Fn_m_GetAlignSize; };
    ::System::Int64 m_GetAlignSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_GETALIGNSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_GETALIGNSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetReadByteArray = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetReadByteArray { static constexpr ::std::uintptr_t rva = 0x1E4A59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetReadByteArray"; using Fn = Fn_m_GetReadByteArray; };
    ::Il2CppArray<::System::Byte>* m_GetReadByteArray(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_GETREADBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_GETREADBYTEARRAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PutReadByteArray = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_m_PutReadByteArray { static constexpr ::std::uintptr_t rva = 0x1E4A5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PutReadByteArray"; using Fn = Fn_m_PutReadByteArray; };
    ::System::Void m_PutReadByteArray(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_PUTREADBYTEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_PUTREADBYTEARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncLoadTextFromFile = ::System::String* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_SyncLoadTextFromFile { static constexpr ::std::uintptr_t rva = 0x1E4A5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLoadTextFromFile"; using Fn = Fn_SyncLoadTextFromFile; };
    ::System::String* SyncLoadTextFromFile(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_SYNCLOADTEXTFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_SYNCLOADTEXTFROMFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SyncLoadBytesFromFileImpl = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncLoadBytesFromFileImpl { static constexpr ::std::uintptr_t rva = 0x1E4A62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLoadBytesFromFileImpl"; using Fn = Fn_m_SyncLoadBytesFromFileImpl; };
    ::Il2CppArray<::System::Byte>* m_SyncLoadBytesFromFileImpl(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_SYNCLOADBYTESFROMFILEIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_SYNCLOADBYTESFROMFILEIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SyncLoadBytesFromFile = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_SyncLoadBytesFromFile { static constexpr ::std::uintptr_t rva = 0x1E4A6910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SyncLoadBytesFromFile"; using Fn = Fn_SyncLoadBytesFromFile; };
    ::Il2CppArray<::System::Byte>* SyncLoadBytesFromFile(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_SYNCLOADBYTESFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_SYNCLOADBYTESFROMFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_SyncLoadBytesFromFile(::System::String* a1, ::System::Int64 a2, ::System::Int64 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UnloadAssetByAssetShortName = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnloadAssetByAssetShortName { static constexpr ::std::uintptr_t rva = 0x1E4A6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAssetByAssetShortName"; using Fn = Fn_UnloadAssetByAssetShortName; };
    ::System::Void UnloadAssetByAssetShortName(::System::String* a1, ::RPG::Client::OnAssetOperationDelegate* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETSHORTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETSHORTNAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnloadAssetByAssetShortName_2 = ::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnloadAssetByAssetShortName_2 { static constexpr ::std::uintptr_t rva = 0x1E4A6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAssetByAssetShortName"; using Fn = Fn_UnloadAssetByAssetShortName_2; };
    ::System::Void UnloadAssetByAssetShortName_2(::RPG::Client::DesignDataShortNameHash a1, ::RPG::Client::OnAssetOperationDelegate* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETSHORTNAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETSHORTNAME_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnloadAssetByAssetShortName_3 = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnloadAssetByAssetShortName_3 { static constexpr ::std::uintptr_t rva = 0x1E4A6AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAssetByAssetShortName"; using Fn = Fn_UnloadAssetByAssetShortName_3; };
    ::System::Void UnloadAssetByAssetShortName_3(::System::UInt32 a1, ::RPG::Client::OnAssetOperationDelegate* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETSHORTNAME_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETSHORTNAME_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UnloadAssetByAssetOrBundleShortNameHash = ::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UnloadAssetByAssetOrBundleShortNameHash { static constexpr ::std::uintptr_t rva = 0x1E4A6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadAssetByAssetOrBundleShortNameHash"; using Fn = Fn_m_UnloadAssetByAssetOrBundleShortNameHash; };
    ::System::Void m_UnloadAssetByAssetOrBundleShortNameHash(::RPG::Client::DesignDataShortNameHash a1, ::RPG::Client::OnAssetOperationDelegate* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETORBUNDLESHORTNAMEHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETORBUNDLESHORTNAMEHASH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UnloadAssetByAssetOrBundleShortNameHash_2 = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UnloadAssetByAssetOrBundleShortNameHash_2 { static constexpr ::std::uintptr_t rva = 0x1E4A7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadAssetByAssetOrBundleShortNameHash"; using Fn = Fn_m_UnloadAssetByAssetOrBundleShortNameHash_2; };
    ::System::Void m_UnloadAssetByAssetOrBundleShortNameHash_2(::System::UInt32 a1, ::RPG::Client::OnAssetOperationDelegate* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETORBUNDLESHORTNAMEHASH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::OnAssetOperationDelegate*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_UNLOADASSETBYASSETORBUNDLESHORTNAMEHASH_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnloadAllLoadItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadAllLoadItem { static constexpr ::std::uintptr_t rva = 0x1E4A7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllLoadItem"; using Fn = Fn_UnloadAllLoadItem; };
    ::System::Void UnloadAllLoadItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_UNLOADALLLOADITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_UNLOADALLLOADITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnloadAllLoadItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnloadAllLoadItem { static constexpr ::std::uintptr_t rva = 0x1E4A41B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadAllLoadItem"; using Fn = Fn_m_UnloadAllLoadItem; };
    ::System::Void m_UnloadAllLoadItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_UNLOADALLLOADITEM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_UNLOADALLLOADITEM_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnloadNoRefAsset = ::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*);
    struct Hook_m_UnloadNoRefAsset { static constexpr ::std::uintptr_t rva = 0x1E4A6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnloadNoRefAsset"; using Fn = Fn_m_UnloadNoRefAsset; };
    ::System::Void m_UnloadNoRefAsset(::RPG::Client::DesignDataShortNameHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DESIGNDATAMGR_UNLOADNOREFASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DesignDataShortNameHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DESIGNDATAMGR_UNLOADNOREFASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DesignDataMgr) == 0x80, "DesignDataMgr size mismatch");
static_assert(offsetof(DesignDataMgr, m_LoadParam) == 0x10, "DesignDataMgr.m_LoadParam offset mismatch");
static_assert(offsetof(DesignDataMgr, m_ByteArrayCache) == 0x30, "DesignDataMgr.m_ByteArrayCache offset mismatch");
static_assert(offsetof(DesignDataMgr, AssetCache) == 0x38, "DesignDataMgr.AssetCache offset mismatch");
static_assert(offsetof(DesignDataMgr, DesignDataProvider) == 0x40, "DesignDataMgr.DesignDataProvider offset mismatch");
static_assert(offsetof(DesignDataMgr, m_LoadItemLock) == 0x48, "DesignDataMgr.m_LoadItemLock offset mismatch");
static_assert(offsetof(DesignDataMgr, m_LocalRelativeFilePathNoExt) == 0x50, "DesignDataMgr.m_LocalRelativeFilePathNoExt offset mismatch");
static_assert(offsetof(DesignDataMgr, AssetOrBundleShortNameHash2LoadItemDic) == 0x58, "DesignDataMgr.AssetOrBundleShortNameHash2LoadItemDic offset mismatch");
static_assert(offsetof(DesignDataMgr, m_MiniVersion) == 0x60, "DesignDataMgr.m_MiniVersion offset mismatch");
static_assert(offsetof(DesignDataMgr, m_MiniInfoLocalRelativeFilePath) == 0x68, "DesignDataMgr.m_MiniInfoLocalRelativeFilePath offset mismatch");
static_assert(offsetof(DesignDataMgr, m_ByteArrayAlignByte) == 0x70, "DesignDataMgr.m_ByteArrayAlignByte offset mismatch");
static_assert(offsetof(DesignDataMgr, m_IsEnableLog) == 0x78, "DesignDataMgr.m_IsEnableLog offset mismatch");
static_assert(offsetof(DesignDataMgr, m_IsEnableFileStreamCache) == 0x79, "DesignDataMgr.m_IsEnableFileStreamCache offset mismatch");
static_assert(offsetof(DesignDataMgr, m_FileVisitorPosMode) == 0x7C, "DesignDataMgr.m_FileVisitorPosMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
