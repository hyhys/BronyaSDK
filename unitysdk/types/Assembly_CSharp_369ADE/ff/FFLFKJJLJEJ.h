#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFLFKJJLJEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1718EB70)
#define FFLFKJJLJEJ_MJEODHKPKEB_OFFSET UNITYSDK_OFFSET(0x1718EAF0)

namespace offsets {
struct FFLFKJJLJEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58634u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718EB70u;
    static constexpr ::std::uintptr_t kRva_MJEODHKPKEB = 0x1718EAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFLFKJJLJEJ_TypeDefinitionIndex = 58634u;
#pragma pack(push, 1)
class FFLFKJJLJEJ : public ::Il2CppObject {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLFKJJLJEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLFKJJLJEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJEODHKPKEB = ::FFLFKJJLJEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_MJEODHKPKEB { static constexpr ::std::uintptr_t rva = 0x1718EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEODHKPKEB"; using Fn = Fn_MJEODHKPKEB; };
    ::FFLFKJJLJEJ* MJEODHKPKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLFKJJLJEJ_MJEODHKPKEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFLFKJJLJEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLFKJJLJEJ_MJEODHKPKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFLFKJJLJEJ) == 0x18, "FFLFKJJLJEJ size mismatch");
static_assert(offsetof(FFLFKJJLJEJ, PHFMCACHFIJ) == 0x10, "FFLFKJJLJEJ.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
