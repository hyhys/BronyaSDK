#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBOHLINGEKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0E04A0)
#define KBOHLINGEKA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0E0230)

namespace offsets {
struct KBOHLINGEKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11296u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMODPDGHLFP = 0x10u;
    static constexpr ::std::size_t kField_CKLHCHIBBLJ = 0x18u;
    static constexpr ::std::size_t kField_KMAAFAEHIGB = 0x20u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x24u;
    static constexpr ::std::size_t kField_AAMKNOOMEOO = 0x28u;
    static constexpr ::std::size_t kField_ICGACGKHFEO = 0x2Cu;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0E04A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0E0230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBOHLINGEKA_TypeDefinitionIndex = 11296u;
#pragma pack(push, 1)
class KBOHLINGEKA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BMODPDGHLFP; // 0x10
    ::Il2CppArray<::System::UInt32>* CKLHCHIBBLJ; // 0x18
    ::System::UInt32 KMAAFAEHIGB; // 0x20
    ::System::UInt32 ACCJKGEKHKP; // 0x24
    ::System::UInt32 AAMKNOOMEOO; // 0x28
    ::System::UInt32 ICGACGKHFEO; // 0x2C
    ::System::UInt32 PHFMCACHFIJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0E04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBOHLINGEKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBOHLINGEKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KBOHLINGEKA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0E0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KBOHLINGEKA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBOHLINGEKA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KBOHLINGEKA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBOHLINGEKA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBOHLINGEKA) == 0x38, "KBOHLINGEKA size mismatch");
static_assert(offsetof(KBOHLINGEKA, BMODPDGHLFP) == 0x10, "KBOHLINGEKA.BMODPDGHLFP offset mismatch");
static_assert(offsetof(KBOHLINGEKA, CKLHCHIBBLJ) == 0x18, "KBOHLINGEKA.CKLHCHIBBLJ offset mismatch");
static_assert(offsetof(KBOHLINGEKA, KMAAFAEHIGB) == 0x20, "KBOHLINGEKA.KMAAFAEHIGB offset mismatch");
static_assert(offsetof(KBOHLINGEKA, ACCJKGEKHKP) == 0x24, "KBOHLINGEKA.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(KBOHLINGEKA, AAMKNOOMEOO) == 0x28, "KBOHLINGEKA.AAMKNOOMEOO offset mismatch");
static_assert(offsetof(KBOHLINGEKA, ICGACGKHFEO) == 0x2C, "KBOHLINGEKA.ICGACGKHFEO offset mismatch");
static_assert(offsetof(KBOHLINGEKA, PHFMCACHFIJ) == 0x30, "KBOHLINGEKA.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
