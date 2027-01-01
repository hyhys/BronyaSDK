#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BitSet.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORTASKCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8149D0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SensorTaskContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38342u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventBits = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8149D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SensorTaskContext_TypeDefinitionIndex = 38342u;
#pragma pack(push, 1)
class B2SensorTaskContext : public ::Il2CppObject {
public:
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet eventBits; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8149D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORTASKCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2SENSORTASKCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SensorTaskContext) == 0x20, "B2SensorTaskContext size mismatch");
static_assert(offsetof(B2SensorTaskContext, eventBits) == 0x10, "B2SensorTaskContext.eventBits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
