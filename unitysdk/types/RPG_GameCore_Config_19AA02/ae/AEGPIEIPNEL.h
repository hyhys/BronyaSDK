#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEGPIEIPNEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC43F0)
#define AEGPIEIPNEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC4330)

namespace offsets {
struct AEGPIEIPNEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14159u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC43F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC4330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEGPIEIPNEL_TypeDefinitionIndex = 14159u;
#pragma pack(push, 1)
class AEGPIEIPNEL : public ::Il2CppObject {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGPIEIPNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGPIEIPNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AEGPIEIPNEL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AEGPIEIPNEL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEGPIEIPNEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AEGPIEIPNEL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEGPIEIPNEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEGPIEIPNEL) == 0x18, "AEGPIEIPNEL size mismatch");
static_assert(offsetof(AEGPIEIPNEL, PHFMCACHFIJ) == 0x10, "AEGPIEIPNEL.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
