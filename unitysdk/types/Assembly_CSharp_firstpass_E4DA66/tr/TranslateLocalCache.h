#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TRANSLATELOCALCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9FF9C0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9FFA80)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xB9FA180)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_LOCALCACHEENABLED_OFFSET UNITYSDK_OFFSET(0xB9FA190)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xB9FA1A0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILELINES_OFFSET UNITYSDK_OFFSET(0xB9FA260)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xB9FA310)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEFAILSTREAK_OFFSET UNITYSDK_OFFSET(0xB9FA320)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_WRITEFROZEN_OFFSET UNITYSDK_OFFSET(0xB9FA3D0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB9FA480)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_VALIDATEDIR_OFFSET UNITYSDK_OFFSET(0xB9FAFE0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_DELETEHISTORYVERSIONS_OFFSET UNITYSDK_OFFSET(0xB9FC0E0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_LOADANDREPLAY_OFFSET UNITYSDK_OFFSET(0xB9FB490)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_EXTRACTKEY_OFFSET UNITYSDK_OFFSET(0xB9FC390)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATION_OFFSET UNITYSDK_OFFSET(0xB9FC450)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATIONS_OFFSET UNITYSDK_OFFSET(0xB9FCED0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_TRYGETTRANSLATION_OFFSET UNITYSDK_OFFSET(0xB9FD8E0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0xB9FDEA0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUT_OFFSET UNITYSDK_OFFSET(0xB9FCD10)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTBATCH_OFFSET UNITYSDK_OFFSET(0xB9FD660)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTMEMORY_OFFSET UNITYSDK_OFFSET(0xB9FE420)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPLAYPUT_OFFSET UNITYSDK_OFFSET(0xB9FC440)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_ISWRITEFROZEN_OFFSET UNITYSDK_OFFSET(0xB9FE320)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILESUCCESS_OFFSET UNITYSDK_OFFSET(0xB9FF110)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILEFAILURE_OFFSET UNITYSDK_OFFSET(0xB9FF1C0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET UNITYSDK_OFFSET(0xB9FE640)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET_2 UNITYSDK_OFFSET(0xB9FEA30)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_COMPACTINLINE_OFFSET UNITYSDK_OFFSET(0xB9FB930)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_ATOMICREPLACE_OFFSET UNITYSDK_OFFSET(0xB9FF770)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDKEY_OFFSET UNITYSDK_OFFSET(0xB9FC670)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_DERIVELINEKEY_OFFSET UNITYSDK_OFFSET(0xB9FDE60)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_HASSEPARATORORNEWLINE_OFFSET UNITYSDK_OFFSET(0xB9FC710)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDLINE_OFFSET UNITYSDK_OFFSET(0xB9FC780)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_SANITIZECOLUMN_OFFSET UNITYSDK_OFFSET(0xB9FF8B0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_COMBINEPATH_OFFSET UNITYSDK_OFFSET(0xB9FB480)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTINFO_OFFSET UNITYSDK_OFFSET(0xB9FC070)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNING_OFFSET UNITYSDK_OFFSET(0xB9FAF70)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNINGASYNC_OFFSET UNITYSDK_OFFSET(0xB9FF700)

