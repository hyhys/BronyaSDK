#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dk/DKDDEOLBGEI.h"

#define KAKGILFLPNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B25A0)

namespace offsets {
struct KAKGILFLPNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44910u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENHIBABPIMP = 0x10u;
    static constexpr ::std::size_t kField_CAKDJNJIFAJ = 0x18u;
    static constexpr ::std::size_t kField_EFDGPNNMJFK = 0x1Cu;
    static constexpr ::std::size_t kField_FMCAINKKPCL = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8B25A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAKGILFLPNA_TypeDefinitionIndex = 44910u;
#pragma pack(push, 1)
class KAKGILFLPNA : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimMoveBakedConfig* ENHIBABPIMP; // 0x10
    ::System::UInt32 CAKDJNJIFAJ; // 0x18
    ::DKDDEOLBGEI EFDGPNNMJFK; // 0x1C
    ::System::Single FMCAINKKPCL; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8B25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKGILFLPNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKGILFLPNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAKGILFLPNA) == 0x58, "KAKGILFLPNA size mismatch");
static_assert(offsetof(KAKGILFLPNA, ENHIBABPIMP) == 0x10, "KAKGILFLPNA.ENHIBABPIMP offset mismatch");
static_assert(offsetof(KAKGILFLPNA, CAKDJNJIFAJ) == 0x18, "KAKGILFLPNA.CAKDJNJIFAJ offset mismatch");
static_assert(offsetof(KAKGILFLPNA, EFDGPNNMJFK) == 0x1C, "KAKGILFLPNA.EFDGPNNMJFK offset mismatch");
static_assert(offsetof(KAKGILFLPNA, FMCAINKKPCL) == 0x54, "KAKGILFLPNA.FMCAINKKPCL offset mismatch");
UNITYSDK_DIAG_POP
