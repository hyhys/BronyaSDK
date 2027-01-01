#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DATASTORAGEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE04DF0)
#define MIHOYO_SDK_DATASTORAGEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE04EC0)
#define MIHOYO_SDK_DATASTORAGEMANAGER_SAVESTRING_OFFSET UNITYSDK_OFFSET(0x1DE03DD0)
#define MIHOYO_SDK_DATASTORAGEMANAGER_LOADSTRING_OFFSET UNITYSDK_OFFSET(0x1DE043B0)
#define MIHOYO_SDK_DATASTORAGEMANAGER_LOADSTRINGWITHENCRYPTIONKEY_OFFSET UNITYSDK_OFFSET(0x1DE04A90)
#define MIHOYO_SDK_DATASTORAGEMANAGER_DELETESTRING_OFFSET UNITYSDK_OFFSET(0x1DE04C10)
#define MIHOYO_SDK_DATASTORAGEMANAGER_DELETESTRINGINCACHE_OFFSET UNITYSDK_OFFSET(0x1DE04CD0)
#define MIHOYO_SDK_DATASTORAGEMANAGER_SAVESTRINGTOCACHE_OFFSET UNITYSDK_OFFSET(0x1DE03E70)
#define MIHOYO_SDK_DATASTORAGEMANAGER_LOADSTRINGFROMCACHE_OFFSET UNITYSDK_OFFSET(0x1DE04530)
#define MIHOYO_SDK_DATASTORAGEMANAGER_ENCODESTRING_OFFSET UNITYSDK_OFFSET(0x1DE03FB0)
#define MIHOYO_SDK_DATASTORAGEMANAGER_DECODESTRING_OFFSET UNITYSDK_OFFSET(0x1DE04640)
#define MIHOYO_SDK_DATASTORAGEMANAGER_GETENCODEVALUE_OFFSET UNITYSDK_OFFSET(0x1DE04D80)

namespace MiHoYo::SDK {
namespace offsets {
struct DataStorageManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8122u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Keys = 0x10u;
    static constexpr ::std::size_t kField_dataCache = 0x18u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1BB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE04DF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE04EC0u;
    static constexpr ::std::uintptr_t kRva_SaveString = 0x1DE03DD0u;
    static constexpr ::std::uintptr_t kRva_LoadString = 0x1DE043B0u;
    static constexpr ::std::uintptr_t kRva_LoadStringWithEncryptionKey = 0x1DE04A90u;
    static constexpr ::std::uintptr_t kRva_DeleteString = 0x1DE04C10u;
    static constexpr ::std::uintptr_t kRva_DeleteStringInCache = 0x1DE04CD0u;
    static constexpr ::std::uintptr_t kRva_SaveStringToCache = 0x1DE03E70u;
    static constexpr ::std::uintptr_t kRva_LoadStringFromCache = 0x1DE04530u;
    static constexpr ::std::uintptr_t kRva_EncodeString = 0x1DE03FB0u;
    static constexpr ::std::uintptr_t kRva_DecodeString = 0x1DE04640u;
    static constexpr ::std::uintptr_t kRva_GetEncodeValue = 0x1DE04D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataStorageManager_TypeDefinitionIndex = 8122u;
#pragma pack(push, 1)
class DataStorageManager : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* Keys; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* dataCache; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::DataStorageManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::DataStorageManager**>(::Il2CppClass::GetStaticFieldFromIndex(DataStorageManager_TypeDefinitionIndex, 0x1BB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE04DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE04EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SaveString = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SaveString { static constexpr ::std::uintptr_t rva = 0x1DE03DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveString"; using Fn = Fn_SaveString; };
    ::System::Void SaveString(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_SAVESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_SAVESTRING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadString = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadString { static constexpr ::std::uintptr_t rva = 0x1DE043B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadString"; using Fn = Fn_LoadString; };
    ::System::String* LoadString(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_LOADSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_LOADSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadStringWithEncryptionKey = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadStringWithEncryptionKey { static constexpr ::std::uintptr_t rva = 0x1DE04A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStringWithEncryptionKey"; using Fn = Fn_LoadStringWithEncryptionKey; };
    ::System::String* LoadStringWithEncryptionKey(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_LOADSTRINGWITHENCRYPTIONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_LOADSTRINGWITHENCRYPTIONKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteString { static constexpr ::std::uintptr_t rva = 0x1DE04C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteString"; using Fn = Fn_DeleteString; };
    ::System::Void DeleteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_DELETESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_DELETESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteStringInCache = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteStringInCache { static constexpr ::std::uintptr_t rva = 0x1DE04CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteStringInCache"; using Fn = Fn_DeleteStringInCache; };
    ::System::Void DeleteStringInCache(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_DELETESTRINGINCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_DELETESTRINGINCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveStringToCache = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveStringToCache { static constexpr ::std::uintptr_t rva = 0x1DE03E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveStringToCache"; using Fn = Fn_SaveStringToCache; };
    ::System::Void SaveStringToCache(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_SAVESTRINGTOCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_SAVESTRINGTOCACHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadStringFromCache = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadStringFromCache { static constexpr ::std::uintptr_t rva = 0x1DE04530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStringFromCache"; using Fn = Fn_LoadStringFromCache; };
    ::System::String* LoadStringFromCache(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_LOADSTRINGFROMCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_LOADSTRINGFROMCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EncodeString = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EncodeString { static constexpr ::std::uintptr_t rva = 0x1DE03FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeString"; using Fn = Fn_EncodeString; };
    ::System::String* EncodeString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_ENCODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_ENCODESTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DecodeString = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DecodeString { static constexpr ::std::uintptr_t rva = 0x1DE04640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeString"; using Fn = Fn_DecodeString; };
    ::System::String* DecodeString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_DECODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_DECODESTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEncodeValue = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEncodeValue { static constexpr ::std::uintptr_t rva = 0x1DE04D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncodeValue"; using Fn = Fn_GetEncodeValue; };
    ::System::String* GetEncodeValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DATASTORAGEMANAGER_GETENCODEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DATASTORAGEMANAGER_GETENCODEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DataStorageManager) == 0x20, "DataStorageManager size mismatch");
static_assert(offsetof(DataStorageManager, Keys) == 0x10, "DataStorageManager.Keys offset mismatch");
static_assert(offsetof(DataStorageManager, dataCache) == 0x18, "DataStorageManager.dataCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
