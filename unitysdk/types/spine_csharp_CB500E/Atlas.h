#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_ATLAS_CTOR_OFFSET UNITYSDK_OFFSET(0x20E46090)
#define SPINE_ATLAS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E46190)
#define SPINE_ATLAS_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20E45F90)
#define SPINE_ATLAS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x20E46000)
#define SPINE_ATLAS_GET_REGIONS_OFFSET UNITYSDK_OFFSET(0x20E46070)
#define SPINE_ATLAS_GET_PAGES_OFFSET UNITYSDK_OFFSET(0x20E46080)
#define SPINE_ATLAS_READENTRY_OFFSET UNITYSDK_OFFSET(0x20E476A0)
#define SPINE_ATLAS_FLIPV_OFFSET UNITYSDK_OFFSET(0x20E47950)
#define SPINE_ATLAS_FINDREGION_OFFSET UNITYSDK_OFFSET(0x20E479E0)
#define SPINE_ATLAS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E47B40)

namespace Spine {
namespace offsets {
struct Atlas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41229u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textureLoader = 0x10u;
    static constexpr ::std::size_t kField_pages = 0x18u;
    static constexpr ::std::size_t kField_regions = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E46090u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E46190u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x20E45F90u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x20E46000u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
    static constexpr ::std::uintptr_t kRva_get_Regions = 0x20E46070u;
    static constexpr ::std::uintptr_t kRva_get_Pages = 0x20E46080u;
    static constexpr ::std::uintptr_t kRva_ReadEntry = 0x20E476A0u;
    static constexpr ::std::uintptr_t kRva_FlipV = 0x20E47950u;
    static constexpr ::std::uintptr_t kRva_FindRegion = 0x20E479E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E47B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Atlas_TypeDefinitionIndex = 41229u;
#pragma pack(push, 1)
class Atlas : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::Spine::Atlas__u_u_c_u_DisplayClass10_0;
    ::Spine::TextureLoader* textureLoader; // 0x10
    ::Il2CppList<::Spine::AtlasPage*>* pages; // 0x18
    ::Il2CppList<::Spine::AtlasRegion*>* regions; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::Spine::AtlasPage*>*, ::Il2CppList<::Spine::AtlasRegion*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E46090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::Spine::AtlasPage*>* a1, ::Il2CppList<::Spine::AtlasRegion*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Spine::AtlasPage*>*, ::Il2CppList<::Spine::AtlasRegion*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IO::TextReader*, ::System::String*, ::Spine::TextureLoader*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E46190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IO::TextReader* a1, ::System::String* a2, ::Spine::TextureLoader* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::TextReader*, ::System::String*, ::Spine::TextureLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x20E45F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x20E46000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Regions = ::Il2CppList<::Spine::AtlasRegion*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Regions { static constexpr ::std::uintptr_t rva = 0x20E46070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Regions"; using Fn = Fn_get_Regions; };
    ::Il2CppList<::Spine::AtlasRegion*>* get_Regions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_GET_REGIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Spine::AtlasRegion*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_GET_REGIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pages = ::Il2CppList<::Spine::AtlasPage*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pages { static constexpr ::std::uintptr_t rva = 0x20E46080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pages"; using Fn = Fn_get_Pages; };
    ::Il2CppList<::Spine::AtlasPage*>* get_Pages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_GET_PAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Spine::AtlasPage*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_GET_PAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadEntry = ::System::Int32 (*)(::Il2CppArray<::System::String*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReadEntry { static constexpr ::std::uintptr_t rva = 0x20E476A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadEntry"; using Fn = Fn_ReadEntry; };
    static ::System::Int32 ReadEntry(::Il2CppArray<::System::String*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_READENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::String*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_READENTRY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FlipV = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlipV { static constexpr ::std::uintptr_t rva = 0x20E47950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlipV"; using Fn = Fn_FlipV; };
    ::System::Void FlipV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_FLIPV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_FLIPV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindRegion = ::Spine::AtlasRegion* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindRegion { static constexpr ::std::uintptr_t rva = 0x20E479E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindRegion"; using Fn = Fn_FindRegion; };
    ::Spine::AtlasRegion* FindRegion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_FINDREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_FINDREGION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E47B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLAS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLAS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Atlas) == 0x28, "Atlas size mismatch");
static_assert(offsetof(Atlas, textureLoader) == 0x10, "Atlas.textureLoader offset mismatch");
static_assert(offsetof(Atlas, pages) == 0x18, "Atlas.pages offset mismatch");
static_assert(offsetof(Atlas, regions) == 0x20, "Atlas.regions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
