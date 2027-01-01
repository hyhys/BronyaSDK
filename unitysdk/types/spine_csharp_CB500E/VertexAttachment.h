#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/Attachment.h"

#define SPINE_VERTEXATTACHMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E9C010)
#define SPINE_VERTEXATTACHMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E9C150)
#define SPINE_VERTEXATTACHMENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E9CCC0)
#define SPINE_VERTEXATTACHMENT_GET_ID_OFFSET UNITYSDK_OFFSET(0x20E9BF80)
#define SPINE_VERTEXATTACHMENT_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E9BF90)
#define SPINE_VERTEXATTACHMENT_SET_BONES_OFFSET UNITYSDK_OFFSET(0x20E9BFA0)
#define SPINE_VERTEXATTACHMENT_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0x20E9BFB0)
#define SPINE_VERTEXATTACHMENT_SET_VERTICES_OFFSET UNITYSDK_OFFSET(0x20E9BFC0)
#define SPINE_VERTEXATTACHMENT_GET_WORLDVERTICESLENGTH_OFFSET UNITYSDK_OFFSET(0x20E9BFD0)
#define SPINE_VERTEXATTACHMENT_SET_WORLDVERTICESLENGTH_OFFSET UNITYSDK_OFFSET(0x20E9BFE0)
#define SPINE_VERTEXATTACHMENT_GET_TIMELINEATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E9BFF0)
#define SPINE_VERTEXATTACHMENT_SET_TIMELINEATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E9C000)
#define SPINE_VERTEXATTACHMENT_COMPUTEWORLDVERTICES_OFFSET UNITYSDK_OFFSET(0x20E9C330)
#define SPINE_VERTEXATTACHMENT_COMPUTEWORLDVERTICES_OFFSET_2 UNITYSDK_OFFSET(0x20E9C3F0)

