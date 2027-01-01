#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonPlatformSettings.h"

#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217C1280)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_IGNOREPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x217C4080)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_ISPROPERTYIGNORED_OFFSET UNITYSDK_OFFSET(0x217C41A0)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_SETUSEGLOBALPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x217C4210)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_SETGLOBALPROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0x217C4370)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_ISUSINGGLOBALPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x217C4AB0)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_GET_GLOBALPROPERTYHASHSET_OFFSET UNITYSDK_OFFSET(0x217C4B20)
#define AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_SET_GLOBALPROPERTYHASHSET_OFFSET UNITYSDK_OFFSET(0x217C4C20)

namespace offsets {
struct AkWwiseInitializationSettings__PlatformSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46761u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IgnorePropertyNameList = 0x18u;
    static constexpr ::std::size_t kField_GlobalPropertyNameList = 0x20u;
    static constexpr ::std::size_t kField_m_GlobalPropertyHashSet = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C1280u;
    static constexpr ::std::uintptr_t kRva_IgnorePropertyValue = 0x217C4080u;
    static constexpr ::std::uintptr_t kRva_IsPropertyIgnored = 0x217C41A0u;
    static constexpr ::std::uintptr_t kRva_SetUseGlobalPropertyValue = 0x217C4210u;
    static constexpr ::std::uintptr_t kRva_SetGlobalPropertyValues = 0x217C4370u;
    static constexpr ::std::uintptr_t kRva_IsUsingGlobalPropertyValue = 0x217C4AB0u;
    static constexpr ::std::uintptr_t kRva_get_GlobalPropertyHashSet = 0x217C4B20u;
    static constexpr ::std::uintptr_t kRva_set_GlobalPropertyHashSet = 0x217C4C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkWwiseInitializationSettings__PlatformSettings_TypeDefinitionIndex = 46761u;
#pragma pack(push, 1)
class AkWwiseInitializationSettings__PlatformSettings : public ::AkCommonPlatformSettings {
public:
    ::Il2CppList<::System::String*>* IgnorePropertyNameList; // 0x18
    ::Il2CppList<::System::String*>* GlobalPropertyNameList; // 0x20
    ::Il2CppObject* m_GlobalPropertyHashSet; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnorePropertyValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IgnorePropertyValue { static constexpr ::std::uintptr_t rva = 0x217C4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IgnorePropertyValue"; using Fn = Fn_IgnorePropertyValue; };
    ::System::Void IgnorePropertyValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_IGNOREPROPERTYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_IGNOREPROPERTYVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPropertyIgnored = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsPropertyIgnored { static constexpr ::std::uintptr_t rva = 0x217C41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropertyIgnored"; using Fn = Fn_IsPropertyIgnored; };
    ::System::Boolean IsPropertyIgnored(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_ISPROPERTYIGNORED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_ISPROPERTYIGNORED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUseGlobalPropertyValue = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseGlobalPropertyValue { static constexpr ::std::uintptr_t rva = 0x217C4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseGlobalPropertyValue"; using Fn = Fn_SetUseGlobalPropertyValue; };
    ::System::Void SetUseGlobalPropertyValue(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_SETUSEGLOBALPROPERTYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_SETUSEGLOBALPROPERTYVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalPropertyValues = ::System::Void (*)(void*, ::System::Collections::IEnumerable*, const ::MethodInfo*);
    struct Hook_SetGlobalPropertyValues { static constexpr ::std::uintptr_t rva = 0x217C4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalPropertyValues"; using Fn = Fn_SetGlobalPropertyValues; };
    ::System::Void SetGlobalPropertyValues(::System::Collections::IEnumerable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_SETGLOBALPROPERTYVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IEnumerable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_SETGLOBALPROPERTYVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUsingGlobalPropertyValue = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsUsingGlobalPropertyValue { static constexpr ::std::uintptr_t rva = 0x217C4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsingGlobalPropertyValue"; using Fn = Fn_IsUsingGlobalPropertyValue; };
    ::System::Boolean IsUsingGlobalPropertyValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_ISUSINGGLOBALPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_ISUSINGGLOBALPROPERTYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalPropertyHashSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalPropertyHashSet { static constexpr ::std::uintptr_t rva = 0x217C4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalPropertyHashSet"; using Fn = Fn_get_GlobalPropertyHashSet; };
    ::Il2CppObject* get_GlobalPropertyHashSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_GET_GLOBALPROPERTYHASHSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_GET_GLOBALPROPERTYHASHSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalPropertyHashSet = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_GlobalPropertyHashSet { static constexpr ::std::uintptr_t rva = 0x217C4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalPropertyHashSet"; using Fn = Fn_set_GlobalPropertyHashSet; };
    ::System::Void set_GlobalPropertyHashSet(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_SET_GLOBALPROPERTYHASHSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_PLATFORMSETTINGS_SET_GLOBALPROPERTYHASHSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkWwiseInitializationSettings__PlatformSettings) == 0x30, "AkWwiseInitializationSettings__PlatformSettings size mismatch");
static_assert(offsetof(AkWwiseInitializationSettings__PlatformSettings, IgnorePropertyNameList) == 0x18, "AkWwiseInitializationSettings__PlatformSettings.IgnorePropertyNameList offset mismatch");
static_assert(offsetof(AkWwiseInitializationSettings__PlatformSettings, GlobalPropertyNameList) == 0x20, "AkWwiseInitializationSettings__PlatformSettings.GlobalPropertyNameList offset mismatch");
static_assert(offsetof(AkWwiseInitializationSettings__PlatformSettings, m_GlobalPropertyHashSet) == 0x28, "AkWwiseInitializationSettings__PlatformSettings.m_GlobalPropertyHashSet offset mismatch");
UNITYSDK_DIAG_POP
