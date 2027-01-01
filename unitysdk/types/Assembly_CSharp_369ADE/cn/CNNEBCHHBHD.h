#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNNEBCHHBHD_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFF810)

namespace offsets {
struct CNNEBCHHBHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58568u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHEGPBOBCNB = 0x10u;
    static constexpr ::std::size_t kField_HMLKKGLNFCJ = 0x18u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x20u;
    static constexpr ::std::size_t kField_CIHFGJDCHIA = 0x24u;
    static constexpr ::std::size_t kField_HEMMCOGMEFA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFFF810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNNEBCHHBHD_TypeDefinitionIndex = 58568u;
#pragma pack(push, 1)
class CNNEBCHHBHD : public ::Il2CppObject {
public:
    ::System::Action* MHEGPBOBCNB; // 0x10
    ::System::Action* HMLKKGLNFCJ; // 0x18
    ::System::Single BJMAMHMCOEL; // 0x20
    ::System::Boolean CIHFGJDCHIA; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single HEMMCOGMEFA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFFF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNEBCHHBHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNEBCHHBHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNNEBCHHBHD) == 0x30, "CNNEBCHHBHD size mismatch");
static_assert(offsetof(CNNEBCHHBHD, MHEGPBOBCNB) == 0x10, "CNNEBCHHBHD.MHEGPBOBCNB offset mismatch");
static_assert(offsetof(CNNEBCHHBHD, HMLKKGLNFCJ) == 0x18, "CNNEBCHHBHD.HMLKKGLNFCJ offset mismatch");
static_assert(offsetof(CNNEBCHHBHD, BJMAMHMCOEL) == 0x20, "CNNEBCHHBHD.BJMAMHMCOEL offset mismatch");
static_assert(offsetof(CNNEBCHHBHD, CIHFGJDCHIA) == 0x24, "CNNEBCHHBHD.CIHFGJDCHIA offset mismatch");
static_assert(offsetof(CNNEBCHHBHD, HEMMCOGMEFA) == 0x28, "CNNEBCHHBHD.HEMMCOGMEFA offset mismatch");
UNITYSDK_DIAG_POP
