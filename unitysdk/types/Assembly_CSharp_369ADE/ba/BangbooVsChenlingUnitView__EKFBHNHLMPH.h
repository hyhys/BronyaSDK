#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_EKFBHNHLMPH_CTOR_OFFSET UNITYSDK_OFFSET(0xE7EF6D0)

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingUnitView__EKFBHNHLMPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82816u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBIIPEEDBHI = 0x10u;
    static constexpr ::std::size_t kField_KPDIEJCFJNP = 0x18u;
    static constexpr ::std::size_t kField_ODEFCKHBKBO = 0x20u;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7EF6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingUnitView__EKFBHNHLMPH_TypeDefinitionIndex = 82816u;
#pragma pack(push, 1)
class BangbooVsChenlingUnitView__EKFBHNHLMPH : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* DBIIPEEDBHI; // 0x10
    ::DEBEAKKOHLN* KPDIEJCFJNP; // 0x18
    ::System::Single ODEFCKHBKBO; // 0x20
    ::System::Boolean GEOPPFCKACN; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7EF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_EKFBHNHLMPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BANGBOOVSCHENLING_BANGBOOVSCHENLINGUNITVIEW_EKFBHNHLMPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingUnitView__EKFBHNHLMPH) == 0x28, "BangbooVsChenlingUnitView__EKFBHNHLMPH size mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__EKFBHNHLMPH, DBIIPEEDBHI) == 0x10, "BangbooVsChenlingUnitView__EKFBHNHLMPH.DBIIPEEDBHI offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__EKFBHNHLMPH, KPDIEJCFJNP) == 0x18, "BangbooVsChenlingUnitView__EKFBHNHLMPH.KPDIEJCFJNP offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__EKFBHNHLMPH, ODEFCKHBKBO) == 0x20, "BangbooVsChenlingUnitView__EKFBHNHLMPH.ODEFCKHBKBO offset mismatch");
static_assert(offsetof(BangbooVsChenlingUnitView__EKFBHNHLMPH, GEOPPFCKACN) == 0x24, "BangbooVsChenlingUnitView__EKFBHNHLMPH.GEOPPFCKACN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::BangbooVsChenling
