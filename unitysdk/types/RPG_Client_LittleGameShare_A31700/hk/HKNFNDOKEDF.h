#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ph/PhysicsCollider2DConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define HKNFNDOKEDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E62C620)

namespace offsets {
struct HKNFNDOKEDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38155u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x28u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E62C620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKNFNDOKEDF_TypeDefinitionIndex = 38155u;
#pragma pack(push, 1)
class HKNFNDOKEDF : public ::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DConfig {
public:
    ::RPG::MVector2 BHCMCMADHBF; // 0x28
    ::System::Single IDKONBFPBLH; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E62C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNFNDOKEDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNFNDOKEDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKNFNDOKEDF) == 0x38, "HKNFNDOKEDF size mismatch");
static_assert(offsetof(HKNFNDOKEDF, BHCMCMADHBF) == 0x28, "HKNFNDOKEDF.BHCMCMADHBF offset mismatch");
static_assert(offsetof(HKNFNDOKEDF, IDKONBFPBLH) == 0x30, "HKNFNDOKEDF.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
