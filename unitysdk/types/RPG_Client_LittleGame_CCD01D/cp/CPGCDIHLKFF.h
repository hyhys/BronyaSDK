#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPGCDIHLKFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44920)

namespace offsets {
struct CPGCDIHLKFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44615u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKGJJFEBONF = 0x10u;
    static constexpr ::std::size_t kField_CCPEJGGJMDB = 0x14u;
    static constexpr ::std::size_t kField_FDBBCMGMDHE = 0x18u;
    static constexpr ::std::size_t kField_OLJBMNMIFPO = 0x1Cu;
    static constexpr ::std::size_t kField_GGKJOBKMMFF = 0x1Du;
    static constexpr ::std::size_t kField_CGNMDGMPGCB = 0x1Eu;
    static constexpr ::std::size_t kField_ELJICLFIGOI = 0x20u;
    static constexpr ::std::size_t kField_DCHIAKLKPGD = 0x24u;
    static constexpr ::std::size_t kField_NNPKKKOANDD = 0x25u;
    static constexpr ::std::size_t kField_HDADKGLHDDA = 0x28u;
    static constexpr ::std::size_t kField_FEBIEAEJGMB = 0x2Cu;
    static constexpr ::std::size_t kField_FAEJCCKDNHM = 0x30u;
    static constexpr ::std::size_t kField_MKIOBOIGJML = 0x34u;
    static constexpr ::std::size_t kField_KGLBIIGMGBA = 0x38u;
    static constexpr ::std::size_t kField_AMFHNBKPJKI = 0x3Cu;
    static constexpr ::std::size_t kField_JKCFBFMKHKD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPGCDIHLKFF_TypeDefinitionIndex = 44615u;
#pragma pack(push, 1)
class CPGCDIHLKFF : public ::Il2CppObject {
public:
    ::System::Int32 NKGJJFEBONF; // 0x10
    ::System::Int32 CCPEJGGJMDB; // 0x14
    ::System::UInt32 FDBBCMGMDHE; // 0x18
    ::System::Boolean OLJBMNMIFPO; // 0x1C
    ::System::Boolean GGKJOBKMMFF; // 0x1D
    ::System::Boolean CGNMDGMPGCB; // 0x1E
    ::std::uint8_t _pad_0x1F[0x1];
    ::System::Int32 ELJICLFIGOI; // 0x20
    ::System::Boolean DCHIAKLKPGD; // 0x24
    ::System::Boolean NNPKKKOANDD; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Int32 HDADKGLHDDA; // 0x28
    ::System::UInt32 FEBIEAEJGMB; // 0x2C
    ::System::UInt32 FAEJCCKDNHM; // 0x30
    ::System::UInt32 MKIOBOIGJML; // 0x34
    ::System::Int32 KGLBIIGMGBA; // 0x38
    ::System::UInt32 AMFHNBKPJKI; // 0x3C
    ::System::Int32 JKCFBFMKHKD; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGCDIHLKFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGCDIHLKFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPGCDIHLKFF) == 0x48, "CPGCDIHLKFF size mismatch");
static_assert(offsetof(CPGCDIHLKFF, NKGJJFEBONF) == 0x10, "CPGCDIHLKFF.NKGJJFEBONF offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, CCPEJGGJMDB) == 0x14, "CPGCDIHLKFF.CCPEJGGJMDB offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, FDBBCMGMDHE) == 0x18, "CPGCDIHLKFF.FDBBCMGMDHE offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, OLJBMNMIFPO) == 0x1C, "CPGCDIHLKFF.OLJBMNMIFPO offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, GGKJOBKMMFF) == 0x1D, "CPGCDIHLKFF.GGKJOBKMMFF offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, CGNMDGMPGCB) == 0x1E, "CPGCDIHLKFF.CGNMDGMPGCB offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, ELJICLFIGOI) == 0x20, "CPGCDIHLKFF.ELJICLFIGOI offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, DCHIAKLKPGD) == 0x24, "CPGCDIHLKFF.DCHIAKLKPGD offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, NNPKKKOANDD) == 0x25, "CPGCDIHLKFF.NNPKKKOANDD offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, HDADKGLHDDA) == 0x28, "CPGCDIHLKFF.HDADKGLHDDA offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, FEBIEAEJGMB) == 0x2C, "CPGCDIHLKFF.FEBIEAEJGMB offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, FAEJCCKDNHM) == 0x30, "CPGCDIHLKFF.FAEJCCKDNHM offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, MKIOBOIGJML) == 0x34, "CPGCDIHLKFF.MKIOBOIGJML offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, KGLBIIGMGBA) == 0x38, "CPGCDIHLKFF.KGLBIIGMGBA offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, AMFHNBKPJKI) == 0x3C, "CPGCDIHLKFF.AMFHNBKPJKI offset mismatch");
static_assert(offsetof(CPGCDIHLKFF, JKCFBFMKHKD) == 0x40, "CPGCDIHLKFF.JKCFBFMKHKD offset mismatch");
UNITYSDK_DIAG_POP
