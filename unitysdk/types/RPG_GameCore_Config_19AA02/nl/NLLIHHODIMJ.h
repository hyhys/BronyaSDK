#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLLIHHODIMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D07C0)
#define NLLIHHODIMJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D0470)

namespace offsets {
struct NLLIHHODIMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14942u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGFBFDJIDLM = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x14u;
    static constexpr ::std::size_t kField_PGDKIGEIBAA = 0x18u;
    static constexpr ::std::size_t kField_FELDBBKJCHO = 0x1Cu;
    static constexpr ::std::size_t kField_AMMPNOLLCIN = 0x20u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D07C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D0470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLLIHHODIMJ_TypeDefinitionIndex = 14942u;
#pragma pack(push, 1)
class NLLIHHODIMJ : public ::Il2CppObject {
public:
    ::System::Single PGFBFDJIDLM; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x14
    ::System::Single PGDKIGEIBAA; // 0x18
    ::System::Int32 FELDBBKJCHO; // 0x1C
    ::System::Int32 AMMPNOLLCIN; // 0x20
    ::System::Single IDKONBFPBLH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLIHHODIMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLIHHODIMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NLLIHHODIMJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NLLIHHODIMJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLIHHODIMJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NLLIHHODIMJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLIHHODIMJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLLIHHODIMJ) == 0x28, "NLLIHHODIMJ size mismatch");
static_assert(offsetof(NLLIHHODIMJ, PGFBFDJIDLM) == 0x10, "NLLIHHODIMJ.PGFBFDJIDLM offset mismatch");
static_assert(offsetof(NLLIHHODIMJ, PHFMCACHFIJ) == 0x14, "NLLIHHODIMJ.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(NLLIHHODIMJ, PGDKIGEIBAA) == 0x18, "NLLIHHODIMJ.PGDKIGEIBAA offset mismatch");
static_assert(offsetof(NLLIHHODIMJ, FELDBBKJCHO) == 0x1C, "NLLIHHODIMJ.FELDBBKJCHO offset mismatch");
static_assert(offsetof(NLLIHHODIMJ, AMMPNOLLCIN) == 0x20, "NLLIHHODIMJ.AMMPNOLLCIN offset mismatch");
static_assert(offsetof(NLLIHHODIMJ, IDKONBFPBLH) == 0x24, "NLLIHHODIMJ.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
