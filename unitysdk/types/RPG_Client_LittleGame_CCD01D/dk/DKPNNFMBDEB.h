#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKPNNFMBDEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA62140)
#define DKPNNFMBDEB_LADNBLPENHJ_OFFSET UNITYSDK_OFFSET(0x1EA620F0)

namespace offsets {
struct DKPNNFMBDEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43720u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNJCEMNOIEB = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x14u;
    static constexpr ::std::size_t kField_CENECBNFGLD = 0x18u;
    static constexpr ::std::size_t kField_GCIIENDDJLA = 0x1Cu;
    static constexpr ::std::size_t kField_LLOIGOPMMHI = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA62140u;
    static constexpr ::std::uintptr_t kRva_LADNBLPENHJ = 0x1EA620F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKPNNFMBDEB_TypeDefinitionIndex = 43720u;
#pragma pack(push, 1)
class DKPNNFMBDEB : public ::Il2CppObject {
public:
    ::System::Single CNJCEMNOIEB; // 0x10
    ::System::Int32 MEPFOEEGBEA; // 0x14
    ::System::Single CENECBNFGLD; // 0x18
    ::System::Boolean GCIIENDDJLA; // 0x1C
    ::System::Boolean LLOIGOPMMHI; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA62140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPNNFMBDEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPNNFMBDEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LADNBLPENHJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LADNBLPENHJ { static constexpr ::std::uintptr_t rva = 0x1EA620F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADNBLPENHJ"; using Fn = Fn_LADNBLPENHJ; };
    ::System::Void LADNBLPENHJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKPNNFMBDEB_LADNBLPENHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKPNNFMBDEB_LADNBLPENHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKPNNFMBDEB) == 0x20, "DKPNNFMBDEB size mismatch");
static_assert(offsetof(DKPNNFMBDEB, CNJCEMNOIEB) == 0x10, "DKPNNFMBDEB.CNJCEMNOIEB offset mismatch");
static_assert(offsetof(DKPNNFMBDEB, MEPFOEEGBEA) == 0x14, "DKPNNFMBDEB.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(DKPNNFMBDEB, CENECBNFGLD) == 0x18, "DKPNNFMBDEB.CENECBNFGLD offset mismatch");
static_assert(offsetof(DKPNNFMBDEB, GCIIENDDJLA) == 0x1C, "DKPNNFMBDEB.GCIIENDDJLA offset mismatch");
static_assert(offsetof(DKPNNFMBDEB, LLOIGOPMMHI) == 0x1D, "DKPNNFMBDEB.LLOIGOPMMHI offset mismatch");
UNITYSDK_DIAG_POP
