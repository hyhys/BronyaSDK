#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E27E4D0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_MODULEDIR_OFFSET UNITYSDK_OFFSET(0x1E279F10)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_LOCATIONINFO_OFFSET UNITYSDK_OFFSET(0x1E279BE0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_USERRESOURCESET_OFFSET UNITYSDK_OFFSET(0x1E279F30)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_BASENAMEFIELD_OFFSET UNITYSDK_OFFSET(0x1E279BC0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_NEUTRALRESOURCESCULTURE_OFFSET UNITYSDK_OFFSET(0x1E27CA20)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GETRESOURCEFILENAME_OFFSET UNITYSDK_OFFSET(0x1E2799D0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_LOOKEDFORSATELLITECONTRACTVERSION_OFFSET UNITYSDK_OFFSET(0x1E27D5D0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_SET_LOOKEDFORSATELLITECONTRACTVERSION_OFFSET UNITYSDK_OFFSET(0x1E27D670)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_SATELLITECONTRACTVERSION_OFFSET UNITYSDK_OFFSET(0x1E27D7F0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_SET_SATELLITECONTRACTVERSION_OFFSET UNITYSDK_OFFSET(0x1E27D650)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_OBTAINSATELLITECONTRACTVERSION_OFFSET UNITYSDK_OFFSET(0x1E27D5F0)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_FALLBACKLOC_OFFSET UNITYSDK_OFFSET(0x1E27A760)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_CALLINGASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E27CF80)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_MAINASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E27A780)
#define SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_BASENAME_OFFSET UNITYSDK_OFFSET(0x1E27DB90)

