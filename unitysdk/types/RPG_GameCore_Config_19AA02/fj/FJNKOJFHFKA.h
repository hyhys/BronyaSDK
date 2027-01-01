#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsOfficeEventPriorityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FJNKOJFHFKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE54B50)
#define FJNKOJFHFKA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE54710)

namespace offsets {
struct FJNKOJFHFKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14463u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPJLNHJIFIM = 0x10u;
    static constexpr ::std::size_t kField_AJGGLOMPFOJ = 0x18u;
    static constexpr ::std::size_t kField_NALKJIAJIJK = 0x20u;
    static constexpr ::std::size_t kField_GHOCDNJOCBH = 0x24u;
    static constexpr ::std::size_t kField_LDBCBEDHFPD = 0x28u;
    static constexpr ::std::size_t kField_CPCMBMBFBAI = 0x38u;
    static constexpr ::std::size_t kField_ELGNMHLEEEH = 0x3Cu;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x40u;
    static constexpr ::std::size_t kField_NMBKAIEIAPE = 0x44u;
    static constexpr ::std::size_t kField_JCAGGCBNNDL = 0x48u;
    static constexpr ::std::size_t kField_DNOENIFOBLJ = 0x58u;
    static constexpr ::std::size_t kField_HPLHMBBGAOO = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE54B50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE54710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJNKOJFHFKA_TypeDefinitionIndex = 14463u;
#pragma pack(push, 1)
class FJNKOJFHFKA : public ::Il2CppObject {
public:
    ::System::String* MPJLNHJIFIM; // 0x10
    ::System::String* AJGGLOMPFOJ; // 0x18
    ::System::UInt32 NALKJIAJIJK; // 0x20
    ::System::UInt32 GHOCDNJOCBH; // 0x24
    ::RPG::Client::TextID LDBCBEDHFPD; // 0x28
    ::System::UInt32 CPCMBMBFBAI; // 0x38
    ::System::UInt32 ELGNMHLEEEH; // 0x3C
    ::RPG::GameCore::LimaoNewsOfficeEventPriorityType GMPGDEINODK; // 0x40
    ::System::UInt32 NMBKAIEIAPE; // 0x44
    ::RPG::Client::TextID JCAGGCBNNDL; // 0x48
    ::System::UInt32 DNOENIFOBLJ; // 0x58
    ::System::UInt32 HPLHMBBGAOO; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE54B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNKOJFHFKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNKOJFHFKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FJNKOJFHFKA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE54710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FJNKOJFHFKA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNKOJFHFKA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FJNKOJFHFKA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNKOJFHFKA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJNKOJFHFKA) == 0x60, "FJNKOJFHFKA size mismatch");
static_assert(offsetof(FJNKOJFHFKA, MPJLNHJIFIM) == 0x10, "FJNKOJFHFKA.MPJLNHJIFIM offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, AJGGLOMPFOJ) == 0x18, "FJNKOJFHFKA.AJGGLOMPFOJ offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, NALKJIAJIJK) == 0x20, "FJNKOJFHFKA.NALKJIAJIJK offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, GHOCDNJOCBH) == 0x24, "FJNKOJFHFKA.GHOCDNJOCBH offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, LDBCBEDHFPD) == 0x28, "FJNKOJFHFKA.LDBCBEDHFPD offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, CPCMBMBFBAI) == 0x38, "FJNKOJFHFKA.CPCMBMBFBAI offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, ELGNMHLEEEH) == 0x3C, "FJNKOJFHFKA.ELGNMHLEEEH offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, GMPGDEINODK) == 0x40, "FJNKOJFHFKA.GMPGDEINODK offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, NMBKAIEIAPE) == 0x44, "FJNKOJFHFKA.NMBKAIEIAPE offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, JCAGGCBNNDL) == 0x48, "FJNKOJFHFKA.JCAGGCBNNDL offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, DNOENIFOBLJ) == 0x58, "FJNKOJFHFKA.DNOENIFOBLJ offset mismatch");
static_assert(offsetof(FJNKOJFHFKA, HPLHMBBGAOO) == 0x5C, "FJNKOJFHFKA.HPLHMBBGAOO offset mismatch");
UNITYSDK_DIAG_POP
