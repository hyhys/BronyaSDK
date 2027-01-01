#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/VertexAttachment.h"

#define SPINE_PATHATTACHMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E49780)
#define SPINE_PATHATTACHMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E52140)
#define SPINE_PATHATTACHMENT_GET_LENGTHS_OFFSET UNITYSDK_OFFSET(0x20E520E0)
#define SPINE_PATHATTACHMENT_SET_LENGTHS_OFFSET UNITYSDK_OFFSET(0x20E520F0)
#define SPINE_PATHATTACHMENT_GET_CLOSED_OFFSET UNITYSDK_OFFSET(0x20E52100)
#define SPINE_PATHATTACHMENT_SET_CLOSED_OFFSET UNITYSDK_OFFSET(0x20E52110)
#define SPINE_PATHATTACHMENT_GET_CONSTANTSPEED_OFFSET UNITYSDK_OFFSET(0x20E52120)
#define SPINE_PATHATTACHMENT_SET_CONSTANTSPEED_OFFSET UNITYSDK_OFFSET(0x20E52130)
#define SPINE_PATHATTACHMENT_COPY_OFFSET UNITYSDK_OFFSET(0x20E521E0)

namespace Spine {
namespace offsets {
struct PathAttachment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41245u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lengths = 0x38u;
    static constexpr ::std::size_t kField_constantSpeed = 0x40u;
    static constexpr ::std::size_t kField_closed = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E49780u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E52140u;
    static constexpr ::std::uintptr_t kRva_get_Lengths = 0x20E520E0u;
    static constexpr ::std::uintptr_t kRva_set_Lengths = 0x20E520F0u;
    static constexpr ::std::uintptr_t kRva_get_Closed = 0x20E52100u;
    static constexpr ::std::uintptr_t kRva_set_Closed = 0x20E52110u;
    static constexpr ::std::uintptr_t kRva_get_ConstantSpeed = 0x20E52120u;
    static constexpr ::std::uintptr_t kRva_set_ConstantSpeed = 0x20E52130u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x20E521E0u;
    static constexpr int kSlot_Copy = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathAttachment_TypeDefinitionIndex = 41245u;
#pragma pack(push, 1)
class PathAttachment : public ::Spine::VertexAttachment {
public:
    ::Il2CppArray<::System::Single>* lengths; // 0x38
    ::System::Boolean constantSpeed; // 0x40
    ::System::Boolean closed; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E49780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHATTACHMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHATTACHMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::PathAttachment*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E52140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::PathAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHATTACHMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::PathAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHATTACHMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Lengths = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lengths { static constexpr ::std::uintptr_t rva = 0x20E520E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lengths"; using Fn = Fn_get_Lengths; };
    ::Il2CppArray<::System::Single>* get_Lengths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHATTACHMENT_GET_LENGTHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHATTACHMENT_GET_LENGTHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Lengths = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_Lengths { static constexpr ::std::uintptr_t rva = 0x20E520F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Lengths"; using Fn = Fn_set_Lengths; };
    ::System::Void set_Lengths(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHATTACHMENT_SET_LENGTHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHATTACHMENT_SET_LENGTHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Closed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Closed { static constexpr ::std::uintptr_t rva = 0x20E52100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Closed"; using Fn = Fn_get_Closed; };
    ::System::Boolean get_Closed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHATTACHMENT_GET_CLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHATTACHMENT_GET_CLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Closed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Closed { static constexpr ::std::uintptr_t rva = 0x20E52110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Closed"; using Fn = Fn_set_Closed; };
    ::System::Void set_Closed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHATTACHMENT_SET_CLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHATTACHMENT_SET_CLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConstantSpeed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstantSpeed { static constexpr ::std::uintptr_t rva = 0x20E52120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstantSpeed"; using Fn = Fn_get_ConstantSpeed; };
    ::System::Boolean get_ConstantSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHATTACHMENT_GET_CONSTANTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHATTACHMENT_GET_CONSTANTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConstantSpeed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ConstantSpeed { static constexpr ::std::uintptr_t rva = 0x20E52130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConstantSpeed"; using Fn = Fn_set_ConstantSpeed; };
    ::System::Void set_ConstantSpeed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHATTACHMENT_SET_CONSTANTSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHATTACHMENT_SET_CONSTANTSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Copy = ::Spine::Attachment* (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x20E521E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::Spine::Attachment* Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHATTACHMENT_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHATTACHMENT_COPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Attachment* CallVirtual_Copy() {
        return ::unitysdk::invoke_virtual<::Spine::Attachment*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathAttachment) == 0x48, "PathAttachment size mismatch");
static_assert(offsetof(PathAttachment, lengths) == 0x38, "PathAttachment.lengths offset mismatch");
static_assert(offsetof(PathAttachment, constantSpeed) == 0x40, "PathAttachment.constantSpeed offset mismatch");
static_assert(offsetof(PathAttachment, closed) == 0x41, "PathAttachment.closed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
