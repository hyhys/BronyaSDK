#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SKIN_SKINKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF12A0)

namespace Spine {
namespace offsets {
struct Skin__SkinKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41286u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_slotIndex = 0x0u;
    static constexpr ::std::size_t kField_name = 0x8u;
    static constexpr ::std::size_t kField_hashCode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF12A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Skin__SkinKey_TypeDefinitionIndex = 41286u;
#pragma pack(push, 1)
struct Skin__SkinKey {
    ::System::Int32 slotIndex; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* name; // 0x8
    ::System::Int32 hashCode; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SKIN_SKINKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SKIN_SKINKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Skin__SkinKey) == 0x18, "Skin__SkinKey size mismatch");
static_assert(offsetof(Skin__SkinKey, slotIndex) == 0x0, "Skin__SkinKey.slotIndex offset mismatch");
static_assert(offsetof(Skin__SkinKey, name) == 0x8, "Skin__SkinKey.name offset mismatch");
static_assert(offsetof(Skin__SkinKey, hashCode) == 0x10, "Skin__SkinKey.hashCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
