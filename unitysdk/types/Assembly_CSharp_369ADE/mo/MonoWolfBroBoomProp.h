#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOWOLFBROBOOMPROP_CTOR_OFFSET UNITYSDK_OFFSET(0xEC87370)

namespace RPG::Client {
namespace offsets {
struct MonoWolfBroBoomProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71872u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackDetectConfig = 0x18u;
    static constexpr ::std::size_t kField_AttackDetectCollision = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC87370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoWolfBroBoomProp_TypeDefinitionIndex = 71872u;
#pragma pack(push, 1)
class MonoWolfBroBoomProp : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::AdventureAttackDetectShapeConfig* AttackDetectConfig; // 0x18
    ::System::Boolean AttackDetectCollision; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC87370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOWOLFBROBOOMPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOWOLFBROBOOMPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoWolfBroBoomProp) == 0x28, "MonoWolfBroBoomProp size mismatch");
static_assert(offsetof(MonoWolfBroBoomProp, AttackDetectConfig) == 0x18, "MonoWolfBroBoomProp.AttackDetectConfig offset mismatch");
static_assert(offsetof(MonoWolfBroBoomProp, AttackDetectCollision) == 0x20, "MonoWolfBroBoomProp.AttackDetectCollision offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
