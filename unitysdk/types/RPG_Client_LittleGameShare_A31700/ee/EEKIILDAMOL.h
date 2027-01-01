#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEKIILDAMOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BFC80)
#define EEKIILDAMOL_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x1E5BFC10)

namespace offsets {
struct EEKIILDAMOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37793u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFMIOOIDNJM = 0x10u;
    static constexpr ::std::size_t kField_CDAAHGAIJMP = 0x18u;
    static constexpr ::std::size_t kField_BDGECKGNFFM = 0x20u;
    static constexpr ::std::size_t kField_MBCNGGNENHJ = 0x24u;
    static constexpr ::std::size_t kField_PONDPEDABAF = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BFC80u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x1E5BFC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEKIILDAMOL_TypeDefinitionIndex = 37793u;
#pragma pack(push, 1)
class EEKIILDAMOL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* BFMIOOIDNJM; // 0x10
    ::Il2CppList<::System::UInt32>* CDAAHGAIJMP; // 0x18
    ::System::Int32 BDGECKGNFFM; // 0x20
    ::System::Boolean MBCNGGNENHJ; // 0x24
    ::System::Boolean PONDPEDABAF; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKIILDAMOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKIILDAMOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::EEKIILDAMOL*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x1E5BFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::EEKIILDAMOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEKIILDAMOL_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEKIILDAMOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEKIILDAMOL_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEKIILDAMOL) == 0x28, "EEKIILDAMOL size mismatch");
static_assert(offsetof(EEKIILDAMOL, BFMIOOIDNJM) == 0x10, "EEKIILDAMOL.BFMIOOIDNJM offset mismatch");
static_assert(offsetof(EEKIILDAMOL, CDAAHGAIJMP) == 0x18, "EEKIILDAMOL.CDAAHGAIJMP offset mismatch");
static_assert(offsetof(EEKIILDAMOL, BDGECKGNFFM) == 0x20, "EEKIILDAMOL.BDGECKGNFFM offset mismatch");
static_assert(offsetof(EEKIILDAMOL, MBCNGGNENHJ) == 0x24, "EEKIILDAMOL.MBCNGGNENHJ offset mismatch");
static_assert(offsetof(EEKIILDAMOL, PONDPEDABAF) == 0x25, "EEKIILDAMOL.PONDPEDABAF offset mismatch");
UNITYSDK_DIAG_POP
