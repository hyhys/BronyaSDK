#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOAUTOMOVEANDROTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB73990)
#define RPG_CLIENT_MONOAUTOMOVEANDROTATE_START_OFFSET UNITYSDK_OFFSET(0xEB736B0)
#define RPG_CLIENT_MONOAUTOMOVEANDROTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB73700)

namespace RPG::Client {
namespace offsets {
struct MonoAutoMoveAndRotate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73016u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isPlaying = 0x18u;
    static constexpr ::std::size_t kField_moveUnitsPerSecond = 0x20u;
    static constexpr ::std::size_t kField_rotateDegreesPerSecond = 0x28u;
    static constexpr ::std::size_t kField_ignoreTimescale = 0x30u;
    static constexpr ::std::size_t kField_OBNGONPGEJD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB73990u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEB736B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB73700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAutoMoveAndRotate_TypeDefinitionIndex = 73016u;
#pragma pack(push, 1)
class MonoAutoMoveAndRotate : public ::UnityEngine::MonoBehaviour {
public:
    using Vector3andSpace = ::RPG::Client::MonoAutoMoveAndRotate__Vector3andSpace;
    ::System::Boolean isPlaying; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::Client::MonoAutoMoveAndRotate__Vector3andSpace* moveUnitsPerSecond; // 0x20
    ::RPG::Client::MonoAutoMoveAndRotate__Vector3andSpace* rotateDegreesPerSecond; // 0x28
    ::System::Boolean ignoreTimescale; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single OBNGONPGEJD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB73990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOAUTOMOVEANDROTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOAUTOMOVEANDROTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEB736B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOAUTOMOVEANDROTATE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOAUTOMOVEANDROTATE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB73700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOAUTOMOVEANDROTATE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOAUTOMOVEANDROTATE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAutoMoveAndRotate) == 0x38, "MonoAutoMoveAndRotate size mismatch");
static_assert(offsetof(MonoAutoMoveAndRotate, isPlaying) == 0x18, "MonoAutoMoveAndRotate.isPlaying offset mismatch");
static_assert(offsetof(MonoAutoMoveAndRotate, moveUnitsPerSecond) == 0x20, "MonoAutoMoveAndRotate.moveUnitsPerSecond offset mismatch");
static_assert(offsetof(MonoAutoMoveAndRotate, rotateDegreesPerSecond) == 0x28, "MonoAutoMoveAndRotate.rotateDegreesPerSecond offset mismatch");
static_assert(offsetof(MonoAutoMoveAndRotate, ignoreTimescale) == 0x30, "MonoAutoMoveAndRotate.ignoreTimescale offset mismatch");
static_assert(offsetof(MonoAutoMoveAndRotate, OBNGONPGEJD) == 0x34, "MonoAutoMoveAndRotate.OBNGONPGEJD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
