#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC35DD0)
#define MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DC11030)
#define MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_GETFILEPATH_OFFSET UNITYSDK_OFFSET(0x1DC35E50)
#define MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_SAVESTRING_OFFSET UNITYSDK_OFFSET(0x1DC11460)
#define MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_LOADSTRING_OFFSET UNITYSDK_OFFSET(0x1DC11110)
#define MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_DELETESTRING_OFFSET UNITYSDK_OFFSET(0x1DC36080)
#define MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_DELETESTRINGINCACHE_OFFSET UNITYSDK_OFFSET(0x1DC36380)
#define MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_SAVESTRINGTOCACHE_OFFSET UNITYSDK_OFFSET(0x1DC35F60)
#define MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_LOADSTRINGFROMCACHE_OFFSET UNITYSDK_OFFSET(0x1DC35FD0)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleDataStorageManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9070u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__dataCache = 0x10u;
    static constexpr ::std::uint32_t kStatic__consoleInstance = 0x40E70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC35DD0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DC11030u;
    static constexpr ::std::uintptr_t kRva_GetFilePath = 0x1DC35E50u;
    static constexpr ::std::uintptr_t kRva_SaveString = 0x1DC11460u;
    static constexpr ::std::uintptr_t kRva_LoadString = 0x1DC11110u;
    static constexpr ::std::uintptr_t kRva_DeleteString = 0x1DC36080u;
    static constexpr ::std::uintptr_t kRva_DeleteStringInCache = 0x1DC36380u;
    static constexpr ::std::uintptr_t kRva_SaveStringToCache = 0x1DC35F60u;
    static constexpr ::std::uintptr_t kRva_LoadStringFromCache = 0x1DC35FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDataStorageManager_TypeDefinitionIndex = 9070u;
#pragma pack(push, 1)
class ConsoleDataStorageManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* _dataCache; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::ConsoleDataStorageManager** StaticGet__consoleInstance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::ConsoleDataStorageManager**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleDataStorageManager_TypeDefinitionIndex, 0x40E70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC35DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Console::ConsoleDataStorageManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DC11030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Console::ConsoleDataStorageManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::ConsoleDataStorageManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFilePath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFilePath { static constexpr ::std::uintptr_t rva = 0x1DC35E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilePath"; using Fn = Fn_GetFilePath; };
    ::System::String* GetFilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_GETFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_GETFILEPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveString = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveString { static constexpr ::std::uintptr_t rva = 0x1DC11460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveString"; using Fn = Fn_SaveString; };
    ::System::Void SaveString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_SAVESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_SAVESTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadString { static constexpr ::std::uintptr_t rva = 0x1DC11110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadString"; using Fn = Fn_LoadString; };
    ::System::String* LoadString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_LOADSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_LOADSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteString { static constexpr ::std::uintptr_t rva = 0x1DC36080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteString"; using Fn = Fn_DeleteString; };
    ::System::Void DeleteString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_DELETESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_DELETESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeleteStringInCache = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteStringInCache { static constexpr ::std::uintptr_t rva = 0x1DC36380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteStringInCache"; using Fn = Fn_DeleteStringInCache; };
    ::System::Void DeleteStringInCache(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_DELETESTRINGINCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_DELETESTRINGINCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveStringToCache = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveStringToCache { static constexpr ::std::uintptr_t rva = 0x1DC35F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveStringToCache"; using Fn = Fn_SaveStringToCache; };
    ::System::Void SaveStringToCache(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_SAVESTRINGTOCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_SAVESTRINGTOCACHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadStringFromCache = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadStringFromCache { static constexpr ::std::uintptr_t rva = 0x1DC35FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadStringFromCache"; using Fn = Fn_LoadStringFromCache; };
    ::System::String* LoadStringFromCache(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_LOADSTRINGFROMCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEDATASTORAGEMANAGER_LOADSTRINGFROMCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDataStorageManager) == 0x18, "ConsoleDataStorageManager size mismatch");
static_assert(offsetof(ConsoleDataStorageManager, _dataCache) == 0x10, "ConsoleDataStorageManager._dataCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
