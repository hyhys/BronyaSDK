#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKELETONLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x20E61730)
#define SPINE_SKELETONLOADER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E616A0)
#define SPINE_SKELETONLOADER_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x20E94CA0)
#define SPINE_SKELETONLOADER_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x20E94CB0)

namespace Spine {
namespace offsets {
struct SkeletonLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41282u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attachmentLoader = 0x10u;
    static constexpr ::std::size_t kField_linkedMeshes = 0x18u;
    static constexpr ::std::size_t kField_scale = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E61730u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E616A0u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0x20E94CA0u;
    static constexpr ::std::uintptr_t kRva_set_Scale = 0x20E94CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonLoader_TypeDefinitionIndex = 41282u;
#pragma pack(push, 1)
class SkeletonLoader : public ::Il2CppObject {
public:
    using LinkedMesh = ::Spine::SkeletonLoader__LinkedMesh;
    ::Spine::AttachmentLoader* attachmentLoader; // 0x10
    ::Il2CppList<::Spine::SkeletonLoader__LinkedMesh*>* linkedMeshes; // 0x18
    ::System::Single scale; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::Spine::Atlas*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E61730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::Spine::Atlas*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Spine::Atlas*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONLOADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::AttachmentLoader*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E616A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::AttachmentLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONLOADER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::AttachmentLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONLOADER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0x20E94CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONLOADER_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONLOADER_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Scale { static constexpr ::std::uintptr_t rva = 0x20E94CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scale"; using Fn = Fn_set_Scale; };
    ::System::Void set_Scale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKELETONLOADER_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKELETONLOADER_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonLoader) == 0x28, "SkeletonLoader size mismatch");
static_assert(offsetof(SkeletonLoader, attachmentLoader) == 0x10, "SkeletonLoader.attachmentLoader offset mismatch");
static_assert(offsetof(SkeletonLoader, linkedMeshes) == 0x18, "SkeletonLoader.linkedMeshes offset mismatch");
static_assert(offsetof(SkeletonLoader, scale) == 0x20, "SkeletonLoader.scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
