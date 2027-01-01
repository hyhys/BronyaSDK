#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFEOHNAGBKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAFDC80)

namespace offsets {
struct HFEOHNAGBKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44857u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HELHNOEDHCM = 0x10u;
    static constexpr ::std::size_t kField_FPDLMIIEGEB = 0x18u;
    static constexpr ::std::size_t kField_JCILFFIBKPP = 0x1Cu;
    static constexpr ::std::size_t kField_NEMMBJJHALO = 0x20u;
    static constexpr ::std::size_t kField_KEGEENEFOII = 0x24u;
    static constexpr ::std::size_t kField_EBCCMIMNJIG = 0x25u;
    static constexpr ::std::size_t kField_NIJAPFMPOOF = 0x28u;
    static constexpr ::std::size_t kField_FMEKHAPGLMB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAFDC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFEOHNAGBKH_TypeDefinitionIndex = 44857u;
#pragma pack(push, 1)
class HFEOHNAGBKH : public ::Il2CppObject {
public:
    ::PLBKCJPICMN* HELHNOEDHCM; // 0x10
    ::System::Single FPDLMIIEGEB; // 0x18
    ::System::Single JCILFFIBKPP; // 0x1C
    ::System::Int32 NEMMBJJHALO; // 0x20
    ::System::Boolean KEGEENEFOII; // 0x24
    ::System::Boolean EBCCMIMNJIG; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Int32 NIJAPFMPOOF; // 0x28
    ::System::Int32 FMEKHAPGLMB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAFDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFEOHNAGBKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFEOHNAGBKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFEOHNAGBKH) == 0x30, "HFEOHNAGBKH size mismatch");
static_assert(offsetof(HFEOHNAGBKH, HELHNOEDHCM) == 0x10, "HFEOHNAGBKH.HELHNOEDHCM offset mismatch");
static_assert(offsetof(HFEOHNAGBKH, FPDLMIIEGEB) == 0x18, "HFEOHNAGBKH.FPDLMIIEGEB offset mismatch");
static_assert(offsetof(HFEOHNAGBKH, JCILFFIBKPP) == 0x1C, "HFEOHNAGBKH.JCILFFIBKPP offset mismatch");
static_assert(offsetof(HFEOHNAGBKH, NEMMBJJHALO) == 0x20, "HFEOHNAGBKH.NEMMBJJHALO offset mismatch");
static_assert(offsetof(HFEOHNAGBKH, KEGEENEFOII) == 0x24, "HFEOHNAGBKH.KEGEENEFOII offset mismatch");
static_assert(offsetof(HFEOHNAGBKH, EBCCMIMNJIG) == 0x25, "HFEOHNAGBKH.EBCCMIMNJIG offset mismatch");
static_assert(offsetof(HFEOHNAGBKH, NIJAPFMPOOF) == 0x28, "HFEOHNAGBKH.NIJAPFMPOOF offset mismatch");
static_assert(offsetof(HFEOHNAGBKH, FMEKHAPGLMB) == 0x2C, "HFEOHNAGBKH.FMEKHAPGLMB offset mismatch");
UNITYSDK_DIAG_POP
