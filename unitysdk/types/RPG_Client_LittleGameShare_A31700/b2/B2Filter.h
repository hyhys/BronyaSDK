#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FILTER_CTOR_OFFSET UNITYSDK_OFFSET(0x34A0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Filter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38255u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_categoryBits = 0x0u;
    static constexpr ::std::size_t kField_maskBits = 0x8u;
    static constexpr ::std::size_t kField_groupIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x34A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Filter_TypeDefinitionIndex = 38255u;
#pragma pack(push, 1)
struct B2Filter {
    ::System::UInt64 categoryBits; // 0x0
    ::System::UInt64 maskBits; // 0x8
    ::System::Int32 groupIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt64 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FILTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Filter) == 0x18, "B2Filter size mismatch");
static_assert(offsetof(B2Filter, categoryBits) == 0x0, "B2Filter.categoryBits offset mismatch");
static_assert(offsetof(B2Filter, maskBits) == 0x8, "B2Filter.maskBits offset mismatch");
static_assert(offsetof(B2Filter, groupIndex) == 0x10, "B2Filter.groupIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
