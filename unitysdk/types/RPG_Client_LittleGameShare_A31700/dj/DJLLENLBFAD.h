#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJLLENLBFAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5B7080)

namespace offsets {
struct DJLLENLBFAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38751u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBMNJMIKNPP = 0x10u;
    static constexpr ::std::size_t kField_PEGNLFICABO = 0x18u;
    static constexpr ::std::size_t kField_LCOCDLIECKJ = 0x20u;
    static constexpr ::std::size_t kField_HEFLHPGKLCI = 0x28u;
    static constexpr ::std::size_t kField_CADHBHHCKPO = 0x30u;
    static constexpr ::std::size_t kField_BHCLAFHOEAO = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5B7080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJLLENLBFAD_TypeDefinitionIndex = 38751u;
#pragma pack(push, 1)
class DJLLENLBFAD : public ::Il2CppObject {
public:
    ::System::String* EBMNJMIKNPP; // 0x10
    ::System::String* PEGNLFICABO; // 0x18
    ::Il2CppList<::OEOFKECAJEB>* LCOCDLIECKJ; // 0x20
    ::System::String* HEFLHPGKLCI; // 0x28
    ::System::Int32 CADHBHHCKPO; // 0x30
    ::System::Boolean BHCLAFHOEAO; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5B7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLLENLBFAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLLENLBFAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJLLENLBFAD) == 0x38, "DJLLENLBFAD size mismatch");
static_assert(offsetof(DJLLENLBFAD, EBMNJMIKNPP) == 0x10, "DJLLENLBFAD.EBMNJMIKNPP offset mismatch");
static_assert(offsetof(DJLLENLBFAD, PEGNLFICABO) == 0x18, "DJLLENLBFAD.PEGNLFICABO offset mismatch");
static_assert(offsetof(DJLLENLBFAD, LCOCDLIECKJ) == 0x20, "DJLLENLBFAD.LCOCDLIECKJ offset mismatch");
static_assert(offsetof(DJLLENLBFAD, HEFLHPGKLCI) == 0x28, "DJLLENLBFAD.HEFLHPGKLCI offset mismatch");
static_assert(offsetof(DJLLENLBFAD, CADHBHHCKPO) == 0x30, "DJLLENLBFAD.CADHBHHCKPO offset mismatch");
static_assert(offsetof(DJLLENLBFAD, BHCLAFHOEAO) == 0x34, "DJLLENLBFAD.BHCLAFHOEAO offset mismatch");
UNITYSDK_DIAG_POP
