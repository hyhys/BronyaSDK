#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateClazzType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JBLFDPLFIFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F08F5F0)
#define JBLFDPLFIFH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F08F1E0)

namespace offsets {
struct JBLFDPLFIFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11914u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BELPGNDDELK = 0x10u;
    static constexpr ::std::size_t kField_DMMLHHHPBMO = 0x18u;
    static constexpr ::std::size_t kField_MDEBFIFOKHH = 0x20u;
    static constexpr ::std::size_t kField_OHGFMOPCOKM = 0x28u;
    static constexpr ::std::size_t kField_LAFABGLMPIA = 0x38u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x48u;
    static constexpr ::std::size_t kField_KBNHPKIOGLH = 0x50u;
    static constexpr ::std::size_t kField_LEKEEONHDLP = 0x60u;
    static constexpr ::std::size_t kField_LKFAGDDOFED = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F08F5F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F08F1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBLFDPLFIFH_TypeDefinitionIndex = 11914u;
#pragma pack(push, 1)
class JBLFDPLFIFH : public ::Il2CppObject {
public:
    ::System::String* BELPGNDDELK; // 0x10
    ::System::String* DMMLHHHPBMO; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* MDEBFIFOKHH; // 0x20
    ::RPG::Client::TextID OHGFMOPCOKM; // 0x28
    ::RPG::Client::TextID LAFABGLMPIA; // 0x38
    ::System::UInt32 ACCJKGEKHKP; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID KBNHPKIOGLH; // 0x50
    ::RPG::GameCore::FateClazzType LEKEEONHDLP; // 0x60
    ::System::UInt32 LKFAGDDOFED; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F08F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLFDPLFIFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLFDPLFIFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JBLFDPLFIFH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F08F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JBLFDPLFIFH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLFDPLFIFH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JBLFDPLFIFH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLFDPLFIFH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBLFDPLFIFH) == 0x68, "JBLFDPLFIFH size mismatch");
static_assert(offsetof(JBLFDPLFIFH, BELPGNDDELK) == 0x10, "JBLFDPLFIFH.BELPGNDDELK offset mismatch");
static_assert(offsetof(JBLFDPLFIFH, DMMLHHHPBMO) == 0x18, "JBLFDPLFIFH.DMMLHHHPBMO offset mismatch");
static_assert(offsetof(JBLFDPLFIFH, MDEBFIFOKHH) == 0x20, "JBLFDPLFIFH.MDEBFIFOKHH offset mismatch");
static_assert(offsetof(JBLFDPLFIFH, OHGFMOPCOKM) == 0x28, "JBLFDPLFIFH.OHGFMOPCOKM offset mismatch");
static_assert(offsetof(JBLFDPLFIFH, LAFABGLMPIA) == 0x38, "JBLFDPLFIFH.LAFABGLMPIA offset mismatch");
static_assert(offsetof(JBLFDPLFIFH, ACCJKGEKHKP) == 0x48, "JBLFDPLFIFH.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(JBLFDPLFIFH, KBNHPKIOGLH) == 0x50, "JBLFDPLFIFH.KBNHPKIOGLH offset mismatch");
static_assert(offsetof(JBLFDPLFIFH, LEKEEONHDLP) == 0x60, "JBLFDPLFIFH.LEKEEONHDLP offset mismatch");
static_assert(offsetof(JBLFDPLFIFH, LKFAGDDOFED) == 0x64, "JBLFDPLFIFH.LKFAGDDOFED offset mismatch");
UNITYSDK_DIAG_POP