namespace MiHoYo::SDK {
namespace offsets {
struct TranslateLocalCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48442u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__filePath = 0x10u;
    static constexpr ::std::size_t kField__dir = 0x18u;
    static constexpr ::std::size_t kField__fileName = 0x20u;
    static constexpr ::std::size_t kField__baseKey = 0x28u;
    static constexpr ::std::size_t kField__map = 0x30u;
    static constexpr ::std::size_t kField__fifo = 0x38u;
    static constexpr ::std::size_t kField__rc4 = 0x40u;
    static constexpr ::std::size_t kField__gate = 0x48u;
    static constexpr ::std::size_t kField__fileLines = 0x50u;
    static constexpr ::std::size_t kField__maxCount = 0x58u;
    static constexpr ::std::size_t kField__initGate = 0x5Cu;
    static constexpr ::std::size_t kField__fileFailStreak = 0x60u;
    static constexpr ::std::size_t kField__writeFrozen = 0x64u;
    static constexpr ::std::size_t kField__localCacheEnabled = 0x65u;
    static constexpr ::std::uint32_t kStatic__utf8NoBom = 0xCBF0u;
    static constexpr ::std::uint32_t kStatic__rng = 0xCBF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9FF9C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9FFA80u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0xB9FA180u;
    static constexpr ::std::uintptr_t kRva_get_LocalCacheEnabled = 0xB9FA190u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xB9FA1A0u;
    static constexpr ::std::uintptr_t kRva_get_FileLines = 0xB9FA260u;
    static constexpr ::std::uintptr_t kRva_get_FilePath = 0xB9FA310u;
    static constexpr ::std::uintptr_t kRva_get_FileFailStreak = 0xB9FA320u;
    static constexpr ::std::uintptr_t kRva_get_WriteFrozen = 0xB9FA3D0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xB9FA480u;
    static constexpr ::std::uintptr_t kRva_ValidateDir = 0xB9FAFE0u;
    static constexpr ::std::uintptr_t kRva_DeleteHistoryVersions = 0xB9FC0E0u;
    static constexpr ::std::uintptr_t kRva_LoadAndReplay = 0xB9FB490u;
    static constexpr ::std::uintptr_t kRva_ExtractKey = 0xB9FC390u;
    static constexpr ::std::uintptr_t kRva_PutTranslation = 0xB9FC450u;
    static constexpr ::std::uintptr_t kRva_PutTranslations = 0xB9FCED0u;
    static constexpr ::std::uintptr_t kRva_TryGetTranslation = 0xB9FD8E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xB9FDEA0u;
    static constexpr ::std::uintptr_t kRva_Put = 0xB9FCD10u;
    static constexpr ::std::uintptr_t kRva_PutBatch = 0xB9FD660u;
    static constexpr ::std::uintptr_t kRva_PutMemory = 0xB9FE420u;
    static constexpr ::std::uintptr_t kRva_ReplayPut = 0xB9FC440u;
    static constexpr ::std::uintptr_t kRva_IsWriteFrozen = 0xB9FE320u;
    static constexpr ::std::uintptr_t kRva_NoteFileSuccess = 0xB9FF110u;
    static constexpr ::std::uintptr_t kRva_NoteFileFailure = 0xB9FF1C0u;
    static constexpr ::std::uintptr_t kRva_AppendToFile = 0xB9FE640u;
    static constexpr ::std::uintptr_t kRva_AppendToFile_2 = 0xB9FEA30u;
    static constexpr ::std::uintptr_t kRva_CompactInline = 0xB9FB930u;
    static constexpr ::std::uintptr_t kRva_AtomicReplace = 0xB9FF770u;
    static constexpr ::std::uintptr_t kRva_BuildKey = 0xB9FC670u;
    static constexpr ::std::uintptr_t kRva_DeriveLineKey = 0xB9FDE60u;
    static constexpr ::std::uintptr_t kRva_HasSeparatorOrNewline = 0xB9FC710u;
    static constexpr ::std::uintptr_t kRva_BuildLine = 0xB9FC780u;
    static constexpr ::std::uintptr_t kRva_SanitizeColumn = 0xB9FF8B0u;
    static constexpr ::std::uintptr_t kRva_CombinePath = 0xB9FB480u;
    static constexpr ::std::uintptr_t kRva_ReportInfo = 0xB9FC070u;
    static constexpr ::std::uintptr_t kRva_ReportWarning = 0xB9FAF70u;
    static constexpr ::std::uintptr_t kRva_ReportWarningAsync = 0xB9FF700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TranslateLocalCache_TypeDefinitionIndex = 48442u;
#pragma pack(push, 1)
class TranslateLocalCache : public ::Il2CppObject {
public:
    using CacheEntry = ::MiHoYo::SDK::TranslateLocalCache__CacheEntry;
    using PutItem = ::MiHoYo::SDK::TranslateLocalCache__PutItem;
    ::System::String* _filePath; // 0x10
    ::System::String* _dir; // 0x18
    ::System::String* _fileName; // 0x20
    ::System::String* _baseKey; // 0x28
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* _map; // 0x30
    ::Il2CppObject* _fifo; // 0x38
    ::MiHoYo::SDK::MiHoYoSDKRC4Encryptor* _rc4; // 0x40
    ::Il2CppObject* _gate; // 0x48
    ::System::Int64 _fileLines; // 0x50
    ::System::Int32 _maxCount; // 0x58
    ::System::Int32 _initGate; // 0x5C
    ::System::Int32 _fileFailStreak; // 0x60
    ::System::Boolean _writeFrozen; // 0x64
    ::System::Boolean _localCacheEnabled; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::UTF8Encoding** StaticGet__utf8NoBom() noexcept {
        return reinterpret_cast<::System::Text::UTF8Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(TranslateLocalCache_TypeDefinitionIndex, 0xCBF0u));
    }
    [[nodiscard]] static ::System::Security::Cryptography::RNGCryptoServiceProvider** StaticGet__rng() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RNGCryptoServiceProvider**>(::Il2CppClass::GetStaticFieldFromIndex(TranslateLocalCache_TypeDefinitionIndex, 0xCBF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9FF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9FFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0xB9FA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalCacheEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalCacheEnabled { static constexpr ::std::uintptr_t rva = 0xB9FA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalCacheEnabled"; using Fn = Fn_get_LocalCacheEnabled; };
    ::System::Boolean get_LocalCacheEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_GET_LOCALCACHEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_LOCALCACHEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xB9FA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FileLines = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FileLines { static constexpr ::std::uintptr_t rva = 0xB9FA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FileLines"; using Fn = Fn_get_FileLines; };
    ::System::Int64 get_FileLines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILELINES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILELINES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilePath { static constexpr ::std::uintptr_t rva = 0xB9FA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilePath"; using Fn = Fn_get_FilePath; };
    ::System::String* get_FilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FileFailStreak = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FileFailStreak { static constexpr ::std::uintptr_t rva = 0xB9FA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FileFailStreak"; using Fn = Fn_get_FileFailStreak; };
    ::System::Int32 get_FileFailStreak(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEFAILSTREAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEFAILSTREAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WriteFrozen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteFrozen { static constexpr ::std::uintptr_t rva = 0xB9FA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteFrozen"; using Fn = Fn_get_WriteFrozen; };
    ::System::Boolean get_WriteFrozen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_GET_WRITEFROZEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_WRITEFROZEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xB9FA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Boolean Initialize(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_INITIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ValidateDir = ::System::String* (*)(::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_ValidateDir { static constexpr ::std::uintptr_t rva = 0xB9FAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateDir"; using Fn = Fn_ValidateDir; };
    static ::System::String* ValidateDir(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_VALIDATEDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_VALIDATEDIR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DeleteHistoryVersions = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteHistoryVersions { static constexpr ::std::uintptr_t rva = 0xB9FC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteHistoryVersions"; using Fn = Fn_DeleteHistoryVersions; };
    ::System::Void DeleteHistoryVersions(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_DELETEHISTORYVERSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_DELETEHISTORYVERSIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadAndReplay = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAndReplay { static constexpr ::std::uintptr_t rva = 0xB9FB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAndReplay"; using Fn = Fn_LoadAndReplay; };
    ::System::Int64 LoadAndReplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_LOADANDREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_LOADANDREPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExtractKey = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ExtractKey { static constexpr ::std::uintptr_t rva = 0xB9FC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractKey"; using Fn = Fn_ExtractKey; };
    static ::System::String* ExtractKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_EXTRACTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_EXTRACTKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PutTranslation = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PutTranslation { static constexpr ::std::uintptr_t rva = 0xB9FC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutTranslation"; using Fn = Fn_PutTranslation; };
    ::System::Void PutTranslation(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PutTranslations = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_PutTranslations { static constexpr ::std::uintptr_t rva = 0xB9FCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutTranslations"; using Fn = Fn_PutTranslations; };
    ::System::Void PutTranslations(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetTranslation = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_TryGetTranslation { static constexpr ::std::uintptr_t rva = 0xB9FD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTranslation"; using Fn = Fn_TryGetTranslation; };
    ::System::Boolean TryGetTranslation(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_TRYGETTRANSLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_TRYGETTRANSLATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xB9FDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Put = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Put { static constexpr ::std::uintptr_t rva = 0xB9FCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Put"; using Fn = Fn_Put; };
    ::System::Void Put(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_PUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_PUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PutBatch = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_PutBatch { static constexpr ::std::uintptr_t rva = 0xB9FD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutBatch"; using Fn = Fn_PutBatch; };
    ::System::Void PutBatch(::Il2CppList<::System::String*>* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_PUTBATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTBATCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PutMemory = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PutMemory { static constexpr ::std::uintptr_t rva = 0xB9FE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutMemory"; using Fn = Fn_PutMemory; };
    ::System::Void PutMemory(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_PUTMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTMEMORY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplayPut = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReplayPut { static constexpr ::std::uintptr_t rva = 0xB9FC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplayPut"; using Fn = Fn_ReplayPut; };
    ::System::Void ReplayPut(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_REPLAYPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_REPLAYPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsWriteFrozen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsWriteFrozen { static constexpr ::std::uintptr_t rva = 0xB9FE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWriteFrozen"; using Fn = Fn_IsWriteFrozen; };
    ::System::Boolean IsWriteFrozen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_ISWRITEFROZEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_ISWRITEFROZEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NoteFileSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NoteFileSuccess { static constexpr ::std::uintptr_t rva = 0xB9FF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NoteFileSuccess"; using Fn = Fn_NoteFileSuccess; };
    ::System::Void NoteFileSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILESUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILESUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NoteFileFailure = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NoteFileFailure { static constexpr ::std::uintptr_t rva = 0xB9FF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NoteFileFailure"; using Fn = Fn_NoteFileFailure; };
    ::System::Void NoteFileFailure(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILEFAILURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILEFAILURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendToFile = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendToFile { static constexpr ::std::uintptr_t rva = 0xB9FE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendToFile"; using Fn = Fn_AppendToFile; };
    ::System::Boolean AppendToFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendToFile_2 = ::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_AppendToFile_2 { static constexpr ::std::uintptr_t rva = 0xB9FEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendToFile"; using Fn = Fn_AppendToFile_2; };
    ::System::Boolean AppendToFile_2(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompactInline = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CompactInline { static constexpr ::std::uintptr_t rva = 0xB9FB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompactInline"; using Fn = Fn_CompactInline; };
    ::System::Void CompactInline(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_COMPACTINLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_COMPACTINLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AtomicReplace = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AtomicReplace { static constexpr ::std::uintptr_t rva = 0xB9FF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AtomicReplace"; using Fn = Fn_AtomicReplace; };
    static ::System::Void AtomicReplace(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_ATOMICREPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_ATOMICREPLACE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BuildKey = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildKey { static constexpr ::std::uintptr_t rva = 0xB9FC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildKey"; using Fn = Fn_BuildKey; };
    ::System::String* BuildKey(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDKEY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DeriveLineKey = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeriveLineKey { static constexpr ::std::uintptr_t rva = 0xB9FDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeriveLineKey"; using Fn = Fn_DeriveLineKey; };
    ::System::String* DeriveLineKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_DERIVELINEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_DERIVELINEKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSeparatorOrNewline = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasSeparatorOrNewline { static constexpr ::std::uintptr_t rva = 0xB9FC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSeparatorOrNewline"; using Fn = Fn_HasSeparatorOrNewline; };
    static ::System::Boolean HasSeparatorOrNewline(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_HASSEPARATORORNEWLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_HASSEPARATORORNEWLINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildLine = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildLine { static constexpr ::std::uintptr_t rva = 0xB9FC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildLine"; using Fn = Fn_BuildLine; };
    ::System::String* BuildLine(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDLINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SanitizeColumn = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SanitizeColumn { static constexpr ::std::uintptr_t rva = 0xB9FF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SanitizeColumn"; using Fn = Fn_SanitizeColumn; };
    static ::System::String* SanitizeColumn(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_SANITIZECOLUMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_SANITIZECOLUMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CombinePath = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CombinePath { static constexpr ::std::uintptr_t rva = 0xB9FB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombinePath"; using Fn = Fn_CombinePath; };
    static ::System::String* CombinePath(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_COMBINEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_COMBINEPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportInfo = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportInfo { static constexpr ::std::uintptr_t rva = 0xB9FC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportInfo"; using Fn = Fn_ReportInfo; };
    static ::System::Void ReportInfo(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTINFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportWarning = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportWarning { static constexpr ::std::uintptr_t rva = 0xB9FAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportWarning"; using Fn = Fn_ReportWarning; };
    static ::System::Void ReportWarning(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReportWarningAsync = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportWarningAsync { static constexpr ::std::uintptr_t rva = 0xB9FF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportWarningAsync"; using Fn = Fn_ReportWarningAsync; };
    static ::System::Void ReportWarningAsync(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNINGASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNINGASYNC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TranslateLocalCache) == 0x68, "TranslateLocalCache size mismatch");
static_assert(offsetof(TranslateLocalCache, _filePath) == 0x10, "TranslateLocalCache._filePath offset mismatch");
static_assert(offsetof(TranslateLocalCache, _dir) == 0x18, "TranslateLocalCache._dir offset mismatch");
static_assert(offsetof(TranslateLocalCache, _fileName) == 0x20, "TranslateLocalCache._fileName offset mismatch");
static_assert(offsetof(TranslateLocalCache, _baseKey) == 0x28, "TranslateLocalCache._baseKey offset mismatch");
static_assert(offsetof(TranslateLocalCache, _map) == 0x30, "TranslateLocalCache._map offset mismatch");
static_assert(offsetof(TranslateLocalCache, _fifo) == 0x38, "TranslateLocalCache._fifo offset mismatch");
static_assert(offsetof(TranslateLocalCache, _rc4) == 0x40, "TranslateLocalCache._rc4 offset mismatch");
static_assert(offsetof(TranslateLocalCache, _gate) == 0x48, "TranslateLocalCache._gate offset mismatch");
static_assert(offsetof(TranslateLocalCache, _fileLines) == 0x50, "TranslateLocalCache._fileLines offset mismatch");
static_assert(offsetof(TranslateLocalCache, _maxCount) == 0x58, "TranslateLocalCache._maxCount offset mismatch");
static_assert(offsetof(TranslateLocalCache, _initGate) == 0x5C, "TranslateLocalCache._initGate offset mismatch");
static_assert(offsetof(TranslateLocalCache, _fileFailStreak) == 0x60, "TranslateLocalCache._fileFailStreak offset mismatch");
static_assert(offsetof(TranslateLocalCache, _writeFrozen) == 0x64, "TranslateLocalCache._writeFrozen offset mismatch");
static_assert(offsetof(TranslateLocalCache, _localCacheEnabled) == 0x65, "TranslateLocalCache._localCacheEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
