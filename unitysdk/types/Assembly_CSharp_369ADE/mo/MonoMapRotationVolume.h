#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOMAPROTATIONVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0xEC52D00)

namespace RPG::Client {
namespace offsets {
struct MonoMapRotationVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71759u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Slots = 0x18u;
    static constexpr ::std::size_t kField_PoseSwitcherPropID = 0x20u;
    static constexpr ::std::size_t kField_Triggers = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC52D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMapRotationVolume_TypeDefinitionIndex = 71759u;
#pragma pack(push, 1)
class MonoMapRotationVolume : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* Slots; // 0x18
    ::System::UInt32 PoseSwitcherPropID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::UnityEngine::Collider*>* Triggers; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC52D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAPROTATIONVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAPROTATIONVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMapRotationVolume) == 0x30, "MonoMapRotationVolume size mismatch");
static_assert(offsetof(MonoMapRotationVolume, Slots) == 0x18, "MonoMapRotationVolume.Slots offset mismatch");
static_assert(offsetof(MonoMapRotationVolume, PoseSwitcherPropID) == 0x20, "MonoMapRotationVolume.PoseSwitcherPropID offset mismatch");
static_assert(offsetof(MonoMapRotationVolume, Triggers) == 0x28, "MonoMapRotationVolume.Triggers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
