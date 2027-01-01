#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/Attachment.h"

#define SPINE_POINTATTACHMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E49850)
#define SPINE_POINTATTACHMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E568D0)
#define SPINE_POINTATTACHMENT_GET_X_OFFSET UNITYSDK_OFFSET(0x20E56870)
#define SPINE_POINTATTACHMENT_SET_X_OFFSET UNITYSDK_OFFSET(0x20E56880)
#define SPINE_POINTATTACHMENT_GET_Y_OFFSET UNITYSDK_OFFSET(0x20E56890)
#define SPINE_POINTATTACHMENT_SET_Y_OFFSET UNITYSDK_OFFSET(0x20E568A0)
#define SPINE_POINTATTACHMENT_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x20E568B0)
#define SPINE_POINTATTACHMENT_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x20E568C0)
#define SPINE_POINTATTACHMENT_COMPUTEWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x20E56900)
#define SPINE_POINTATTACHMENT_COMPUTEWORLDROTATION_OFFSET UNITYSDK_OFFSET(0x20E56960)
#define SPINE_POINTATTACHMENT_COPY_OFFSET UNITYSDK_OFFSET(0x20E56A30)

namespace Spine {
namespace offsets {
struct PointAttachment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41246u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x18u;
    static constexpr ::std::size_t kField_rotation = 0x1Cu;
    static constexpr ::std::size_t kField_y = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E49850u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E568D0u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x20E56870u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x20E56880u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x20E56890u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x20E568A0u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0x20E568B0u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0x20E568C0u;
    static constexpr ::std::uintptr_t kRva_ComputeWorldPosition = 0x20E56900u;
    static constexpr ::std::uintptr_t kRva_ComputeWorldRotation = 0x20E56960u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x20E56A30u;
    static constexpr int kSlot_Copy = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointAttachment_TypeDefinitionIndex = 41246u;
#pragma pack(push, 1)
class PointAttachment : public ::Spine::Attachment {
public:
    ::System::Single x; // 0x18
    ::System::Single rotation; // 0x1C
    ::System::Single y; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E49850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::PointAttachment*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E568D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::PointAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::PointAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x20E56870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x20E56880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x20E56890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x20E568A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0x20E568B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::System::Single get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0x20E568C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeWorldPosition = ::System::Void (*)(void*, ::Spine::Bone*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_ComputeWorldPosition { static constexpr ::std::uintptr_t rva = 0x20E56900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeWorldPosition"; using Fn = Fn_ComputeWorldPosition; };
    ::System::Void ComputeWorldPosition(::Spine::Bone* a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_COMPUTEWORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Bone*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_COMPUTEWORLDPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ComputeWorldRotation = ::System::Single (*)(void*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook_ComputeWorldRotation { static constexpr ::std::uintptr_t rva = 0x20E56960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeWorldRotation"; using Fn = Fn_ComputeWorldRotation; };
    ::System::Single ComputeWorldRotation(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_COMPUTEWORLDROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_COMPUTEWORLDROTATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Copy = ::Spine::Attachment* (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x20E56A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::Spine::Attachment* Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POINTATTACHMENT_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POINTATTACHMENT_COPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Attachment* CallVirtual_Copy() {
        return ::unitysdk::invoke_virtual<::Spine::Attachment*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointAttachment) == 0x28, "PointAttachment size mismatch");
static_assert(offsetof(PointAttachment, x) == 0x18, "PointAttachment.x offset mismatch");
static_assert(offsetof(PointAttachment, rotation) == 0x1C, "PointAttachment.rotation offset mismatch");
static_assert(offsetof(PointAttachment, y) == 0x20, "PointAttachment.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
