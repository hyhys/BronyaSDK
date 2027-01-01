#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAFMBNKKDKE_CTOR_OFFSET UNITYSDK_OFFSET(0x17943DD0)
#define BAFMBNKKDKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x17943DE0)

namespace offsets {
struct BAFMBNKKDKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62084u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NMNOGJOHJEK = 0x10020u;
    static constexpr ::std::uint32_t kStatic_GPBPJMHOGEF = 0x10024u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17943DD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17943DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAFMBNKKDKE_TypeDefinitionIndex = 62084u;
#pragma pack(push, 1)
class BAFMBNKKDKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PFACHJFCILN__PreloadType* StaticGet_NMNOGJOHJEK() noexcept {
        return reinterpret_cast<::PFACHJFCILN__PreloadType*>(::Il2CppClass::GetStaticFieldFromIndex(BAFMBNKKDKE_TypeDefinitionIndex, 0x10020u));
    }
    [[nodiscard]] static ::PFACHJFCILN__PreloadType* StaticGet_GPBPJMHOGEF() noexcept {
        return reinterpret_cast<::PFACHJFCILN__PreloadType*>(::Il2CppClass::GetStaticFieldFromIndex(BAFMBNKKDKE_TypeDefinitionIndex, 0x10024u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17943DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFMBNKKDKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFMBNKKDKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17943DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAFMBNKKDKE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAFMBNKKDKE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAFMBNKKDKE) == 0x10, "BAFMBNKKDKE size mismatch");
UNITYSDK_DIAG_POP
