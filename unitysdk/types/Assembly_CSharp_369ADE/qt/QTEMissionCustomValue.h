#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_QTEMISSIONCUSTOMVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE19F0)

namespace RPGTools::Timeline {
namespace offsets {
struct QTEMissionCustomValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50163u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubmissionID = 0x10u;
    static constexpr ::std::size_t kField_MissionCustomValue = 0x18u;
    static constexpr ::std::size_t kField_SuccCustomValue = 0x20u;
    static constexpr ::std::size_t kField_FailCustomValue = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE19F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QTEMissionCustomValue_TypeDefinitionIndex = 50163u;
#pragma pack(push, 1)
class QTEMissionCustomValue : public ::Il2CppObject {
public:
    ::System::UInt32 SubmissionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::MissionCustomValue* MissionCustomValue; // 0x18
    ::System::UInt32 SuccCustomValue; // 0x20
    ::System::UInt32 FailCustomValue; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEMISSIONCUSTOMVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEMISSIONCUSTOMVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QTEMissionCustomValue) == 0x28, "QTEMissionCustomValue size mismatch");
static_assert(offsetof(QTEMissionCustomValue, SubmissionID) == 0x10, "QTEMissionCustomValue.SubmissionID offset mismatch");
static_assert(offsetof(QTEMissionCustomValue, MissionCustomValue) == 0x18, "QTEMissionCustomValue.MissionCustomValue offset mismatch");
static_assert(offsetof(QTEMissionCustomValue, SuccCustomValue) == 0x20, "QTEMissionCustomValue.SuccCustomValue offset mismatch");
static_assert(offsetof(QTEMissionCustomValue, FailCustomValue) == 0x24, "QTEMissionCustomValue.FailCustomValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
