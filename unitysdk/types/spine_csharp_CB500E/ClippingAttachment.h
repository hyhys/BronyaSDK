#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/VertexAttachment.h"

#define SPINE_CLIPPINGATTACHMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E498F0)
#define SPINE_CLIPPINGATTACHMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E4BEF0)
#define SPINE_CLIPPINGATTACHMENT_GET_ENDSLOT_OFFSET UNITYSDK_OFFSET(0x20E4BED0)
#define SPINE_CLIPPINGATTACHMENT_SET_ENDSLOT_OFFSET UNITYSDK_OFFSET(0x20E4BEE0)
#define SPINE_CLIPPINGATTACHMENT_COPY_OFFSET UNITYSDK_OFFSET(0x20E4BF40)

namespace Spine {
namespace offsets {
struct ClippingAttachment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41242u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_endSlot = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E498F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E4BEF0u;
    static constexpr ::std::uintptr_t kRva_get_EndSlot = 0x20E4BED0u;
    static constexpr ::std::uintptr_t kRva_set_EndSlot = 0x20E4BEE0u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x20E4BF40u;
    static constexpr int kSlot_Copy = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClippingAttachment_TypeDefinitionIndex = 41242u;
#pragma pack(push, 1)
class ClippingAttachment : public ::Spine::VertexAttachment {
public:
    ::Spine::SlotData* endSlot; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E498F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CLIPPINGATTACHMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CLIPPINGATTACHMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::ClippingAttachment*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E4BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::ClippingAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CLIPPINGATTACHMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::ClippingAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CLIPPINGATTACHMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndSlot = ::Spine::SlotData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndSlot { static constexpr ::std::uintptr_t rva = 0x20E4BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndSlot"; using Fn = Fn_get_EndSlot; };
    ::Spine::SlotData* get_EndSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CLIPPINGATTACHMENT_GET_ENDSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SlotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CLIPPINGATTACHMENT_GET_ENDSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndSlot = ::System::Void (*)(void*, ::Spine::SlotData*, const ::MethodInfo*);
    struct Hook_set_EndSlot { static constexpr ::std::uintptr_t rva = 0x20E4BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndSlot"; using Fn = Fn_set_EndSlot; };
    ::System::Void set_EndSlot(::Spine::SlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CLIPPINGATTACHMENT_SET_ENDSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CLIPPINGATTACHMENT_SET_ENDSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Copy = ::Spine::Attachment* (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x20E4BF40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::Spine::Attachment* Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_CLIPPINGATTACHMENT_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_CLIPPINGATTACHMENT_COPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Attachment* CallVirtual_Copy() {
        return ::unitysdk::invoke_virtual<::Spine::Attachment*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClippingAttachment) == 0x40, "ClippingAttachment size mismatch");
static_assert(offsetof(ClippingAttachment, endSlot) == 0x38, "ClippingAttachment.endSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
