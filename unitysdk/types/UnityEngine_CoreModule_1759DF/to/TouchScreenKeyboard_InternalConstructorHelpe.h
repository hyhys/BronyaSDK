#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TouchScreenKeyboard_InternalConstructorHelperArguments_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4396u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keyboardType = 0x0u;
    static constexpr ::std::size_t kField_autocorrection = 0x4u;
    static constexpr ::std::size_t kField_multiline = 0x8u;
    static constexpr ::std::size_t kField_secure = 0xCu;
    static constexpr ::std::size_t kField_alert = 0x10u;
    static constexpr ::std::size_t kField_characterLimit = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchScreenKeyboard_InternalConstructorHelperArguments_TypeDefinitionIndex = 4396u;
#pragma pack(push, 1)
struct TouchScreenKeyboard_InternalConstructorHelperArguments {
    ::System::UInt32 keyboardType; // 0x0
    ::System::UInt32 autocorrection; // 0x4
    ::System::UInt32 multiline; // 0x8
    ::System::UInt32 secure; // 0xC
    ::System::UInt32 alert; // 0x10
    ::System::Int32 characterLimit; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchScreenKeyboard_InternalConstructorHelperArguments) == 0x18, "TouchScreenKeyboard_InternalConstructorHelperArguments size mismatch");
static_assert(offsetof(TouchScreenKeyboard_InternalConstructorHelperArguments, keyboardType) == 0x0, "TouchScreenKeyboard_InternalConstructorHelperArguments.keyboardType offset mismatch");
static_assert(offsetof(TouchScreenKeyboard_InternalConstructorHelperArguments, autocorrection) == 0x4, "TouchScreenKeyboard_InternalConstructorHelperArguments.autocorrection offset mismatch");
static_assert(offsetof(TouchScreenKeyboard_InternalConstructorHelperArguments, multiline) == 0x8, "TouchScreenKeyboard_InternalConstructorHelperArguments.multiline offset mismatch");
static_assert(offsetof(TouchScreenKeyboard_InternalConstructorHelperArguments, secure) == 0xC, "TouchScreenKeyboard_InternalConstructorHelperArguments.secure offset mismatch");
static_assert(offsetof(TouchScreenKeyboard_InternalConstructorHelperArguments, alert) == 0x10, "TouchScreenKeyboard_InternalConstructorHelperArguments.alert offset mismatch");
static_assert(offsetof(TouchScreenKeyboard_InternalConstructorHelperArguments, characterLimit) == 0x14, "TouchScreenKeyboard_InternalConstructorHelperArguments.characterLimit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
