#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_INPUTFIELD_SUBMITEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x214AB7B0)

namespace TMPro {
namespace offsets {
struct TMP_InputField__SubmitEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46502u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214AB7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_InputField__SubmitEvent_TypeDefinitionIndex = 46502u;
#pragma pack(push, 1)
class TMP_InputField__SubmitEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214AB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_INPUTFIELD_SUBMITEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_INPUTFIELD_SUBMITEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace TMPro
