#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SETITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x3ECA420)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SetItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38347u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x0u;
    static constexpr ::std::size_t kField_hash = 0x8u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3ECA420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SetItem_TypeDefinitionIndex = 38347u;
#pragma pack(push, 1)
struct B2SetItem {
    ::System::UInt64 key; // 0x0
    ::System::UInt32 hash; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SETITEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SETITEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SetItem) == 0x10, "B2SetItem size mismatch");
static_assert(offsetof(B2SetItem, key) == 0x0, "B2SetItem.key offset mismatch");
static_assert(offsetof(B2SetItem, hash) == 0x8, "B2SetItem.hash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
