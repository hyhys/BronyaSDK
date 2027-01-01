#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2QUERYFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2QueryFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38321u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_categoryBits = 0x0u;
    static constexpr ::std::size_t kField_maskBits = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2QueryFilter_TypeDefinitionIndex = 38321u;
#pragma pack(push, 1)
struct B2QueryFilter {
    ::System::UInt64 categoryBits; // 0x0
    ::System::UInt64 maskBits; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2QUERYFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2QUERYFILTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2QueryFilter) == 0x10, "B2QueryFilter size mismatch");
static_assert(offsetof(B2QueryFilter, categoryBits) == 0x0, "B2QueryFilter.categoryBits offset mismatch");
static_assert(offsetof(B2QueryFilter, maskBits) == 0x8, "B2QueryFilter.maskBits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
