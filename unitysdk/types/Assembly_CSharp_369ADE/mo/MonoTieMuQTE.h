#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOTIEMUQTE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC71DD0)

namespace RPG::Client {
namespace offsets {
struct MonoTieMuQTE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75599u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Total = 0x18u;
    static constexpr ::std::size_t kField_IncreasePerClick = 0x1Cu;
    static constexpr ::std::size_t kField_IncreaseCurve = 0x20u;
    static constexpr ::std::size_t kField_DecreaseCurve = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC71DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTieMuQTE_TypeDefinitionIndex = 75599u;
#pragma pack(push, 1)
class MonoTieMuQTE : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Total; // 0x18
    ::System::Single IncreasePerClick; // 0x1C
    ::UnityEngine::AnimationCurve* IncreaseCurve; // 0x20
    ::UnityEngine::AnimationCurve* DecreaseCurve; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC71DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIEMUQTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIEMUQTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTieMuQTE) == 0x30, "MonoTieMuQTE size mismatch");
static_assert(offsetof(MonoTieMuQTE, Total) == 0x18, "MonoTieMuQTE.Total offset mismatch");
static_assert(offsetof(MonoTieMuQTE, IncreasePerClick) == 0x1C, "MonoTieMuQTE.IncreasePerClick offset mismatch");
static_assert(offsetof(MonoTieMuQTE, IncreaseCurve) == 0x20, "MonoTieMuQTE.IncreaseCurve offset mismatch");
static_assert(offsetof(MonoTieMuQTE, DecreaseCurve) == 0x28, "MonoTieMuQTE.DecreaseCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
