#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYAUDIOLINKSLOT_OJKBKDDKCIK_CTOR_OFFSET UNITYSDK_OFFSET(0xFE77150)

namespace offsets {
struct StageHarmonyAudioLinkSlot__OJKBKDDKCIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49411u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBPFGEHDHCK = 0x10u;
    static constexpr ::std::size_t kField_PODBDMJEMJP = 0x14u;
    static constexpr ::std::size_t kField_HAMFJMEFEJE = 0x15u;
    static constexpr ::std::size_t kField_NMBKAIEIAPE = 0x18u;
    static constexpr ::std::size_t kField_FMMPKEJMKAN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE77150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyAudioLinkSlot__OJKBKDDKCIK_TypeDefinitionIndex = 49411u;
#pragma pack(push, 1)
class StageHarmonyAudioLinkSlot__OJKBKDDKCIK : public ::Il2CppObject {
public:
    ::System::Int32 CBPFGEHDHCK; // 0x10
    ::System::Boolean PODBDMJEMJP; // 0x14
    ::System::Boolean HAMFJMEFEJE; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::UInt32 NMBKAIEIAPE; // 0x18
    ::System::Single FMMPKEJMKAN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE77150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_OJKBKDDKCIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_OJKBKDDKCIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyAudioLinkSlot__OJKBKDDKCIK) == 0x20, "StageHarmonyAudioLinkSlot__OJKBKDDKCIK size mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot__OJKBKDDKCIK, CBPFGEHDHCK) == 0x10, "StageHarmonyAudioLinkSlot__OJKBKDDKCIK.CBPFGEHDHCK offset mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot__OJKBKDDKCIK, PODBDMJEMJP) == 0x14, "StageHarmonyAudioLinkSlot__OJKBKDDKCIK.PODBDMJEMJP offset mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot__OJKBKDDKCIK, HAMFJMEFEJE) == 0x15, "StageHarmonyAudioLinkSlot__OJKBKDDKCIK.HAMFJMEFEJE offset mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot__OJKBKDDKCIK, NMBKAIEIAPE) == 0x18, "StageHarmonyAudioLinkSlot__OJKBKDDKCIK.NMBKAIEIAPE offset mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot__OJKBKDDKCIK, FMMPKEJMKAN) == 0x1C, "StageHarmonyAudioLinkSlot__OJKBKDDKCIK.FMMPKEJMKAN offset mismatch");
UNITYSDK_DIAG_POP
