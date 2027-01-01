#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define FPJCGELLIPA_BGOLMOANLIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1734D410)

namespace offsets {
struct FPJCGELLIPA__BGOLMOANLIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59797u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHEEAFKFALM = 0x10u;
    static constexpr ::std::size_t kField_CLJEBKODGHK = 0x40u;
    static constexpr ::std::size_t kField_NCOJDNNHLEL = 0x70u;
    static constexpr ::std::size_t kField_LMALBMJAEHO = 0x71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734D410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPJCGELLIPA__BGOLMOANLIE_TypeDefinitionIndex = 59797u;
#pragma pack(push, 1)
class FPJCGELLIPA__BGOLMOANLIE : public ::Il2CppObject {
public:
    ::MJKLAEILHPK AHEEAFKFALM; // 0x10
    ::MJKLAEILHPK CLJEBKODGHK; // 0x40
    ::System::Boolean NCOJDNNHLEL; // 0x70
    ::System::Boolean LMALBMJAEHO; // 0x71
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJCGELLIPA_BGOLMOANLIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJCGELLIPA_BGOLMOANLIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPJCGELLIPA__BGOLMOANLIE) == 0x78, "FPJCGELLIPA__BGOLMOANLIE size mismatch");
static_assert(offsetof(FPJCGELLIPA__BGOLMOANLIE, AHEEAFKFALM) == 0x10, "FPJCGELLIPA__BGOLMOANLIE.AHEEAFKFALM offset mismatch");
static_assert(offsetof(FPJCGELLIPA__BGOLMOANLIE, CLJEBKODGHK) == 0x40, "FPJCGELLIPA__BGOLMOANLIE.CLJEBKODGHK offset mismatch");
static_assert(offsetof(FPJCGELLIPA__BGOLMOANLIE, NCOJDNNHLEL) == 0x70, "FPJCGELLIPA__BGOLMOANLIE.NCOJDNNHLEL offset mismatch");
static_assert(offsetof(FPJCGELLIPA__BGOLMOANLIE, LMALBMJAEHO) == 0x71, "FPJCGELLIPA__BGOLMOANLIE.LMALBMJAEHO offset mismatch");
UNITYSDK_DIAG_POP
