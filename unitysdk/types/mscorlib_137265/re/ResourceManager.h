#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/ul/UltimateResourceFallbackLocation.h"

#define SYSTEM_RESOURCES_RESOURCEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E27E430)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E27E540)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E27E990)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2829C0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1E27E3B0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_ONDESERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E27ED50)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_ONDESERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E27ED70)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_ONSERIALIZING_OFFSET UNITYSDK_OFFSET(0x1E27EEE0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_COMMONASSEMBLYINIT_OFFSET UNITYSDK_OFFSET(0x1E27E820)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_GET_BASENAME_OFFSET UNITYSDK_OFFSET(0x1E27EF50)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_GET_FALLBACKLOCATION_OFFSET UNITYSDK_OFFSET(0x1E27EF60)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_GETRESOURCEFILENAME_OFFSET UNITYSDK_OFFSET(0x1E27EF70)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_GETFIRSTRESOURCESET_OFFSET UNITYSDK_OFFSET(0x1E27F1D0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_GETRESOURCESET_OFFSET UNITYSDK_OFFSET(0x1E27F930)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_INTERNALGETRESOURCESET_OFFSET UNITYSDK_OFFSET(0x1E280180)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_INTERNALGETRESOURCESET_OFFSET_2 UNITYSDK_OFFSET(0x1E2801B0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_ADDRESOURCESET_OFFSET UNITYSDK_OFFSET(0x1E27FF30)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_GETSATELLITECONTRACTVERSION_OFFSET UNITYSDK_OFFSET(0x1E281470)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_COMPARENAMES_OFFSET UNITYSDK_OFFSET(0x1E27D810)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_SETAPPXCONFIGURATION_OFFSET UNITYSDK_OFFSET(0x1E27E810)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1E281FA0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_GETSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E282030)

