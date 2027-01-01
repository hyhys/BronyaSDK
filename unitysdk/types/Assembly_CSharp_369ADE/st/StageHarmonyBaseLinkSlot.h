#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYBASELINKSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE76D60)
#define STAGEHARMONYBASELINKSLOT_NJLEENKCHNO_OFFSET UNITYSDK_OFFSET(0xFE77E20)

namespace offsets {
struct StageHarmonyBaseLinkSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49413u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Demodulators = 0x10u;
    static constexpr ::std::size_t kField_Demodulator = 0x18u;
    static constexpr ::std::size_t kField_SlotId = 0x20u;
    static constexpr ::std::size_t kField_SingleDemodulatorId = 0x28u;
    static constexpr ::std::size_t kField_DemodulatorIds = 0x30u;
    static constexpr ::std::size_t kField_hostObject = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE76D60u;
    static constexpr ::std::uintptr_t kRva_NJLEENKCHNO = 0xFE77E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyBaseLinkSlot_TypeDefinitionIndex = 49413u;
#pragma pack(push, 1)
class StageHarmonyBaseLinkSlot : public ::Il2CppObject {
public:
    ::Il2CppList<::StageHarmonyDemodulator*>* Demodulators; // 0x10
    ::StageHarmonyDemodulator* Demodulator; // 0x18
    ::System::String* SlotId; // 0x20
    ::System::String* SingleDemodulatorId; // 0x28
    ::Il2CppList<::System::String*>* DemodulatorIds; // 0x30
    ::UnityEngine::Object* hostObject; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE76D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYBASELINKSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYBASELINKSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJLEENKCHNO = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_NJLEENKCHNO { static constexpr ::std::uintptr_t rva = 0xFE77E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLEENKCHNO"; using Fn = Fn_NJLEENKCHNO; };
    ::System::Void NJLEENKCHNO(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYBASELINKSLOT_NJLEENKCHNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYBASELINKSLOT_NJLEENKCHNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyBaseLinkSlot) == 0x40, "StageHarmonyBaseLinkSlot size mismatch");
static_assert(offsetof(StageHarmonyBaseLinkSlot, Demodulators) == 0x10, "StageHarmonyBaseLinkSlot.Demodulators offset mismatch");
static_assert(offsetof(StageHarmonyBaseLinkSlot, Demodulator) == 0x18, "StageHarmonyBaseLinkSlot.Demodulator offset mismatch");
static_assert(offsetof(StageHarmonyBaseLinkSlot, SlotId) == 0x20, "StageHarmonyBaseLinkSlot.SlotId offset mismatch");
static_assert(offsetof(StageHarmonyBaseLinkSlot, SingleDemodulatorId) == 0x28, "StageHarmonyBaseLinkSlot.SingleDemodulatorId offset mismatch");
static_assert(offsetof(StageHarmonyBaseLinkSlot, DemodulatorIds) == 0x30, "StageHarmonyBaseLinkSlot.DemodulatorIds offset mismatch");
static_assert(offsetof(StageHarmonyBaseLinkSlot, hostObject) == 0x38, "StageHarmonyBaseLinkSlot.hostObject offset mismatch");
UNITYSDK_DIAG_POP
