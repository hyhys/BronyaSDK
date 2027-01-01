#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_NOOPTEXTURELOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBB110)
#define SPINE_UNITY_NOOPTEXTURELOADER_LOAD_OFFSET UNITYSDK_OFFSET(0x20EBB0F0)
#define SPINE_UNITY_NOOPTEXTURELOADER_UNLOAD_OFFSET UNITYSDK_OFFSET(0x20EBB100)

namespace Spine::Unity {
namespace offsets {
struct NoOpTextureLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46912u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBB110u;
    static constexpr ::std::uintptr_t kRva_Load = 0x20EBB0F0u;
    static constexpr int kSlot_Load = 4;
    static constexpr ::std::uintptr_t kRva_Unload = 0x20EBB100u;
    static constexpr int kSlot_Unload = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoOpTextureLoader_TypeDefinitionIndex = 46912u;
#pragma pack(push, 1)
class NoOpTextureLoader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_NOOPTEXTURELOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_NOOPTEXTURELOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::Spine::AtlasPage*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20EBB0F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::Spine::AtlasPage* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_NOOPTEXTURELOADER_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AtlasPage*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_NOOPTEXTURELOADER_LOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::Spine::AtlasPage* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Unload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Unload { static constexpr ::std::uintptr_t rva = 0x20EBB100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unload"; using Fn = Fn_Unload; };
    ::System::Void Unload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_NOOPTEXTURELOADER_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_NOOPTEXTURELOADER_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Unload(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoOpTextureLoader) == 0x10, "NoOpTextureLoader size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