namespace System::Resources {
namespace offsets {
struct ResourceManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 526u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__callingAssembly = 0x10u;
    static constexpr ::std::size_t kField__satelliteContractVersion = 0x18u;
    static constexpr ::std::size_t kField__resourceSets = 0x20u;
    static constexpr ::std::size_t kField_MainAssembly = 0x28u;
    static constexpr ::std::size_t kField__lastUsedResourceCache = 0x30u;
    static constexpr ::std::size_t kField__neutralResourcesCulture = 0x38u;
    static constexpr ::std::size_t kField_resourceGroveler = 0x40u;
    static constexpr ::std::size_t kField__userResourceSet = 0x48u;
    static constexpr ::std::size_t kField_m_callingAssembly = 0x50u;
    static constexpr ::std::size_t kField_ResourceSets = 0x58u;
    static constexpr ::std::size_t kField_BaseNameField = 0x60u;
    static constexpr ::std::size_t kField_moduleDir = 0x68u;
    static constexpr ::std::size_t kField__locationInfo = 0x70u;
    static constexpr ::std::size_t kField_UseManifest = 0x78u;
    static constexpr ::std::size_t kField__ignoreCase = 0x79u;
    static constexpr ::std::size_t kField_UseSatelliteAssem = 0x7Au;
    static constexpr ::std::size_t kField__lookedForSatelliteContractVersion = 0x7Bu;
    static constexpr ::std::size_t kField__fallbackLoc = 0x7Cu;
    static constexpr ::std::uint32_t kStatic_ResSetTypeName = 0x1B630u;
    static constexpr ::std::uint32_t kStatic_ResReaderTypeName = 0x1B638u;
    static constexpr ::std::uint32_t kStatic_MscorlibName = 0x1B640u;
    static constexpr ::std::uint32_t kStatic__minResourceSet = 0x1B648u;
    static constexpr ::std::uint32_t kStatic_MagicNumber = 0x7270u;
    static constexpr ::std::uint32_t kStatic_DEBUG_ = 0x7274u;
    static constexpr ::std::uint32_t kStatic_HeaderVersionNumber = 0x7278u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E27E430u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E27E540u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E27E990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2829C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E27E3B0u;
    static constexpr ::std::uintptr_t kRva_OnDeserializing = 0x1E27ED50u;
    static constexpr ::std::uintptr_t kRva_OnDeserialized = 0x1E27ED70u;
    static constexpr ::std::uintptr_t kRva_OnSerializing = 0x1E27EEE0u;
    static constexpr ::std::uintptr_t kRva_CommonAssemblyInit = 0x1E27E820u;
    static constexpr ::std::uintptr_t kRva_get_BaseName = 0x1E27EF50u;
    static constexpr int kSlot_get_BaseName = 4;
    static constexpr ::std::uintptr_t kRva_get_FallbackLocation = 0x1E27EF60u;
    static constexpr ::std::uintptr_t kRva_GetResourceFileName = 0x1E27EF70u;
    static constexpr int kSlot_GetResourceFileName = 5;
    static constexpr ::std::uintptr_t kRva_GetFirstResourceSet = 0x1E27F1D0u;
    static constexpr ::std::uintptr_t kRva_GetResourceSet = 0x1E27F930u;
    static constexpr int kSlot_GetResourceSet = 6;
    static constexpr ::std::uintptr_t kRva_InternalGetResourceSet = 0x1E280180u;
    static constexpr int kSlot_InternalGetResourceSet = 7;
    static constexpr ::std::uintptr_t kRva_InternalGetResourceSet_2 = 0x1E2801B0u;
    static constexpr ::std::uintptr_t kRva_AddResourceSet = 0x1E27FF30u;
    static constexpr ::std::uintptr_t kRva_GetSatelliteContractVersion = 0x1E281470u;
    static constexpr ::std::uintptr_t kRva_CompareNames = 0x1E27D810u;
    static constexpr ::std::uintptr_t kRva_SetAppXConfiguration = 0x1E27E810u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1E281FA0u;
    static constexpr int kSlot_GetString = 8;
    static constexpr ::std::uintptr_t kRva_GetString_2 = 0x1E282030u;
    static constexpr int kSlot_GetString_2 = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceManager_TypeDefinitionIndex = 526u;
#pragma pack(push, 1)
class ResourceManager : public ::Il2CppObject {
public:
    using CultureNameResourceSetPair = ::System::Resources::ResourceManager__CultureNameResourceSetPair;
    using ResourceManagerMediator = ::System::Resources::ResourceManager__ResourceManagerMediator;
    ::System::Reflection::Assembly* _callingAssembly; // 0x10
    ::System::Version* _satelliteContractVersion; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>* _resourceSets; // 0x20
    ::System::Reflection::Assembly* MainAssembly; // 0x28
    ::System::Resources::ResourceManager__CultureNameResourceSetPair* _lastUsedResourceCache; // 0x30
    ::System::Globalization::CultureInfo* _neutralResourcesCulture; // 0x38
    ::System::Resources::IResourceGroveler* resourceGroveler; // 0x40
    ::System::Type* _userResourceSet; // 0x48
    ::System::Reflection::RuntimeAssembly* m_callingAssembly; // 0x50
    ::System::Collections::Hashtable* ResourceSets; // 0x58
    ::System::String* BaseNameField; // 0x60
    ::System::String* moduleDir; // 0x68
    ::System::Type* _locationInfo; // 0x70
    ::System::Boolean UseManifest; // 0x78
    ::System::Boolean _ignoreCase; // 0x79
    ::System::Boolean UseSatelliteAssem; // 0x7A
    ::System::Boolean _lookedForSatelliteContractVersion; // 0x7B
    ::System::Resources::UltimateResourceFallbackLocation _fallbackLoc; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_ResSetTypeName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ResourceManager_TypeDefinitionIndex, 0x1B630u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ResReaderTypeName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ResourceManager_TypeDefinitionIndex, 0x1B638u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MscorlibName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ResourceManager_TypeDefinitionIndex, 0x1B640u));
    }
    [[nodiscard]] static ::System::Type** StaticGet__minResourceSet() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(ResourceManager_TypeDefinitionIndex, 0x1B648u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MagicNumber() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ResourceManager_TypeDefinitionIndex, 0x7270u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DEBUG_() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ResourceManager_TypeDefinitionIndex, 0x7274u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HeaderVersionNumber() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ResourceManager_TypeDefinitionIndex, 0x7278u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E27E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E27E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Reflection::Assembly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E27E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2829C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E27E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeserializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserializing { static constexpr ::std::uintptr_t rva = 0x1E27ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserializing"; using Fn = Fn_OnDeserializing; };
    ::System::Void OnDeserializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_ONDESERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_ONDESERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeserialized = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnDeserialized { static constexpr ::std::uintptr_t rva = 0x1E27ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeserialized"; using Fn = Fn_OnDeserialized; };
    ::System::Void OnDeserialized(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_ONDESERIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_ONDESERIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSerializing = ::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_OnSerializing { static constexpr ::std::uintptr_t rva = 0x1E27EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSerializing"; using Fn = Fn_OnSerializing; };
    ::System::Void OnSerializing(::System::Runtime::Serialization::StreamingContext a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_ONSERIALIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_ONSERIALIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommonAssemblyInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommonAssemblyInit { static constexpr ::std::uintptr_t rva = 0x1E27E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommonAssemblyInit"; using Fn = Fn_CommonAssemblyInit; };
    ::System::Void CommonAssemblyInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_COMMONASSEMBLYINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_COMMONASSEMBLYINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseName { static constexpr ::std::uintptr_t rva = 0x1E27EF50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BaseName"; using Fn = Fn_get_BaseName; };
    ::System::String* get_BaseName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_GET_BASENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_GET_BASENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BaseName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_FallbackLocation = ::System::Resources::UltimateResourceFallbackLocation (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallbackLocation { static constexpr ::std::uintptr_t rva = 0x1E27EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackLocation"; using Fn = Fn_get_FallbackLocation; };
    ::System::Resources::UltimateResourceFallbackLocation get_FallbackLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_GET_FALLBACKLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::UltimateResourceFallbackLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_GET_FALLBACKLOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResourceFileName = ::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_GetResourceFileName { static constexpr ::std::uintptr_t rva = 0x1E27EF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetResourceFileName"; using Fn = Fn_GetResourceFileName; };
    ::System::String* GetResourceFileName(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_GETRESOURCEFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_GETRESOURCEFILENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetResourceFileName(::System::Globalization::CultureInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetFirstResourceSet = ::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_GetFirstResourceSet { static constexpr ::std::uintptr_t rva = 0x1E27F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstResourceSet"; using Fn = Fn_GetFirstResourceSet; };
    ::System::Resources::ResourceSet* GetFirstResourceSet(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_GETFIRSTRESOURCESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_GETFIRSTRESOURCESET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetResourceSet = ::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetResourceSet { static constexpr ::std::uintptr_t rva = 0x1E27F930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetResourceSet"; using Fn = Fn_GetResourceSet; };
    ::System::Resources::ResourceSet* GetResourceSet(::System::Globalization::CultureInfo* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_GETRESOURCESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_GETRESOURCESET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Resources::ResourceSet* CallVirtual_GetResourceSet(::System::Globalization::CultureInfo* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Resources::ResourceSet*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_InternalGetResourceSet = ::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalGetResourceSet { static constexpr ::std::uintptr_t rva = 0x1E280180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "InternalGetResourceSet"; using Fn = Fn_InternalGetResourceSet; };
    ::System::Resources::ResourceSet* InternalGetResourceSet(::System::Globalization::CultureInfo* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_INTERNALGETRESOURCESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_INTERNALGETRESOURCESET_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Resources::ResourceSet* CallVirtual_InternalGetResourceSet(::System::Globalization::CultureInfo* a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Resources::ResourceSet*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_InternalGetResourceSet_2 = ::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_InternalGetResourceSet_2 { static constexpr ::std::uintptr_t rva = 0x1E2801B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetResourceSet"; using Fn = Fn_InternalGetResourceSet_2; };
    ::System::Resources::ResourceSet* InternalGetResourceSet_2(::System::Globalization::CultureInfo* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Threading::StackCrawlMark* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_INTERNALGETRESOURCESET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_INTERNALGETRESOURCESET_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddResourceSet = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>*, ::System::String*, ::System::Resources::ResourceSet**, const ::MethodInfo*);
    struct Hook_AddResourceSet { static constexpr ::std::uintptr_t rva = 0x1E27FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddResourceSet"; using Fn = Fn_AddResourceSet; };
    static ::System::Void AddResourceSet(::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>* a1, ::System::String* a2, ::System::Resources::ResourceSet** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_ADDRESOURCESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>*, ::System::String*, ::System::Resources::ResourceSet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_ADDRESOURCESET_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSatelliteContractVersion = ::System::Version* (*)(::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_GetSatelliteContractVersion { static constexpr ::std::uintptr_t rva = 0x1E281470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSatelliteContractVersion"; using Fn = Fn_GetSatelliteContractVersion; };
    static ::System::Version* GetSatelliteContractVersion(::System::Reflection::Assembly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_GETSATELLITECONTRACTVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_GETSATELLITECONTRACTVERSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareNames = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Reflection::AssemblyName*, const ::MethodInfo*);
    struct Hook_CompareNames { static constexpr ::std::uintptr_t rva = 0x1E27D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareNames"; using Fn = Fn_CompareNames; };
    static ::System::Boolean CompareNames(::System::String* a1, ::System::String* a2, ::System::Reflection::AssemblyName* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_COMPARENAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Reflection::AssemblyName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_COMPARENAMES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAppXConfiguration = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAppXConfiguration { static constexpr ::std::uintptr_t rva = 0x1E27E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAppXConfiguration"; using Fn = Fn_SetAppXConfiguration; };
    ::System::Void SetAppXConfiguration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_SETAPPXCONFIGURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_SETAPPXCONFIGURATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1E281FA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::String* GetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_GETSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetString_2 = ::System::String* (*)(void*, ::System::String*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_GetString_2 { static constexpr ::std::uintptr_t rva = 0x1E282030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString_2; };
    ::System::String* GetString_2(::System::String* a1, ::System::Globalization::CultureInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_GETSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_GETSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_GetString_2(::System::String* a1, ::System::Globalization::CultureInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceManager) == 0x80, "ResourceManager size mismatch");
static_assert(offsetof(ResourceManager, _callingAssembly) == 0x10, "ResourceManager._callingAssembly offset mismatch");
static_assert(offsetof(ResourceManager, _satelliteContractVersion) == 0x18, "ResourceManager._satelliteContractVersion offset mismatch");
static_assert(offsetof(ResourceManager, _resourceSets) == 0x20, "ResourceManager._resourceSets offset mismatch");
static_assert(offsetof(ResourceManager, MainAssembly) == 0x28, "ResourceManager.MainAssembly offset mismatch");
static_assert(offsetof(ResourceManager, _lastUsedResourceCache) == 0x30, "ResourceManager._lastUsedResourceCache offset mismatch");
static_assert(offsetof(ResourceManager, _neutralResourcesCulture) == 0x38, "ResourceManager._neutralResourcesCulture offset mismatch");
static_assert(offsetof(ResourceManager, resourceGroveler) == 0x40, "ResourceManager.resourceGroveler offset mismatch");
static_assert(offsetof(ResourceManager, _userResourceSet) == 0x48, "ResourceManager._userResourceSet offset mismatch");
static_assert(offsetof(ResourceManager, m_callingAssembly) == 0x50, "ResourceManager.m_callingAssembly offset mismatch");
static_assert(offsetof(ResourceManager, ResourceSets) == 0x58, "ResourceManager.ResourceSets offset mismatch");
static_assert(offsetof(ResourceManager, BaseNameField) == 0x60, "ResourceManager.BaseNameField offset mismatch");
static_assert(offsetof(ResourceManager, moduleDir) == 0x68, "ResourceManager.moduleDir offset mismatch");
static_assert(offsetof(ResourceManager, _locationInfo) == 0x70, "ResourceManager._locationInfo offset mismatch");
static_assert(offsetof(ResourceManager, UseManifest) == 0x78, "ResourceManager.UseManifest offset mismatch");
static_assert(offsetof(ResourceManager, _ignoreCase) == 0x79, "ResourceManager._ignoreCase offset mismatch");
static_assert(offsetof(ResourceManager, UseSatelliteAssem) == 0x7A, "ResourceManager.UseSatelliteAssem offset mismatch");
static_assert(offsetof(ResourceManager, _lookedForSatelliteContractVersion) == 0x7B, "ResourceManager._lookedForSatelliteContractVersion offset mismatch");
static_assert(offsetof(ResourceManager, _fallbackLoc) == 0x7C, "ResourceManager._fallbackLoc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
