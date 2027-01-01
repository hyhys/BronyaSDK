#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ph/PhysicsCollider2DConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define ILANFHMPMOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6A6660)

namespace offsets {
struct ILANFHMPMOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38157u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJIOOLKFJPL = 0x28u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6A6660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILANFHMPMOP_TypeDefinitionIndex = 38157u;
#pragma pack(push, 1)
class ILANFHMPMOP : public ::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DConfig {
public:
    ::RPG::MVector2 FJIOOLKFJPL; // 0x28
    ::RPG::MVector2 BOHPLLMNCHE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6A6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILANFHMPMOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILANFHMPMOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILANFHMPMOP) == 0x38, "ILANFHMPMOP size mismatch");
static_assert(offsetof(ILANFHMPMOP, FJIOOLKFJPL) == 0x28, "ILANFHMPMOP.FJIOOLKFJPL offset mismatch");
static_assert(offsetof(ILANFHMPMOP, BOHPLLMNCHE) == 0x30, "ILANFHMPMOP.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
