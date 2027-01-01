#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/VertexAttachment.h"

#define SPINE_BOUNDINGBOXATTACHMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E496E0)
#define SPINE_BOUNDINGBOXATTACHMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E4BE30)
#define SPINE_BOUNDINGBOXATTACHMENT_COPY_OFFSET UNITYSDK_OFFSET(0x20E4BE70)

namespace Spine {
namespace offsets {
struct BoundingBoxAttachment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41241u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E496E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E4BE30u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x20E4BE70u;
    static constexpr int kSlot_Copy = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoundingBoxAttachment_TypeDefinitionIndex = 41241u;
#pragma pack(push, 1)
class BoundingBoxAttachment : public ::Spine::VertexAttachment {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E496E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BOUNDINGBOXATTACHMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BOUNDINGBOXATTACHMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::BoundingBoxAttachment*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E4BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::BoundingBoxAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BOUNDINGBOXATTACHMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::BoundingBoxAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BOUNDINGBOXATTACHMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Copy = ::Spine::Attachment* (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x20E4BE70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::Spine::Attachment* Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BOUNDINGBOXATTACHMENT_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BOUNDINGBOXATTACHMENT_COPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Attachment* CallVirtual_Copy() {
        return ::unitysdk::invoke_virtual<::Spine::Attachment*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoundingBoxAttachment) == 0x38, "BoundingBoxAttachment size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
