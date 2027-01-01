#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/re/ResourceLocation.h"

#define SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25CB50)
#define SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_REFERENCEDASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E269680)
#define SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x1E269690)
#define SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_RESOURCELOCATION_OFFSET UNITYSDK_OFFSET(0x1E2696A0)

namespace System::Reflection {
namespace offsets {
struct ManifestResourceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 569u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__containingAssembly = 0x10u;
    static constexpr ::std::size_t kField__containingFileName = 0x18u;
    static constexpr ::std::size_t kField__resourceLocation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25CB50u;
    static constexpr ::std::uintptr_t kRva_get_ReferencedAssembly = 0x1E269680u;
    static constexpr int kSlot_get_ReferencedAssembly = 4;
    static constexpr ::std::uintptr_t kRva_get_FileName = 0x1E269690u;
    static constexpr int kSlot_get_FileName = 5;
    static constexpr ::std::uintptr_t kRva_get_ResourceLocation = 0x1E2696A0u;
    static constexpr int kSlot_get_ResourceLocation = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManifestResourceInfo_TypeDefinitionIndex = 569u;
#pragma pack(push, 1)
class ManifestResourceInfo : public ::Il2CppObject {
public:
    ::System::Reflection::Assembly* _containingAssembly; // 0x10
    ::System::String* _containingFileName; // 0x18
    ::System::Reflection::ResourceLocation _resourceLocation; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::Assembly*, ::System::String*, ::System::Reflection::ResourceLocation, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::Assembly* a1, ::System::String* a2, ::System::Reflection::ResourceLocation a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Assembly*, ::System::String*, ::System::Reflection::ResourceLocation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ReferencedAssembly = ::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferencedAssembly { static constexpr ::std::uintptr_t rva = 0x1E269680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ReferencedAssembly"; using Fn = Fn_get_ReferencedAssembly; };
    ::System::Reflection::Assembly* get_ReferencedAssembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_REFERENCEDASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_REFERENCEDASSEMBLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Assembly* CallVirtual_get_ReferencedAssembly() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Assembly*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_FileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FileName { static constexpr ::std::uintptr_t rva = 0x1E269690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FileName"; using Fn = Fn_get_FileName; };
    ::System::String* get_FileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_FILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_FILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FileName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ResourceLocation = ::System::Reflection::ResourceLocation (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResourceLocation { static constexpr ::std::uintptr_t rva = 0x1E2696A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ResourceLocation"; using Fn = Fn_get_ResourceLocation; };
    ::System::Reflection::ResourceLocation get_ResourceLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_RESOURCELOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ResourceLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MANIFESTRESOURCEINFO_GET_RESOURCELOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::ResourceLocation CallVirtual_get_ResourceLocation() {
        return ::unitysdk::invoke_virtual<::System::Reflection::ResourceLocation>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManifestResourceInfo) == 0x28, "ManifestResourceInfo size mismatch");
static_assert(offsetof(ManifestResourceInfo, _containingAssembly) == 0x10, "ManifestResourceInfo._containingAssembly offset mismatch");
static_assert(offsetof(ManifestResourceInfo, _containingFileName) == 0x18, "ManifestResourceInfo._containingFileName offset mismatch");
static_assert(offsetof(ManifestResourceInfo, _resourceLocation) == 0x20, "ManifestResourceInfo._resourceLocation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
