#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKIN_SKINENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC7150)
#define SPINE_SKIN_SKINENTRY_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SPINE_SKIN_SKINENTRY_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D40)
#define SPINE_SKIN_SKINENTRY_GET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x9AD0)

namespace Spine {
namespace offsets {
struct Skin__SkinEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41285u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_slotIndex = 0x0u;
    static constexpr ::std::size_t kField_name = 0x8u;
    static constexpr ::std::size_t kField_attachment = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC7150u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_Attachment = 0x9AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Skin__SkinEntry_TypeDefinitionIndex = 41285u;
#pragma pack(push, 1)
struct Skin__SkinEntry {
    ::System::Int32 slotIndex; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* name; // 0x8
    ::Spine::Attachment* attachment; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Spine::Attachment*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::Spine::Attachment* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SKINENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Spine::Attachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SKINENTRY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::Int32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SKINENTRY_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SKINENTRY_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SKINENTRY_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SKINENTRY_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attachment = ::Spine::Attachment* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attachment { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attachment"; using Fn = Fn_get_Attachment; };
    ::Spine::Attachment* get_Attachment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SKINENTRY_GET_ATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SKINENTRY_GET_ATTACHMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Skin__SkinEntry) == 0x18, "Skin__SkinEntry size mismatch");
static_assert(offsetof(Skin__SkinEntry, slotIndex) == 0x0, "Skin__SkinEntry.slotIndex offset mismatch");
static_assert(offsetof(Skin__SkinEntry, name) == 0x8, "Skin__SkinEntry.name offset mismatch");
static_assert(offsetof(Skin__SkinEntry, attachment) == 0x10, "Skin__SkinEntry.attachment offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
