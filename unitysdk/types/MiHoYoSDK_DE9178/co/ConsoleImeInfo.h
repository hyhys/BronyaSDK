#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/in/InputField__ContentType.h"

#define MIHOYO_SDK_CONSOLEIMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE03D60)

namespace MiHoYo::SDK {
namespace offsets {
struct ConsoleImeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7924u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultValue = 0x10u;
    static constexpr ::std::size_t kField_placeholder = 0x18u;
    static constexpr ::std::size_t kField_description = 0x20u;
    static constexpr ::std::size_t kField_title = 0x28u;
    static constexpr ::std::size_t kField_maxLength = 0x30u;
    static constexpr ::std::size_t kField_isMultiLine = 0x34u;
    static constexpr ::std::size_t kField_imeType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE03D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleImeInfo_TypeDefinitionIndex = 7924u;
#pragma pack(push, 1)
class ConsoleImeInfo : public ::Il2CppObject {
public:
    ::System::String* defaultValue; // 0x10
    ::System::String* placeholder; // 0x18
    ::System::String* description; // 0x20
    ::System::String* title; // 0x28
    ::System::Int32 maxLength; // 0x30
    ::System::Boolean isMultiLine; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::UI::InputField__ContentType imeType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE03D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEIMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEIMEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleImeInfo) == 0x40, "ConsoleImeInfo size mismatch");
static_assert(offsetof(ConsoleImeInfo, defaultValue) == 0x10, "ConsoleImeInfo.defaultValue offset mismatch");
static_assert(offsetof(ConsoleImeInfo, placeholder) == 0x18, "ConsoleImeInfo.placeholder offset mismatch");
static_assert(offsetof(ConsoleImeInfo, description) == 0x20, "ConsoleImeInfo.description offset mismatch");
static_assert(offsetof(ConsoleImeInfo, title) == 0x28, "ConsoleImeInfo.title offset mismatch");
static_assert(offsetof(ConsoleImeInfo, maxLength) == 0x30, "ConsoleImeInfo.maxLength offset mismatch");
static_assert(offsetof(ConsoleImeInfo, isMultiLine) == 0x34, "ConsoleImeInfo.isMultiLine offset mismatch");
static_assert(offsetof(ConsoleImeInfo, imeType) == 0x38, "ConsoleImeInfo.imeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
