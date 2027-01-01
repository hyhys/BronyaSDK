#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORINDEXER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BEC40)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ArenaAllocatorIndexer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38161u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__indices = 0x168C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BEC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ArenaAllocatorIndexer_TypeDefinitionIndex = 38161u;
#pragma pack(push, 1)
class B2ArenaAllocatorIndexer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt* StaticGet__indices() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*>(::Il2CppClass::GetStaticFieldFromIndex(B2ArenaAllocatorIndexer_TypeDefinitionIndex, 0x168C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORINDEXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORINDEXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ArenaAllocatorIndexer) == 0x10, "B2ArenaAllocatorIndexer size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
