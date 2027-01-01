#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKBKPOFPBAL_CTOR_OFFSET UNITYSDK_OFFSET(0x16D1F750)

namespace offsets {
struct AKBKPOFPBAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76465u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGNNAOLPNIP = 0x10u;
    static constexpr ::std::size_t kField_LPJMDKIBPCG = 0x18u;
    static constexpr ::std::size_t kField_DPANHIICMLD = 0x20u;
    static constexpr ::std::size_t kField_LFGGECDJFHB = 0x28u;
    static constexpr ::std::size_t kField_ANIHEHNCACM = 0x30u;
    static constexpr ::std::size_t kField_FEBKMOCOJLE = 0x38u;
    static constexpr ::std::size_t kField_CCKPNCIBDGP = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D1F750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKBKPOFPBAL_TypeDefinitionIndex = 76465u;
#pragma pack(push, 1)
class AKBKPOFPBAL : public ::Il2CppObject {
public:
    ::BEMBBOJGAON* LGNNAOLPNIP; // 0x10
    ::RPG::Client::UIController* LPJMDKIBPCG; // 0x18
    ::Il2CppObject* DPANHIICMLD; // 0x20
    ::RPG::Client::UIController* LFGGECDJFHB; // 0x28
    ::RPG::Client::UIController* ANIHEHNCACM; // 0x30
    ::System::Boolean FEBKMOCOJLE; // 0x38
    ::System::Boolean CCKPNCIBDGP; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D1F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKBKPOFPBAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKBKPOFPBAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKBKPOFPBAL) == 0x40, "AKBKPOFPBAL size mismatch");
static_assert(offsetof(AKBKPOFPBAL, LGNNAOLPNIP) == 0x10, "AKBKPOFPBAL.LGNNAOLPNIP offset mismatch");
static_assert(offsetof(AKBKPOFPBAL, LPJMDKIBPCG) == 0x18, "AKBKPOFPBAL.LPJMDKIBPCG offset mismatch");
static_assert(offsetof(AKBKPOFPBAL, DPANHIICMLD) == 0x20, "AKBKPOFPBAL.DPANHIICMLD offset mismatch");
static_assert(offsetof(AKBKPOFPBAL, LFGGECDJFHB) == 0x28, "AKBKPOFPBAL.LFGGECDJFHB offset mismatch");
static_assert(offsetof(AKBKPOFPBAL, ANIHEHNCACM) == 0x30, "AKBKPOFPBAL.ANIHEHNCACM offset mismatch");
static_assert(offsetof(AKBKPOFPBAL, FEBKMOCOJLE) == 0x38, "AKBKPOFPBAL.FEBKMOCOJLE offset mismatch");
static_assert(offsetof(AKBKPOFPBAL, CCKPNCIBDGP) == 0x39, "AKBKPOFPBAL.CCKPNCIBDGP offset mismatch");
UNITYSDK_DIAG_POP