namespace Spine {
namespace offsets {
struct VertexAttachment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41250u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vertices = 0x18u;
    static constexpr ::std::size_t kField_bones = 0x20u;
    static constexpr ::std::size_t kField_timelineAttachment = 0x28u;
    static constexpr ::std::size_t kField_worldVerticesLength = 0x30u;
    static constexpr ::std::size_t kField_id = 0x34u;
    static constexpr ::std::uint32_t kStatic_nextIdLock = 0xB10u;
    static constexpr ::std::uint32_t kStatic_nextID = 0x5B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E9C010u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E9C150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E9CCC0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x20E9BF80u;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E9BF90u;
    static constexpr ::std::uintptr_t kRva_set_Bones = 0x20E9BFA0u;
    static constexpr ::std::uintptr_t kRva_get_Vertices = 0x20E9BFB0u;
    static constexpr ::std::uintptr_t kRva_set_Vertices = 0x20E9BFC0u;
    static constexpr ::std::uintptr_t kRva_get_WorldVerticesLength = 0x20E9BFD0u;
    static constexpr ::std::uintptr_t kRva_set_WorldVerticesLength = 0x20E9BFE0u;
    static constexpr ::std::uintptr_t kRva_get_TimelineAttachment = 0x20E9BFF0u;
    static constexpr ::std::uintptr_t kRva_set_TimelineAttachment = 0x20E9C000u;
    static constexpr ::std::uintptr_t kRva_ComputeWorldVertices = 0x20E9C330u;
    static constexpr ::std::uintptr_t kRva_ComputeWorldVertices_2 = 0x20E9C3F0u;
    static constexpr int kSlot_ComputeWorldVertices_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VertexAttachment_TypeDefinitionIndex = 41250u;
#pragma pack(push, 1)
class VertexAttachment : public ::Spine::Attachment {
public:
    ::Il2CppArray<::System::Single>* vertices; // 0x18
    ::Il2CppArray<::System::Int32>* bones; // 0x20
    ::Spine::VertexAttachment* timelineAttachment; // 0x28
    ::System::Int32 worldVerticesLength; // 0x30
    ::System::Int32 id; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_nextIdLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VertexAttachment_TypeDefinitionIndex, 0xB10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_nextID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(VertexAttachment_TypeDefinitionIndex, 0x5B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E9C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::VertexAttachment*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E9C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::VertexAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::VertexAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E9CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x20E9BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::Int32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bones = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E9BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppArray<::System::Int32>* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bones = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_Bones { static constexpr ::std::uintptr_t rva = 0x20E9BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bones"; using Fn = Fn_set_Bones; };
    ::System::Void set_Bones(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_SET_BONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_SET_BONES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Vertices = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Vertices { static constexpr ::std::uintptr_t rva = 0x20E9BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Vertices"; using Fn = Fn_get_Vertices; };
    ::Il2CppArray<::System::Single>* get_Vertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_GET_VERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_GET_VERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Vertices = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_Vertices { static constexpr ::std::uintptr_t rva = 0x20E9BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Vertices"; using Fn = Fn_set_Vertices; };
    ::System::Void set_Vertices(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_SET_VERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_SET_VERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldVerticesLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldVerticesLength { static constexpr ::std::uintptr_t rva = 0x20E9BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldVerticesLength"; using Fn = Fn_get_WorldVerticesLength; };
    ::System::Int32 get_WorldVerticesLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_GET_WORLDVERTICESLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_GET_WORLDVERTICESLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldVerticesLength = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WorldVerticesLength { static constexpr ::std::uintptr_t rva = 0x20E9BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldVerticesLength"; using Fn = Fn_set_WorldVerticesLength; };
    ::System::Void set_WorldVerticesLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_SET_WORLDVERTICESLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_SET_WORLDVERTICESLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimelineAttachment = ::Spine::VertexAttachment* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimelineAttachment { static constexpr ::std::uintptr_t rva = 0x20E9BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimelineAttachment"; using Fn = Fn_get_TimelineAttachment; };
    ::Spine::VertexAttachment* get_TimelineAttachment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_GET_TIMELINEATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::VertexAttachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_GET_TIMELINEATTACHMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimelineAttachment = ::System::Void (*)(void*, ::Spine::VertexAttachment*, const ::MethodInfo*);
    struct Hook_set_TimelineAttachment { static constexpr ::std::uintptr_t rva = 0x20E9C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimelineAttachment"; using Fn = Fn_set_TimelineAttachment; };
    ::System::Void set_TimelineAttachment(::Spine::VertexAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_SET_TIMELINEATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::VertexAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_SET_TIMELINEATTACHMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeWorldVertices = ::System::Void (*)(void*, ::Spine::Slot*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_ComputeWorldVertices { static constexpr ::std::uintptr_t rva = 0x20E9C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeWorldVertices"; using Fn = Fn_ComputeWorldVertices; };
    ::System::Void ComputeWorldVertices(::Spine::Slot* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_COMPUTEWORLDVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Slot*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_COMPUTEWORLDVERTICES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ComputeWorldVertices_2 = ::System::Void (*)(void*, ::Spine::Slot*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeWorldVertices_2 { static constexpr ::std::uintptr_t rva = 0x20E9C3F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ComputeWorldVertices"; using Fn = Fn_ComputeWorldVertices_2; };
    ::System::Void ComputeWorldVertices_2(::Spine::Slot* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_VERTEXATTACHMENT_COMPUTEWORLDVERTICES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Slot*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_VERTEXATTACHMENT_COMPUTEWORLDVERTICES_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_ComputeWorldVertices_2(::Spine::Slot* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5, ::System::Int32 a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VertexAttachment) == 0x38, "VertexAttachment size mismatch");
static_assert(offsetof(VertexAttachment, vertices) == 0x18, "VertexAttachment.vertices offset mismatch");
static_assert(offsetof(VertexAttachment, bones) == 0x20, "VertexAttachment.bones offset mismatch");
static_assert(offsetof(VertexAttachment, timelineAttachment) == 0x28, "VertexAttachment.timelineAttachment offset mismatch");
static_assert(offsetof(VertexAttachment, worldVerticesLength) == 0x30, "VertexAttachment.worldVerticesLength offset mismatch");
static_assert(offsetof(VertexAttachment, id) == 0x34, "VertexAttachment.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
