#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qt/QTEUIData__SwipeDirectionType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qt/QTEUIData__TriggerType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_QTEUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF21FDF0)

namespace RPG::Client {
namespace offsets {
struct QTEUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74367u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UITriggerType = 0x10u;
    static constexpr ::std::size_t kField_Position = 0x14u;
    static constexpr ::std::size_t kField_SingleClickActionName = 0x20u;
    static constexpr ::std::size_t kField_SwipeDirection = 0x28u;
    static constexpr ::std::size_t kField_SwipeDistanceInch = 0x2Cu;
    static constexpr ::std::size_t kField_ComboClickCount = 0x30u;
    static constexpr ::std::size_t kField_ComboClickBackSpeed = 0x34u;
    static constexpr ::std::size_t kField_ComboClickStartValue = 0x38u;
    static constexpr ::std::size_t kField_Duration = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF21FDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QTEUIData_TypeDefinitionIndex = 74367u;
#pragma pack(push, 1)
class QTEUIData : public ::Il2CppObject {
public:
    using TriggerType = ::RPG::Client::QTEUIData__TriggerType;
    using SwipeDirectionType = ::RPG::Client::QTEUIData__SwipeDirectionType;
    ::RPG::Client::QTEUIData__TriggerType UITriggerType; // 0x10
    ::UnityEngine::Vector2 Position; // 0x14
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* SingleClickActionName; // 0x20
    ::RPG::Client::QTEUIData__SwipeDirectionType SwipeDirection; // 0x28
    ::System::Single SwipeDistanceInch; // 0x2C
    ::System::Int32 ComboClickCount; // 0x30
    ::System::Single ComboClickBackSpeed; // 0x34
    ::System::Int32 ComboClickStartValue; // 0x38
    ::System::Single Duration; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF21FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QTEUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QTEUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QTEUIData) == 0x40, "QTEUIData size mismatch");
static_assert(offsetof(QTEUIData, UITriggerType) == 0x10, "QTEUIData.UITriggerType offset mismatch");
static_assert(offsetof(QTEUIData, Position) == 0x14, "QTEUIData.Position offset mismatch");
static_assert(offsetof(QTEUIData, SingleClickActionName) == 0x20, "QTEUIData.SingleClickActionName offset mismatch");
static_assert(offsetof(QTEUIData, SwipeDirection) == 0x28, "QTEUIData.SwipeDirection offset mismatch");
static_assert(offsetof(QTEUIData, SwipeDistanceInch) == 0x2C, "QTEUIData.SwipeDistanceInch offset mismatch");
static_assert(offsetof(QTEUIData, ComboClickCount) == 0x30, "QTEUIData.ComboClickCount offset mismatch");
static_assert(offsetof(QTEUIData, ComboClickBackSpeed) == 0x34, "QTEUIData.ComboClickBackSpeed offset mismatch");
static_assert(offsetof(QTEUIData, ComboClickStartValue) == 0x38, "QTEUIData.ComboClickStartValue offset mismatch");
static_assert(offsetof(QTEUIData, Duration) == 0x3C, "QTEUIData.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
