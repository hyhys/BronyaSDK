#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BPIGEIIACAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA25130)
#define BPIGEIIACAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA24D50)

namespace offsets {
struct BPIGEIIACAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14650u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDIHBHDHOMF = 0x10u;
    static constexpr ::std::size_t kField_OFABOLACEEN = 0x18u;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x20u;
    static constexpr ::std::size_t kField_PCFNMMOAGLA = 0x28u;
    static constexpr ::std::size_t kField_LGPDIDLJFOI = 0x30u;
    static constexpr ::std::size_t kField_KEMBKKLCPBD = 0x40u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x44u;
    static constexpr ::std::size_t kField_JMEJCLEBFHN = 0x48u;
    static constexpr ::std::size_t kField_FPGMJLNEJCF = 0x4Cu;
    static constexpr ::std::size_t kField_GFOGDOBBJAF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA25130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA24D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPIGEIIACAM_TypeDefinitionIndex = 14650u;
#pragma pack(push, 1)
class BPIGEIIACAM : public ::Il2CppObject {
public:
    ::System::String* LDIHBHDHOMF; // 0x10
    ::Il2CppArray<::System::UInt32>* OFABOLACEEN; // 0x18
    ::System::String* FBKAMIHGLFK; // 0x20
    ::Il2CppArray<::System::UInt32>* PCFNMMOAGLA; // 0x28
    ::RPG::Client::TextID LGPDIDLJFOI; // 0x30
    ::System::UInt32 KEMBKKLCPBD; // 0x40
    ::System::UInt32 PHFMCACHFIJ; // 0x44
    ::System::UInt32 JMEJCLEBFHN; // 0x48
    ::System::UInt32 FPGMJLNEJCF; // 0x4C
    ::RPG::Client::TextID GFOGDOBBJAF; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA25130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIGEIIACAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIGEIIACAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BPIGEIIACAM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA24D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BPIGEIIACAM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIGEIIACAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BPIGEIIACAM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIGEIIACAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPIGEIIACAM) == 0x60, "BPIGEIIACAM size mismatch");
static_assert(offsetof(BPIGEIIACAM, LDIHBHDHOMF) == 0x10, "BPIGEIIACAM.LDIHBHDHOMF offset mismatch");
static_assert(offsetof(BPIGEIIACAM, OFABOLACEEN) == 0x18, "BPIGEIIACAM.OFABOLACEEN offset mismatch");
static_assert(offsetof(BPIGEIIACAM, FBKAMIHGLFK) == 0x20, "BPIGEIIACAM.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(BPIGEIIACAM, PCFNMMOAGLA) == 0x28, "BPIGEIIACAM.PCFNMMOAGLA offset mismatch");
static_assert(offsetof(BPIGEIIACAM, LGPDIDLJFOI) == 0x30, "BPIGEIIACAM.LGPDIDLJFOI offset mismatch");
static_assert(offsetof(BPIGEIIACAM, KEMBKKLCPBD) == 0x40, "BPIGEIIACAM.KEMBKKLCPBD offset mismatch");
static_assert(offsetof(BPIGEIIACAM, PHFMCACHFIJ) == 0x44, "BPIGEIIACAM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(BPIGEIIACAM, JMEJCLEBFHN) == 0x48, "BPIGEIIACAM.JMEJCLEBFHN offset mismatch");
static_assert(offsetof(BPIGEIIACAM, FPGMJLNEJCF) == 0x4C, "BPIGEIIACAM.FPGMJLNEJCF offset mismatch");
static_assert(offsetof(BPIGEIIACAM, GFOGDOBBJAF) == 0x50, "BPIGEIIACAM.GFOGDOBBJAF offset mismatch");
UNITYSDK_DIAG_POP
