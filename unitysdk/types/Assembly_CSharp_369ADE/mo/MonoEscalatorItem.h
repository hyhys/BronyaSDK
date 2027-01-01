#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOESCALATORITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC2D690)

namespace RPG::Client {
namespace offsets {
struct MonoEscalatorItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71740u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_length = 0x18u;
    static constexpr ::std::size_t kField_stageCollider = 0x20u;
    static constexpr ::std::size_t kField_PropMovementHandle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC2D690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEscalatorItem_TypeDefinitionIndex = 71740u;
#pragma pack(push, 1)
class MonoEscalatorItem : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single length; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Collider* stageCollider; // 0x20
    ::RPG::Client::MonoMovementPropHandle* PropMovementHandle; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC2D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOESCALATORITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOESCALATORITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEscalatorItem) == 0x30, "MonoEscalatorItem size mismatch");
static_assert(offsetof(MonoEscalatorItem, length) == 0x18, "MonoEscalatorItem.length offset mismatch");
static_assert(offsetof(MonoEscalatorItem, stageCollider) == 0x20, "MonoEscalatorItem.stageCollider offset mismatch");
static_assert(offsetof(MonoEscalatorItem, PropMovementHandle) == 0x28, "MonoEscalatorItem.PropMovementHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
