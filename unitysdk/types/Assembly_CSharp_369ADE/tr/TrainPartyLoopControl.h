#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TRAINPARTYLOOPCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF7652E0)
#define RPG_CLIENT_TRAINPARTYLOOPCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7650E0)

namespace RPG::Client {
namespace offsets {
struct TrainPartyLoopControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62688u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsFollow = 0x18u;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_virtualCamera = 0x28u;
    static constexpr ::std::size_t kField_cart = 0x30u;
    static constexpr ::std::size_t kField_IsLoop = 0x38u;
    static constexpr ::std::size_t kField_MoveLength = 0x3Cu;
    static constexpr ::std::size_t kField_AHOAJOAEPMC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7652E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF7650E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyLoopControl_TypeDefinitionIndex = 62688u;
#pragma pack(push, 1)
class TrainPartyLoopControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean IsFollow; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Transform* Target; // 0x20
    ::Cinemachine::CinemachineVirtualCamera* virtualCamera; // 0x28
    ::Cinemachine::CinemachineDollyCart* cart; // 0x30
    ::System::Boolean IsLoop; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single MoveLength; // 0x3C
    ::std::uint8_t AHOAJOAEPMC[0x8]; // 0x40 (opaque: System.Nullable<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7652E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYLOOPCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYLOOPCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF7650E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYLOOPCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYLOOPCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyLoopControl) == 0x48, "TrainPartyLoopControl size mismatch");
static_assert(offsetof(TrainPartyLoopControl, IsFollow) == 0x18, "TrainPartyLoopControl.IsFollow offset mismatch");
static_assert(offsetof(TrainPartyLoopControl, Target) == 0x20, "TrainPartyLoopControl.Target offset mismatch");
static_assert(offsetof(TrainPartyLoopControl, virtualCamera) == 0x28, "TrainPartyLoopControl.virtualCamera offset mismatch");
static_assert(offsetof(TrainPartyLoopControl, cart) == 0x30, "TrainPartyLoopControl.cart offset mismatch");
static_assert(offsetof(TrainPartyLoopControl, IsLoop) == 0x38, "TrainPartyLoopControl.IsLoop offset mismatch");
static_assert(offsetof(TrainPartyLoopControl, MoveLength) == 0x3C, "TrainPartyLoopControl.MoveLength offset mismatch");
static_assert(offsetof(TrainPartyLoopControl, AHOAJOAEPMC) == 0x40, "TrainPartyLoopControl.AHOAJOAEPMC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
