#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABNAFNHPNMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83D090)

namespace offsets {
struct ABNAFNHPNMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45524u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOODIDEIOEF = 0x10u;
    static constexpr ::std::size_t kField_FAEOIHDJNCD = 0x18u;
    static constexpr ::std::size_t kField_DHMHBHBBNOO = 0x20u;
    static constexpr ::std::size_t kField_MILIMEIMPBA = 0x28u;
    static constexpr ::std::size_t kField_KJJEEBJNAAA = 0x2Cu;
    static constexpr ::std::size_t kField_CCPJOMJCKMM = 0x30u;
    static constexpr ::std::size_t kField_PEKPLINNMJO = 0x34u;
    static constexpr ::std::size_t kField_EKLLHECNLEE = 0x38u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x3Cu;
    static constexpr ::std::size_t kField_NMOKIHDMMNG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83D090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABNAFNHPNMB_TypeDefinitionIndex = 45524u;
#pragma pack(push, 1)
class ABNAFNHPNMB : public ::Il2CppObject {
public:
    ::System::String* IOODIDEIOEF; // 0x10
    ::System::String* FAEOIHDJNCD; // 0x18
    ::System::String* DHMHBHBBNOO; // 0x20
    ::System::Single MILIMEIMPBA; // 0x28
    ::System::Int32 KJJEEBJNAAA; // 0x2C
    ::System::Single CCPJOMJCKMM; // 0x30
    ::System::Single PEKPLINNMJO; // 0x34
    ::System::UInt32 EKLLHECNLEE; // 0x38
    ::System::Single IEHPFADHJFD; // 0x3C
    ::System::Int32 NMOKIHDMMNG; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNAFNHPNMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNAFNHPNMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABNAFNHPNMB) == 0x48, "ABNAFNHPNMB size mismatch");
static_assert(offsetof(ABNAFNHPNMB, IOODIDEIOEF) == 0x10, "ABNAFNHPNMB.IOODIDEIOEF offset mismatch");
static_assert(offsetof(ABNAFNHPNMB, FAEOIHDJNCD) == 0x18, "ABNAFNHPNMB.FAEOIHDJNCD offset mismatch");
static_assert(offsetof(ABNAFNHPNMB, DHMHBHBBNOO) == 0x20, "ABNAFNHPNMB.DHMHBHBBNOO offset mismatch");
static_assert(offsetof(ABNAFNHPNMB, MILIMEIMPBA) == 0x28, "ABNAFNHPNMB.MILIMEIMPBA offset mismatch");
static_assert(offsetof(ABNAFNHPNMB, KJJEEBJNAAA) == 0x2C, "ABNAFNHPNMB.KJJEEBJNAAA offset mismatch");
static_assert(offsetof(ABNAFNHPNMB, CCPJOMJCKMM) == 0x30, "ABNAFNHPNMB.CCPJOMJCKMM offset mismatch");
static_assert(offsetof(ABNAFNHPNMB, PEKPLINNMJO) == 0x34, "ABNAFNHPNMB.PEKPLINNMJO offset mismatch");
static_assert(offsetof(ABNAFNHPNMB, EKLLHECNLEE) == 0x38, "ABNAFNHPNMB.EKLLHECNLEE offset mismatch");
static_assert(offsetof(ABNAFNHPNMB, IEHPFADHJFD) == 0x3C, "ABNAFNHPNMB.IEHPFADHJFD offset mismatch");
static_assert(offsetof(ABNAFNHPNMB, NMOKIHDMMNG) == 0x40, "ABNAFNHPNMB.NMOKIHDMMNG offset mismatch");
UNITYSDK_DIAG_POP
