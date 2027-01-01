#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E279600)
#define SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_GROVELFORRESOURCESET_OFFSET UNITYSDK_OFFSET(0x1E279610)
#define SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_FINDRESOURCEFILE_OFFSET UNITYSDK_OFFSET(0x1E279A70)
#define SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_CREATERESOURCESET_OFFSET UNITYSDK_OFFSET(0x1E279C70)

namespace System::Resources {
namespace offsets {
struct FileBasedResourceGroveler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 517u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__mediator = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E279600u;
    static constexpr ::std::uintptr_t kRva_GrovelForResourceSet = 0x1E279610u;
    static constexpr int kSlot_GrovelForResourceSet = 4;
    static constexpr ::std::uintptr_t kRva_FindResourceFile = 0x1E279A70u;
    static constexpr ::std::uintptr_t kRva_CreateResourceSet = 0x1E279C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FileBasedResourceGroveler_TypeDefinitionIndex = 517u;
#pragma pack(push, 1)
class FileBasedResourceGroveler : public ::Il2CppObject {
public:
    ::System::Resources::ResourceManager__ResourceManagerMediator* _mediator; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Resources::ResourceManager__ResourceManagerMediator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E279600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Resources::ResourceManager__ResourceManagerMediator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Resources::ResourceManager__ResourceManagerMediator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GrovelForResourceSet = ::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_GrovelForResourceSet { static constexpr ::std::uintptr_t rva = 0x1E279610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GrovelForResourceSet"; using Fn = Fn_GrovelForResourceSet; };
    ::System::Resources::ResourceSet* GrovelForResourceSet(::System::Globalization::CultureInfo* a1, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Threading::StackCrawlMark* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_GROVELFORRESOURCESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceSet* (*)(void*, ::System::Globalization::CultureInfo*, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_GROVELFORRESOURCESET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Resources::ResourceSet* CallVirtual_GrovelForResourceSet(::System::Globalization::CultureInfo* a1, ::Il2CppDictionary<::System::String*, ::System::Resources::ResourceSet*>* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Threading::StackCrawlMark* a5) {
        return ::unitysdk::invoke_virtual<::System::Resources::ResourceSet*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_FindResourceFile = ::System::String* (*)(void*, ::System::Globalization::CultureInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindResourceFile { static constexpr ::std::uintptr_t rva = 0x1E279A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindResourceFile"; using Fn = Fn_FindResourceFile; };
    ::System::String* FindResourceFile(::System::Globalization::CultureInfo* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_FINDRESOURCEFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Globalization::CultureInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_FINDRESOURCEFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateResourceSet = ::System::Resources::ResourceSet* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateResourceSet { static constexpr ::std::uintptr_t rva = 0x1E279C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateResourceSet"; using Fn = Fn_CreateResourceSet; };
    ::System::Resources::ResourceSet* CreateResourceSet(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_CREATERESOURCESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::ResourceSet* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_FILEBASEDRESOURCEGROVELER_CREATERESOURCESET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FileBasedResourceGroveler) == 0x18, "FileBasedResourceGroveler size mismatch");
static_assert(offsetof(FileBasedResourceGroveler, _mediator) == 0x10, "FileBasedResourceGroveler._mediator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
