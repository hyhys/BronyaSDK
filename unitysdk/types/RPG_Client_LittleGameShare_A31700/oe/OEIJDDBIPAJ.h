#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEIJDDBIPAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E792660)

namespace offsets {
struct OEIJDDBIPAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38814u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFKNDDKJEL = 0x10u;
    static constexpr ::std::size_t kField_HIBLIGLMHAJ = 0x18u;
    static constexpr ::std::size_t kField_HLOEMIJPOKH = 0x20u;
    static constexpr ::std::size_t kField_PJBALOHGFHF = 0x24u;
    static constexpr ::std::size_t kField_LHHJFMMCBAF = 0x28u;
    static constexpr ::std::size_t kField_PFFOFPKNCDB = 0x2Cu;
    static constexpr ::std::size_t kField_EGLKIIIECCN = 0x30u;
    static constexpr ::std::size_t kField_EMPJEDJFLMM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E792660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEIJDDBIPAJ_TypeDefinitionIndex = 38814u;
#pragma pack(push, 1)
class OEIJDDBIPAJ : public ::Il2CppObject {
public:
    ::Il2CppObject* PHFKNDDKJEL; // 0x10
    ::Il2CppArray<::System::UInt32>* HIBLIGLMHAJ; // 0x18
    ::System::UInt32 HLOEMIJPOKH; // 0x20
    ::System::UInt32 PJBALOHGFHF; // 0x24
    ::System::UInt32 LHHJFMMCBAF; // 0x28
    ::System::UInt32 PFFOFPKNCDB; // 0x2C
    ::System::UInt32 EGLKIIIECCN; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::UInt64 EMPJEDJFLMM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E792660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEIJDDBIPAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEIJDDBIPAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEIJDDBIPAJ) == 0x40, "OEIJDDBIPAJ size mismatch");
static_assert(offsetof(OEIJDDBIPAJ, PHFKNDDKJEL) == 0x10, "OEIJDDBIPAJ.PHFKNDDKJEL offset mismatch");
static_assert(offsetof(OEIJDDBIPAJ, HIBLIGLMHAJ) == 0x18, "OEIJDDBIPAJ.HIBLIGLMHAJ offset mismatch");
static_assert(offsetof(OEIJDDBIPAJ, HLOEMIJPOKH) == 0x20, "OEIJDDBIPAJ.HLOEMIJPOKH offset mismatch");
static_assert(offsetof(OEIJDDBIPAJ, PJBALOHGFHF) == 0x24, "OEIJDDBIPAJ.PJBALOHGFHF offset mismatch");
static_assert(offsetof(OEIJDDBIPAJ, LHHJFMMCBAF) == 0x28, "OEIJDDBIPAJ.LHHJFMMCBAF offset mismatch");
static_assert(offsetof(OEIJDDBIPAJ, PFFOFPKNCDB) == 0x2C, "OEIJDDBIPAJ.PFFOFPKNCDB offset mismatch");
static_assert(offsetof(OEIJDDBIPAJ, EGLKIIIECCN) == 0x30, "OEIJDDBIPAJ.EGLKIIIECCN offset mismatch");
static_assert(offsetof(OEIJDDBIPAJ, EMPJEDJFLMM) == 0x38, "OEIJDDBIPAJ.EMPJEDJFLMM offset mismatch");
UNITYSDK_DIAG_POP
