#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPDNPCNJMDF_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBA460)
#define EPDNPCNJMDF_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x16FBA4C0)

namespace offsets {
struct EPDNPCNJMDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51351u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBA460u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x16FBA4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPDNPCNJMDF_TypeDefinitionIndex = 51351u;
#pragma pack(push, 1)
class EPDNPCNJMDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDNPCNJMDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDNPCNJMDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::EnviromentSystemV2Space::CancelFadingReason, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x16FBA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::EnviromentSystemV2Space::CancelFadingReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDNPCNJMDF_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::CancelFadingReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDNPCNJMDF_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
