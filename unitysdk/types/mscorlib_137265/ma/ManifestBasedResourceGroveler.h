#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E27A0B0)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GROVELFORRESOURCESET_OFFSET UNITYSDK_OFFSET(0x1E27A0C0)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_ULTIMATEFALLBACKFIXUP_OFFSET UNITYSDK_OFFSET(0x1E27A570)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETNEUTRALRESOURCESLANGUAGE_OFFSET UNITYSDK_OFFSET(0x1E27CA40)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CREATERESOURCESET_OFFSET UNITYSDK_OFFSET(0x1E27B460)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETMANIFESTRESOURCESTREAM_OFFSET UNITYSDK_OFFSET(0x1E27B1E0)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CASEINSENSITIVEMANIFESTRESOURCESTREAMLOOKUP_OFFSET UNITYSDK_OFFSET(0x1E27CFA0)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETSATELLITEASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E27A800)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CANUSEDEFAULTRESOURCECLASSES_OFFSET UNITYSDK_OFFSET(0x1E27CD30)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETSATELLITEASSEMBLYNAME_OFFSET UNITYSDK_OFFSET(0x1E27D690)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_HANDLESATELLITEMISSING_OFFSET UNITYSDK_OFFSET(0x1E27AB10)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_HANDLERESOURCESTREAMMISSING_OFFSET UNITYSDK_OFFSET(0x1E27C4D0)
#define SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETNEUTRALRESOURCESLANGUAGEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E27CCD0)

