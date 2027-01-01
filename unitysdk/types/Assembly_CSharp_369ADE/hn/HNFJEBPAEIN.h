#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNFJEBPAEIN_CTOR_OFFSET UNITYSDK_OFFSET(0x178725D0)

namespace offsets {
struct HNFJEBPAEIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50906u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGEKBHHGDPP = 0x10u;
    static constexpr ::std::size_t kField_BHKOBDBPMMK = 0x18u;
    static constexpr ::std::size_t kField_PIFJBOCDDCO = 0x20u;
    static constexpr ::std::size_t kField_PAOCEOAPMHC = 0x28u;
    static constexpr ::std::size_t kField_MCOPEPELMKK = 0x2Cu;
    static constexpr ::std::size_t kField_FHDMPHMBFBM = 0x2Du;
    static constexpr ::std::size_t kField_DHPIFLNBLNM = 0x30u;
    static constexpr ::std::size_t kField_EBIIKKFIHNG = 0x34u;
    static constexpr ::std::size_t kField_KHDGENHPBPO = 0x38u;
    static constexpr ::std::size_t kField_FIADCAPBCMC = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178725D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNFJEBPAEIN_TypeDefinitionIndex = 50906u;
#pragma pack(push, 1)
class HNFJEBPAEIN : public ::Il2CppObject {
public:
    ::System::String* IGEKBHHGDPP; // 0x10
    ::System::String* BHKOBDBPMMK; // 0x18
    ::System::String* PIFJBOCDDCO; // 0x20
    ::System::Int32 PAOCEOAPMHC; // 0x28
    ::System::Boolean MCOPEPELMKK; // 0x2C
    ::System::Boolean FHDMPHMBFBM; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Int32 DHPIFLNBLNM; // 0x30
    ::System::UInt32 EBIIKKFIHNG; // 0x34
    ::System::Int32 KHDGENHPBPO; // 0x38
    ::System::Int32 FIADCAPBCMC; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178725D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNFJEBPAEIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNFJEBPAEIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNFJEBPAEIN) == 0x40, "HNFJEBPAEIN size mismatch");
static_assert(offsetof(HNFJEBPAEIN, IGEKBHHGDPP) == 0x10, "HNFJEBPAEIN.IGEKBHHGDPP offset mismatch");
static_assert(offsetof(HNFJEBPAEIN, BHKOBDBPMMK) == 0x18, "HNFJEBPAEIN.BHKOBDBPMMK offset mismatch");
static_assert(offsetof(HNFJEBPAEIN, PIFJBOCDDCO) == 0x20, "HNFJEBPAEIN.PIFJBOCDDCO offset mismatch");
static_assert(offsetof(HNFJEBPAEIN, PAOCEOAPMHC) == 0x28, "HNFJEBPAEIN.PAOCEOAPMHC offset mismatch");
static_assert(offsetof(HNFJEBPAEIN, MCOPEPELMKK) == 0x2C, "HNFJEBPAEIN.MCOPEPELMKK offset mismatch");
static_assert(offsetof(HNFJEBPAEIN, FHDMPHMBFBM) == 0x2D, "HNFJEBPAEIN.FHDMPHMBFBM offset mismatch");
static_assert(offsetof(HNFJEBPAEIN, DHPIFLNBLNM) == 0x30, "HNFJEBPAEIN.DHPIFLNBLNM offset mismatch");
static_assert(offsetof(HNFJEBPAEIN, EBIIKKFIHNG) == 0x34, "HNFJEBPAEIN.EBIIKKFIHNG offset mismatch");
static_assert(offsetof(HNFJEBPAEIN, KHDGENHPBPO) == 0x38, "HNFJEBPAEIN.KHDGENHPBPO offset mismatch");
static_assert(offsetof(HNFJEBPAEIN, FIADCAPBCMC) == 0x3C, "HNFJEBPAEIN.FIADCAPBCMC offset mismatch");
UNITYSDK_DIAG_POP