namespace System::Resources {
namespace offsets {
struct ResourceManager__ResourceManagerMediator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 528u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E27E4D0u;
    static constexpr ::std::uintptr_t kRva_get_ModuleDir = 0x1E279F10u;
    static constexpr ::std::uintptr_t kRva_get_LocationInfo = 0x1E279BE0u;
    static constexpr ::std::uintptr_t kRva_get_UserResourceSet = 0x1E279F30u;
    static constexpr ::std::uintptr_t kRva_get_BaseNameField = 0x1E279BC0u;
    static constexpr ::std::uintptr_t kRva_get_NeutralResourcesCulture = 0x1E27CA20u;
    static constexpr ::std::uintptr_t kRva_GetResourceFileName = 0x1E2799D0u;
    static constexpr ::std::uintptr_t kRva_get_LookedForSatelliteContractVersion = 0x1E27D5D0u;
    static constexpr ::std::uintptr_t kRva_set_LookedForSatelliteContractVersion = 0x1E27D670u;
    static constexpr ::std::uintptr_t kRva_get_SatelliteContractVersion = 0x1E27D7F0u;
    static constexpr ::std::uintptr_t kRva_set_SatelliteContractVersion = 0x1E27D650u;
    static constexpr ::std::uintptr_t kRva_ObtainSatelliteContractVersion = 0x1E27D5F0u;
    static constexpr ::std::uintptr_t kRva_get_FallbackLoc = 0x1E27A760u;
    static constexpr ::std::uintptr_t kRva_get_CallingAssembly = 0x1E27CF80u;
    static constexpr ::std::uintptr_t kRva_get_MainAssembly = 0x1E27A780u;
    static constexpr ::std::uintptr_t kRva_get_BaseName = 0x1E27DB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceManager__ResourceManagerMediator_TypeDefinitionIndex = 528u;
#pragma pack(push, 1)
class ResourceManager__ResourceManagerMediator : public ::Il2CppObject {
public:
    ::System::Resources::ResourceManager* _rm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Resources::ResourceManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E27E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Resources::ResourceManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Resources::ResourceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModuleDir = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModuleDir { static constexpr ::std::uintptr_t rva = 0x1E279F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModuleDir"; using Fn = Fn_get_ModuleDir; };
    ::System::String* get_ModuleDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_MODULEDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_MODULEDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocationInfo = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocationInfo { static constexpr ::std::uintptr_t rva = 0x1E279BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocationInfo"; using Fn = Fn_get_LocationInfo; };
    ::System::Type* get_LocationInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_LOCATIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_LOCATIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserResourceSet = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserResourceSet { static constexpr ::std::uintptr_t rva = 0x1E279F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserResourceSet"; using Fn = Fn_get_UserResourceSet; };
    ::System::Type* get_UserResourceSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_USERRESOURCESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_USERRESOURCESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseNameField = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseNameField { static constexpr ::std::uintptr_t rva = 0x1E279BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseNameField"; using Fn = Fn_get_BaseNameField; };
    ::System::String* get_BaseNameField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_BASENAMEFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_BASENAMEFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeutralResourcesCulture = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeutralResourcesCulture { static constexpr ::std::uintptr_t rva = 0x1E27CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeutralResourcesCulture"; using Fn = Fn_get_NeutralResourcesCulture; };
    ::System::Globalization::CultureInfo* get_NeutralResourcesCulture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_NEUTRALRESOURCESCULTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_NEUTRALRESOURCESCULTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResourceFileName = ::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_GetResourceFileName { static constexpr ::std::uintptr_t rva = 0x1E2799D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceFileName"; using Fn = Fn_GetResourceFileName; };
    ::System::String* GetResourceFileName(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GETRESOURCEFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GETRESOURCEFILENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LookedForSatelliteContractVersion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LookedForSatelliteContractVersion { static constexpr ::std::uintptr_t rva = 0x1E27D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LookedForSatelliteContractVersion"; using Fn = Fn_get_LookedForSatelliteContractVersion; };
    ::System::Boolean get_LookedForSatelliteContractVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_LOOKEDFORSATELLITECONTRACTVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_LOOKEDFORSATELLITECONTRACTVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LookedForSatelliteContractVersion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LookedForSatelliteContractVersion { static constexpr ::std::uintptr_t rva = 0x1E27D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LookedForSatelliteContractVersion"; using Fn = Fn_set_LookedForSatelliteContractVersion; };
    ::System::Void set_LookedForSatelliteContractVersion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_SET_LOOKEDFORSATELLITECONTRACTVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_SET_LOOKEDFORSATELLITECONTRACTVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SatelliteContractVersion = ::System::Version* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SatelliteContractVersion { static constexpr ::std::uintptr_t rva = 0x1E27D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SatelliteContractVersion"; using Fn = Fn_get_SatelliteContractVersion; };
    ::System::Version* get_SatelliteContractVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_SATELLITECONTRACTVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_SATELLITECONTRACTVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SatelliteContractVersion = ::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*);
    struct Hook_set_SatelliteContractVersion { static constexpr ::std::uintptr_t rva = 0x1E27D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SatelliteContractVersion"; using Fn = Fn_set_SatelliteContractVersion; };
    ::System::Void set_SatelliteContractVersion(::System::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_SET_SATELLITECONTRACTVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_SET_SATELLITECONTRACTVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ObtainSatelliteContractVersion = ::System::Version* (*)(void*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_ObtainSatelliteContractVersion { static constexpr ::std::uintptr_t rva = 0x1E27D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObtainSatelliteContractVersion"; using Fn = Fn_ObtainSatelliteContractVersion; };
    ::System::Version* ObtainSatelliteContractVersion(::System::Reflection::Assembly* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_OBTAINSATELLITECONTRACTVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(void*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_OBTAINSATELLITECONTRACTVERSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FallbackLoc = ::System::Resources::UltimateResourceFallbackLocation (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallbackLoc { static constexpr ::std::uintptr_t rva = 0x1E27A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackLoc"; using Fn = Fn_get_FallbackLoc; };
    ::System::Resources::UltimateResourceFallbackLocation get_FallbackLoc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_FALLBACKLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::UltimateResourceFallbackLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_FALLBACKLOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CallingAssembly = ::System::Reflection::RuntimeAssembly* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallingAssembly { static constexpr ::std::uintptr_t rva = 0x1E27CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CallingAssembly"; using Fn = Fn_get_CallingAssembly; };
    ::System::Reflection::RuntimeAssembly* get_CallingAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_CALLINGASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeAssembly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_CALLINGASSEMBLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainAssembly = ::System::Reflection::RuntimeAssembly* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainAssembly { static constexpr ::std::uintptr_t rva = 0x1E27A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainAssembly"; using Fn = Fn_get_MainAssembly; };
    ::System::Reflection::RuntimeAssembly* get_MainAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_MAINASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeAssembly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_MAINASSEMBLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseName { static constexpr ::std::uintptr_t rva = 0x1E27DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseName"; using Fn = Fn_get_BaseName; };
    ::System::String* get_BaseName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_BASENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCEMANAGER_RESOURCEMANAGERMEDIATOR_GET_BASENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceManager__ResourceManagerMediator) == 0x18, "ResourceManager__ResourceManagerMediator size mismatch");
static_assert(offsetof(ResourceManager__ResourceManagerMediator, _rm) == 0x10, "ResourceManager__ResourceManagerMediator._rm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
