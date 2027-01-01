#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2VERSION_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Version_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38393u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_major_ = 0x0u;
    static constexpr ::std::size_t kField_minor_ = 0x4u;
    static constexpr ::std::size_t kField_revision = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Version_TypeDefinitionIndex = 38393u;
#pragma pack(push, 1)
struct B2Version {
    ::System::Int32 major_; // 0x0
    ::System::Int32 minor_; // 0x4
    ::System::Int32 revision; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2VERSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2VERSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Version) == 0xC, "B2Version size mismatch");
static_assert(offsetof(B2Version, major_) == 0x0, "B2Version.major_ offset mismatch");
static_assert(offsetof(B2Version, minor_) == 0x4, "B2Version.minor_ offset mismatch");
static_assert(offsetof(B2Version, revision) == 0x8, "B2Version.revision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
