#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournAreaGroupID.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournDifficultyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MMBHKJKLPDA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F276940)
#define MMBHKJKLPDA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25BD60)

namespace offsets {
struct MMBHKJKLPDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15468u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EODCEHDOAEB = 0x10u;
    static constexpr ::std::size_t kField_GLNDIILFKBN = 0x18u;
    static constexpr ::std::size_t kField_DOKMKLJDCEK = 0x20u;
    static constexpr ::std::size_t kField_PJGJLMIODBD = 0x28u;
    static constexpr ::std::size_t kField_NKLFPMKHELN = 0x2Cu;
    static constexpr ::std::size_t kField_FOMEIPIEGII = 0x30u;
    static constexpr ::std::size_t kField_IMNLCDOMMOG = 0x34u;
    static constexpr ::std::size_t kField_PIKODOAKLGE = 0x38u;
    static constexpr ::std::size_t kField_ILPNADCAIBL = 0x48u;
    static constexpr ::std::size_t kField_HILINOJPLGA = 0x4Cu;
    static constexpr ::std::size_t kField_BEOFPCAACEP = 0x50u;
    static constexpr ::std::size_t kField_GOEDJMNFALN = 0x54u;
    static constexpr ::std::size_t kField_JJKLIJNFIBB = 0x58u;
    static constexpr ::std::size_t kField_PCBLHKODOMG = 0x5Cu;
    static constexpr ::std::size_t kField_GNIFODGCPAA = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F276940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F25BD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMBHKJKLPDA_TypeDefinitionIndex = 15468u;
#pragma pack(push, 1)
class MMBHKJKLPDA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EODCEHDOAEB; // 0x10
    ::Il2CppArray<::System::UInt32>* GLNDIILFKBN; // 0x18
    ::AKGKJBMMOGB* DOKMKLJDCEK; // 0x20
    ::RPG::GameCore::RogueTournAreaGroupID PJGJLMIODBD; // 0x28
    ::System::UInt32 NKLFPMKHELN; // 0x2C
    ::System::UInt32 FOMEIPIEGII; // 0x30
    ::System::UInt32 IMNLCDOMMOG; // 0x34
    ::RPG::Client::TextID PIKODOAKLGE; // 0x38
    ::System::UInt32 ILPNADCAIBL; // 0x48
    ::RPG::GameCore::RogueTournMode HILINOJPLGA; // 0x4C
    ::System::UInt32 BEOFPCAACEP; // 0x50
    ::RPG::GameCore::RogueTournDifficultyType GOEDJMNFALN; // 0x54
    ::System::UInt32 JJKLIJNFIBB; // 0x58
    ::System::Boolean PCBLHKODOMG; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::UInt32 GNIFODGCPAA; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F276940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBHKJKLPDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBHKJKLPDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MMBHKJKLPDA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F25BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MMBHKJKLPDA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBHKJKLPDA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MMBHKJKLPDA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBHKJKLPDA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMBHKJKLPDA) == 0x68, "MMBHKJKLPDA size mismatch");
static_assert(offsetof(MMBHKJKLPDA, EODCEHDOAEB) == 0x10, "MMBHKJKLPDA.EODCEHDOAEB offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, GLNDIILFKBN) == 0x18, "MMBHKJKLPDA.GLNDIILFKBN offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, DOKMKLJDCEK) == 0x20, "MMBHKJKLPDA.DOKMKLJDCEK offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, PJGJLMIODBD) == 0x28, "MMBHKJKLPDA.PJGJLMIODBD offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, NKLFPMKHELN) == 0x2C, "MMBHKJKLPDA.NKLFPMKHELN offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, FOMEIPIEGII) == 0x30, "MMBHKJKLPDA.FOMEIPIEGII offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, IMNLCDOMMOG) == 0x34, "MMBHKJKLPDA.IMNLCDOMMOG offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, PIKODOAKLGE) == 0x38, "MMBHKJKLPDA.PIKODOAKLGE offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, ILPNADCAIBL) == 0x48, "MMBHKJKLPDA.ILPNADCAIBL offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, HILINOJPLGA) == 0x4C, "MMBHKJKLPDA.HILINOJPLGA offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, BEOFPCAACEP) == 0x50, "MMBHKJKLPDA.BEOFPCAACEP offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, GOEDJMNFALN) == 0x54, "MMBHKJKLPDA.GOEDJMNFALN offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, JJKLIJNFIBB) == 0x58, "MMBHKJKLPDA.JJKLIJNFIBB offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, PCBLHKODOMG) == 0x5C, "MMBHKJKLPDA.PCBLHKODOMG offset mismatch");
static_assert(offsetof(MMBHKJKLPDA, GNIFODGCPAA) == 0x60, "MMBHKJKLPDA.GNIFODGCPAA offset mismatch");
UNITYSDK_DIAG_POP
