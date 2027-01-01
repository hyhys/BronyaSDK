#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/lm/LMGECGDAPEN.h"

#define RPG_CLIENT_MARBLEDAMAGETEXTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE9871B0)

namespace RPG::Client {
namespace offsets {
struct MarbleDamageTextInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68962u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_DamageType = 0x18u;
    static constexpr ::std::size_t kField_Scale = 0x1Cu;
    static constexpr ::std::size_t kField_Damage = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::size_t kField_EntityID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9871B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleDamageTextInfo_TypeDefinitionIndex = 68962u;
#pragma pack(push, 1)
class MarbleDamageTextInfo : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Target; // 0x10
    ::LMGECGDAPEN DamageType; // 0x18
    ::System::Single Scale; // 0x1C
    ::System::Int32 Damage; // 0x20
    ::System::Single Duration; // 0x24
    ::System::UInt32 EntityID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9871B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEDAMAGETEXTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEDAMAGETEXTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleDamageTextInfo) == 0x30, "MarbleDamageTextInfo size mismatch");
static_assert(offsetof(MarbleDamageTextInfo, Target) == 0x10, "MarbleDamageTextInfo.Target offset mismatch");
static_assert(offsetof(MarbleDamageTextInfo, DamageType) == 0x18, "MarbleDamageTextInfo.DamageType offset mismatch");
static_assert(offsetof(MarbleDamageTextInfo, Scale) == 0x1C, "MarbleDamageTextInfo.Scale offset mismatch");
static_assert(offsetof(MarbleDamageTextInfo, Damage) == 0x20, "MarbleDamageTextInfo.Damage offset mismatch");
static_assert(offsetof(MarbleDamageTextInfo, Duration) == 0x24, "MarbleDamageTextInfo.Duration offset mismatch");
static_assert(offsetof(MarbleDamageTextInfo, EntityID) == 0x28, "MarbleDamageTextInfo.EntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