namespace System::Resources {
namespace offsets {
struct ManifestBasedResourceGroveler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 520u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mediator = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E27A0B0u;
    static constexpr ::std::uintptr_t kRva_GrovelForResourceSet = 0x1E27A0C0u;
    static constexpr int kSlot_GrovelForResourceSet = 4;
    static constexpr ::std::uintptr_t kRva_UltimateFallbackFixup = 0x1E27A570u;
    static constexpr ::std::uintptr_t kRva_GetNeutralResourcesLanguage = 0x1E27CA40u;
    static constexpr ::std::uintptr_t kRva_CreateResourceSet = 0x1E27B460u;
    static constexpr ::std::uintptr_t kRva_GetManifestResourceStream = 0x1E27B1E0u;
    static constexpr ::std::uintptr_t kRva_CaseInsensitiveManifestResourceStreamLookup = 0x1E27CFA0u;
    static constexpr ::std::uintptr_t kRva_GetSatelliteAssembly = 0x1E27A800u;
    static constexpr ::std::uintptr_t kRva_CanUseDefaultResourceClasses = 0x1E27CD30u;
    static constexpr ::std::uintptr_t kRva_GetSatelliteAssemblyName = 0x1E27D690u;
    static constexpr ::std::uintptr_t kRva_HandleSatelliteMissing = 0x1E27AB10u;
    static constexpr ::std::uintptr_t kRva_HandleResourceStreamMissing = 0x1E27C4D0u;
    static constexpr ::std::uintptr_t kRva_GetNeutralResourcesLanguageAttribute = 0x1E27CCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManifestBasedResourceGroveler_TypeDefinitionIndex = 520u;
#pragma pack(push, 1)
class ManifestBasedResourceGroveler : public ::Il2CppObject {
public:
    ::System::Resources::ResourceManager__ResourceManagerMediator* _mediator; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Resources::ResourceManager__ResourceManagerMediator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E27A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Resources::ResourceManager__ResourceManagerMediator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Resources::ResourceManager__ResourceManagerMediator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GrovelForResourceSet = ::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_GrovelForResourceSet { static constexpr ::std::uintptr_t rva = 0x1E27A0C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GrovelForResourceSet"; using Fn = Fn_GrovelForResourceSet; };
    ::System::Resources::ResourceSet* GrovelForResourceSet(::System::Globalization::CultureInfo* a1, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Threading::StackCrawlMark* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GROVELFORRESOURCESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GROVELFORRESOURCESET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Resources::ResourceSet* CallVirtual_GrovelForResourceSet(::System::Globalization::CultureInfo* a1, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Threading::StackCrawlMark* a5) {
        return ::unitysdk::invoke_virtual<::System::Resources::ResourceSet*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_UltimateFallbackFixup = ::System::Globalization::CultureInfo* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_UltimateFallbackFixup { static constexpr ::std::uintptr_t rva = 0x1E27A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UltimateFallbackFixup"; using Fn = Fn_UltimateFallbackFixup; };
    ::System::Globalization::CultureInfo* UltimateFallbackFixup(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_ULTIMATEFALLBACKFIXUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_ULTIMATEFALLBACKFIXUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNeutralResourcesLanguage = ::System::Globalization::CultureInfo* (*)(::System::Reflection::Assembly*, ::System::Resources::UltimateResourceFallbackLocation*, const ::MethodInfo*);
    struct Hook_GetNeutralResourcesLanguage { static constexpr ::std::uintptr_t rva = 0x1E27CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeutralResourcesLanguage"; using Fn = Fn_GetNeutralResourcesLanguage; };
    static ::System::Globalization::CultureInfo* GetNeutralResourcesLanguage(::System::Reflection::Assembly* a1, ::System::Resources::UltimateResourceFallbackLocation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETNEUTRALRESOURCESLANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(::System::Reflection::Assembly*, ::System::Resources::UltimateResourceFallbackLocation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETNEUTRALRESOURCESLANGUAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateResourceSet = ::System::Resources::ResourceSet* (*)(void*, ::System::IO::Stream*, ::System::Reflection::Assembly*, const ::MethodInfo*);
    struct Hook_CreateResourceSet { static constexpr ::std::uintptr_t rva = 0x1E27B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateResourceSet"; using Fn = Fn_CreateResourceSet; };
    ::System::Resources::ResourceSet* CreateResourceSet(::System::IO::Stream* a1, ::System::Reflection::Assembly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CREATERESOURCESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceSet* (*)(void*, ::System::IO::Stream*, ::System::Reflection::Assembly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CREATERESOURCESET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetManifestResourceStream = ::System::IO::Stream* (*)(void*, ::System::Reflection::RuntimeAssembly*, ::System::String*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_GetManifestResourceStream { static constexpr ::std::uintptr_t rva = 0x1E27B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManifestResourceStream"; using Fn = Fn_GetManifestResourceStream; };
    ::System::IO::Stream* GetManifestResourceStream(::System::Reflection::RuntimeAssembly* a1, ::System::String* a2, ::System::Threading::StackCrawlMark* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETMANIFESTRESOURCESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::Reflection::RuntimeAssembly*, ::System::String*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETMANIFESTRESOURCESTREAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CaseInsensitiveManifestResourceStreamLookup = ::System::IO::Stream* (*)(void*, ::System::Reflection::RuntimeAssembly*, ::System::String*, const ::MethodInfo*);
    struct Hook_CaseInsensitiveManifestResourceStreamLookup { static constexpr ::std::uintptr_t rva = 0x1E27CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaseInsensitiveManifestResourceStreamLookup"; using Fn = Fn_CaseInsensitiveManifestResourceStreamLookup; };
    ::System::IO::Stream* CaseInsensitiveManifestResourceStreamLookup(::System::Reflection::RuntimeAssembly* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CASEINSENSITIVEMANIFESTRESOURCESTREAMLOOKUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::System::Reflection::RuntimeAssembly*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CASEINSENSITIVEMANIFESTRESOURCESTREAMLOOKUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSatelliteAssembly = ::System::Reflection::RuntimeAssembly* (*)(void*, ::System::Globalization::CultureInfo*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_GetSatelliteAssembly { static constexpr ::std::uintptr_t rva = 0x1E27A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSatelliteAssembly"; using Fn = Fn_GetSatelliteAssembly; };
    ::System::Reflection::RuntimeAssembly* GetSatelliteAssembly(::System::Globalization::CultureInfo* a1, ::System::Threading::StackCrawlMark* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETSATELLITEASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeAssembly* (*)(void*, ::System::Globalization::CultureInfo*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETSATELLITEASSEMBLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanUseDefaultResourceClasses = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CanUseDefaultResourceClasses { static constexpr ::std::uintptr_t rva = 0x1E27CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUseDefaultResourceClasses"; using Fn = Fn_CanUseDefaultResourceClasses; };
    ::System::Boolean CanUseDefaultResourceClasses(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CANUSEDEFAULTRESOURCECLASSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_CANUSEDEFAULTRESOURCECLASSES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSatelliteAssemblyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSatelliteAssemblyName { static constexpr ::std::uintptr_t rva = 0x1E27D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSatelliteAssemblyName"; using Fn = Fn_GetSatelliteAssemblyName; };
    ::System::String* GetSatelliteAssemblyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETSATELLITEASSEMBLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETSATELLITEASSEMBLYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleSatelliteMissing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleSatelliteMissing { static constexpr ::std::uintptr_t rva = 0x1E27AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleSatelliteMissing"; using Fn = Fn_HandleSatelliteMissing; };
    ::System::Void HandleSatelliteMissing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_HANDLESATELLITEMISSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_HANDLESATELLITEMISSING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleResourceStreamMissing = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleResourceStreamMissing { static constexpr ::std::uintptr_t rva = 0x1E27C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleResourceStreamMissing"; using Fn = Fn_HandleResourceStreamMissing; };
    ::System::Void HandleResourceStreamMissing(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_HANDLERESOURCESTREAMMISSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_HANDLERESOURCESTREAMMISSING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNeutralResourcesLanguageAttribute = ::System::Boolean (*)(::System::Reflection::Assembly*, ::System::String**, ::System::Int16*, const ::MethodInfo*);
    struct Hook_GetNeutralResourcesLanguageAttribute { static constexpr ::std::uintptr_t rva = 0x1E27CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNeutralResourcesLanguageAttribute"; using Fn = Fn_GetNeutralResourcesLanguageAttribute; };
    static ::System::Boolean GetNeutralResourcesLanguageAttribute(::System::Reflection::Assembly* a1, ::System::String** a2, ::System::Int16* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETNEUTRALRESOURCESLANGUAGEATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::Assembly*, ::System::String**, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_MANIFESTBASEDRESOURCEGROVELER_GETNEUTRALRESOURCESLANGUAGEATTRIBUTE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManifestBasedResourceGroveler) == 0x18, "ManifestBasedResourceGroveler size mismatch");
static_assert(offsetof(ManifestBasedResourceGroveler, _mediator) == 0x10, "ManifestBasedResourceGroveler._mediator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
