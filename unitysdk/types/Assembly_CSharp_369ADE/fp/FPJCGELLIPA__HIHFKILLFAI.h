#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPJCGELLIPA_HIHFKILLFAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1734D3B0)

namespace offsets {
struct FPJCGELLIPA__HIHFKILLFAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59798u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDGBHFKILAD = 0x10u;
    static constexpr ::std::size_t kField_LMGEPKFLEJG = 0x18u;
    static constexpr ::std::size_t kField_AJCPOOCBNNH = 0x20u;
    static constexpr ::std::size_t kField_FJOJGCGNNOO = 0x24u;
    static constexpr ::std::size_t kField_LAMKDFKBGFA = 0x25u;
    static constexpr ::std::size_t kField_OOPCCJLOGEG = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734D3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPJCGELLIPA__HIHFKILLFAI_TypeDefinitionIndex = 59798u;
#pragma pack(push, 1)
class FPJCGELLIPA__HIHFKILLFAI : public ::Il2CppObject {
public:
    ::Il2CppList<::FPJCGELLIPA__NBLFKOIBMCG>* NDGBHFKILAD; // 0x10
    ::FPJCGELLIPA__BGOLMOANLIE* LMGEPKFLEJG; // 0x18
    ::System::Int32 AJCPOOCBNNH; // 0x20
    ::System::Boolean FJOJGCGNNOO; // 0x24
    ::System::Boolean LAMKDFKBGFA; // 0x25
    ::System::Boolean OOPCCJLOGEG; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPJCGELLIPA_HIHFKILLFAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPJCGELLIPA_HIHFKILLFAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPJCGELLIPA__HIHFKILLFAI) == 0x28, "FPJCGELLIPA__HIHFKILLFAI size mismatch");
static_assert(offsetof(FPJCGELLIPA__HIHFKILLFAI, NDGBHFKILAD) == 0x10, "FPJCGELLIPA__HIHFKILLFAI.NDGBHFKILAD offset mismatch");
static_assert(offsetof(FPJCGELLIPA__HIHFKILLFAI, LMGEPKFLEJG) == 0x18, "FPJCGELLIPA__HIHFKILLFAI.LMGEPKFLEJG offset mismatch");
static_assert(offsetof(FPJCGELLIPA__HIHFKILLFAI, AJCPOOCBNNH) == 0x20, "FPJCGELLIPA__HIHFKILLFAI.AJCPOOCBNNH offset mismatch");
static_assert(offsetof(FPJCGELLIPA__HIHFKILLFAI, FJOJGCGNNOO) == 0x24, "FPJCGELLIPA__HIHFKILLFAI.FJOJGCGNNOO offset mismatch");
static_assert(offsetof(FPJCGELLIPA__HIHFKILLFAI, LAMKDFKBGFA) == 0x25, "FPJCGELLIPA__HIHFKILLFAI.LAMKDFKBGFA offset mismatch");
static_assert(offsetof(FPJCGELLIPA__HIHFKILLFAI, OOPCCJLOGEG) == 0x26, "FPJCGELLIPA__HIHFKILLFAI.OOPCCJLOGEG offset mismatch");
UNITYSDK_DIAG_POP
