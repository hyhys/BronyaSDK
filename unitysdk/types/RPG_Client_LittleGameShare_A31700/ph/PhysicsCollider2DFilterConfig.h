#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_PHYSICSCOLLIDER2DFILTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83C3B0)

namespace RPG::LittleGameShare::HoyoPhysics {
namespace offsets {
struct PhysicsCollider2DFilterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38154u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CategoryBits = 0x10u;
    static constexpr ::std::size_t kField_MaskBits = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83C3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhysicsCollider2DFilterConfig_TypeDefinitionIndex = 38154u;
#pragma pack(push, 1)
class PhysicsCollider2DFilterConfig : public ::Il2CppObject {
public:
    ::System::UInt64 CategoryBits; // 0x10
    ::System::UInt64 MaskBits; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_PHYSICSCOLLIDER2DFILTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_PHYSICSCOLLIDER2DFILTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhysicsCollider2DFilterConfig) == 0x20, "PhysicsCollider2DFilterConfig size mismatch");
static_assert(offsetof(PhysicsCollider2DFilterConfig, CategoryBits) == 0x10, "PhysicsCollider2DFilterConfig.CategoryBits offset mismatch");
static_assert(offsetof(PhysicsCollider2DFilterConfig, MaskBits) == 0x18, "PhysicsCollider2DFilterConfig.MaskBits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics
