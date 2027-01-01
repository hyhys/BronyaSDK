#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qt/QTEData__FailActionType.h"

#define RPGTOOLS_TIMELINE_QTEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDE19E0)

namespace RPGTools::Timeline {
namespace offsets {
struct QTEData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50161u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QTEName = 0x10u;
    static constexpr ::std::size_t kField_FailAction = 0x18u;
    static constexpr ::std::size_t kField_Timescale = 0x1Cu;
    static constexpr ::std::size_t kField_UIData = 0x20u;
    static constexpr ::std::size_t kField_SetMissionCustomValue = 0x28u;
    static constexpr ::std::size_t kField_MCV = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDE19E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QTEData_TypeDefinitionIndex = 50161u;
#pragma pack(push, 1)
class QTEData : public ::Il2CppObject {
public:
    using FailActionType = ::RPGTools::Timeline::QTEData__FailActionType;
    ::System::String* QTEName; // 0x10
    ::RPGTools::Timeline::QTEData__FailActionType FailAction; // 0x18
    ::System::Single Timescale; // 0x1C
    ::RPG::Client::QTEUIData* UIData; // 0x20
    ::System::Boolean SetMissionCustomValue; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPGTools::Timeline::QTEMissionCustomValue* MCV; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDE19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_QTEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_QTEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QTEData) == 0x38, "QTEData size mismatch");
static_assert(offsetof(QTEData, QTEName) == 0x10, "QTEData.QTEName offset mismatch");
static_assert(offsetof(QTEData, FailAction) == 0x18, "QTEData.FailAction offset mismatch");
static_assert(offsetof(QTEData, Timescale) == 0x1C, "QTEData.Timescale offset mismatch");
static_assert(offsetof(QTEData, UIData) == 0x20, "QTEData.UIData offset mismatch");
static_assert(offsetof(QTEData, SetMissionCustomValue) == 0x28, "QTEData.SetMissionCustomValue offset mismatch");
static_assert(offsetof(QTEData, MCV) == 0x30, "QTEData.MCV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
