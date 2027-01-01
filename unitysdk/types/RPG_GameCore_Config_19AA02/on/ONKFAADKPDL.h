#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateBuffRarityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ONKFAADKPDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F344130)
#define ONKFAADKPDL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F343E10)

namespace offsets {
struct ONKFAADKPDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11933u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEOGEKDEPLO = 0x10u;
    static constexpr ::std::size_t kField_BJBGDFFIFJF = 0x18u;
    static constexpr ::std::size_t kField_NDAIGIEMABD = 0x20u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x24u;
    static constexpr ::std::size_t kField_NOKPLOBPMMD = 0x28u;
    static constexpr ::std::size_t kField_JFGICGNCKDA = 0x30u;
    static constexpr ::std::size_t kField_EFAIIOHKFGD = 0x40u;
    static constexpr ::std::size_t kField_OFNCHIDJOME = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F344130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F343E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONKFAADKPDL_TypeDefinitionIndex = 11933u;
#pragma pack(push, 1)
class ONKFAADKPDL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BEOGEKDEPLO; // 0x10
    ::System::String* BJBGDFFIFJF; // 0x18
    ::System::UInt32 NDAIGIEMABD; // 0x20
    ::RPG::GameCore::FateBuffRarityType PMIEAEGJNMJ; // 0x24
    ::System::UInt32 NOKPLOBPMMD; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID JFGICGNCKDA; // 0x30
    ::System::UInt32 EFAIIOHKFGD; // 0x40
    ::System::UInt32 OFNCHIDJOME; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F344130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKFAADKPDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKFAADKPDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ONKFAADKPDL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F343E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ONKFAADKPDL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKFAADKPDL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ONKFAADKPDL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKFAADKPDL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONKFAADKPDL) == 0x48, "ONKFAADKPDL size mismatch");
static_assert(offsetof(ONKFAADKPDL, BEOGEKDEPLO) == 0x10, "ONKFAADKPDL.BEOGEKDEPLO offset mismatch");
static_assert(offsetof(ONKFAADKPDL, BJBGDFFIFJF) == 0x18, "ONKFAADKPDL.BJBGDFFIFJF offset mismatch");
static_assert(offsetof(ONKFAADKPDL, NDAIGIEMABD) == 0x20, "ONKFAADKPDL.NDAIGIEMABD offset mismatch");
static_assert(offsetof(ONKFAADKPDL, PMIEAEGJNMJ) == 0x24, "ONKFAADKPDL.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(ONKFAADKPDL, NOKPLOBPMMD) == 0x28, "ONKFAADKPDL.NOKPLOBPMMD offset mismatch");
static_assert(offsetof(ONKFAADKPDL, JFGICGNCKDA) == 0x30, "ONKFAADKPDL.JFGICGNCKDA offset mismatch");
static_assert(offsetof(ONKFAADKPDL, EFAIIOHKFGD) == 0x40, "ONKFAADKPDL.EFAIIOHKFGD offset mismatch");
static_assert(offsetof(ONKFAADKPDL, OFNCHIDJOME) == 0x44, "ONKFAADKPDL.OFNCHIDJOME offset mismatch");
UNITYSDK_DIAG_POP
