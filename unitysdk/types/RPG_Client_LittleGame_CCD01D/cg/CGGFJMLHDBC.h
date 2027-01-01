#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pi/PixAirEquipmentState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirEnchantmentType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirSlotType.h"

#define CGGFJMLHDBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA355E0)

namespace offsets {
struct CGGFJMLHDBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45362u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFFPIIKPDJ = 0x10u;
    static constexpr ::std::size_t kField_HGEOCDHCKFN = 0x18u;
    static constexpr ::std::size_t kField_NCCJHHCGFHF = 0x19u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x1Cu;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x20u;
    static constexpr ::std::size_t kField_NBFOFKGNNIO = 0x24u;
    static constexpr ::std::size_t kField_MPADIDFJBEF = 0x28u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x2Cu;
    static constexpr ::std::size_t kField_EEFIPNFMELC = 0x30u;
    static constexpr ::std::size_t kField_NMOKIHDMMNG = 0x34u;
    static constexpr ::std::size_t kField_CCBIIDDBFGK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA355E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGGFJMLHDBC_TypeDefinitionIndex = 45362u;
#pragma pack(push, 1)
class CGGFJMLHDBC : public ::Il2CppObject {
public:
    ::Il2CppObject* OJFFPIIKPDJ; // 0x10
    ::System::Boolean HGEOCDHCKFN; // 0x18
    ::System::Boolean NCCJHHCGFHF; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::Client::LittleGame::PixAir::PixAirEquipmentState MEPFOEEGBEA; // 0x1C
    ::System::Int32 NPHAJEKCBKF; // 0x20
    ::System::Int32 NBFOFKGNNIO; // 0x24
    ::RPG::GameCore::PixAirSlotType MPADIDFJBEF; // 0x28
    ::System::UInt32 AAGKEBFHLMC; // 0x2C
    ::System::Int32 EEFIPNFMELC; // 0x30
    ::System::Int32 NMOKIHDMMNG; // 0x34
    ::RPG::GameCore::PixAirEnchantmentType CCBIIDDBFGK; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA355E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGGFJMLHDBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGGFJMLHDBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGGFJMLHDBC) == 0x40, "CGGFJMLHDBC size mismatch");
static_assert(offsetof(CGGFJMLHDBC, OJFFPIIKPDJ) == 0x10, "CGGFJMLHDBC.OJFFPIIKPDJ offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, HGEOCDHCKFN) == 0x18, "CGGFJMLHDBC.HGEOCDHCKFN offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, NCCJHHCGFHF) == 0x19, "CGGFJMLHDBC.NCCJHHCGFHF offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, MEPFOEEGBEA) == 0x1C, "CGGFJMLHDBC.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, NPHAJEKCBKF) == 0x20, "CGGFJMLHDBC.NPHAJEKCBKF offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, NBFOFKGNNIO) == 0x24, "CGGFJMLHDBC.NBFOFKGNNIO offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, MPADIDFJBEF) == 0x28, "CGGFJMLHDBC.MPADIDFJBEF offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, AAGKEBFHLMC) == 0x2C, "CGGFJMLHDBC.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, EEFIPNFMELC) == 0x30, "CGGFJMLHDBC.EEFIPNFMELC offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, NMOKIHDMMNG) == 0x34, "CGGFJMLHDBC.NMOKIHDMMNG offset mismatch");
static_assert(offsetof(CGGFJMLHDBC, CCBIIDDBFGK) == 0x38, "CGGFJMLHDBC.CCBIIDDBFGK offset mismatch");
UNITYSDK_DIAG_POP
