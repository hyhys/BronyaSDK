#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNEMLMAGOMM_CTOR_OFFSET UNITYSDK_OFFSET(0xD493AF0)
#define PNEMLMAGOMM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD493B80)

namespace offsets {
struct PNEMLMAGOMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD493AF0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD493B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNEMLMAGOMM_TypeDefinitionIndex = 51494u;
#pragma pack(push, 1)
class PNEMLMAGOMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KMJGLFDGPCG__EKOBJGBDKBK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD493AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KMJGLFDGPCG__EKOBJGBDKBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEMLMAGOMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMJGLFDGPCG__EKOBJGBDKBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEMLMAGOMM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD493B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNEMLMAGOMM_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNEMLMAGOMM_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
