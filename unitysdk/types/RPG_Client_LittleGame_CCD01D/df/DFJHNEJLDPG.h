#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameSceneItemType.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameViewCoord.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameViewDirection.h"

#define DFJHNEJLDPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5BB10)
#define DFJHNEJLDPG_EJGKNIJIMLH_OFFSET UNITYSDK_OFFSET(0x1EA5BA60)
#define DFJHNEJLDPG_APLLCIPBJFH_OFFSET UNITYSDK_OFFSET(0x1EA5BAB0)

namespace offsets {
struct DFJHNEJLDPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44816u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x10u;
    static constexpr ::std::size_t kField_JAGJDMEHJDM = 0x18u;
    static constexpr ::std::size_t kField_DKMKPJDKHPP = 0x20u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x28u;
    static constexpr ::std::size_t kField_HNFLBHAALCG = 0x2Cu;
    static constexpr ::std::size_t kField_PGMNHIPKCMD = 0x2Du;
    static constexpr ::std::size_t kField_AOCKKNBBKPB = 0x2Eu;
    static constexpr ::std::size_t kField_FOCNBOANONM = 0x30u;
    static constexpr ::std::size_t kField_MOGHLGBCKFA = 0x48u;
    static constexpr ::std::size_t kField_GCGIFJAEHLP = 0x4Cu;
    static constexpr ::std::size_t kField_LINLNNHIBAK = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5BB10u;
    static constexpr ::std::uintptr_t kRva_EJGKNIJIMLH = 0x1EA5BA60u;
    static constexpr ::std::uintptr_t kRva_APLLCIPBJFH = 0x1EA5BAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFJHNEJLDPG_TypeDefinitionIndex = 44816u;
#pragma pack(push, 1)
class DFJHNEJLDPG : public ::Il2CppObject {
public:
    ::INMMPMDELKE* OFHDAHHPNPJ; // 0x10
    ::Il2CppObject* JAGJDMEHJDM; // 0x18
    ::Il2CppList<::Il2CppObject*>* DKMKPJDKHPP; // 0x20
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewDirection LJDHGFECMHJ; // 0x28
    ::System::Boolean HNFLBHAALCG; // 0x2C
    ::System::Boolean PGMNHIPKCMD; // 0x2D
    ::System::Boolean AOCKKNBBKPB; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord FOCNBOANONM; // 0x30
    ::System::Int32 MOGHLGBCKFA; // 0x48
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord GCGIFJAEHLP; // 0x4C
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameSceneItemType LINLNNHIBAK; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFJHNEJLDPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFJHNEJLDPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJGKNIJIMLH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJGKNIJIMLH { static constexpr ::std::uintptr_t rva = 0x1EA5BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJGKNIJIMLH"; using Fn = Fn_EJGKNIJIMLH; };
    ::System::Boolean EJGKNIJIMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFJHNEJLDPG_EJGKNIJIMLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFJHNEJLDPG_EJGKNIJIMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APLLCIPBJFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_APLLCIPBJFH { static constexpr ::std::uintptr_t rva = 0x1EA5BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APLLCIPBJFH"; using Fn = Fn_APLLCIPBJFH; };
    ::System::Void APLLCIPBJFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFJHNEJLDPG_APLLCIPBJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFJHNEJLDPG_APLLCIPBJFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFJHNEJLDPG) == 0x68, "DFJHNEJLDPG size mismatch");
static_assert(offsetof(DFJHNEJLDPG, OFHDAHHPNPJ) == 0x10, "DFJHNEJLDPG.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, JAGJDMEHJDM) == 0x18, "DFJHNEJLDPG.JAGJDMEHJDM offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, DKMKPJDKHPP) == 0x20, "DFJHNEJLDPG.DKMKPJDKHPP offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, LJDHGFECMHJ) == 0x28, "DFJHNEJLDPG.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, HNFLBHAALCG) == 0x2C, "DFJHNEJLDPG.HNFLBHAALCG offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, PGMNHIPKCMD) == 0x2D, "DFJHNEJLDPG.PGMNHIPKCMD offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, AOCKKNBBKPB) == 0x2E, "DFJHNEJLDPG.AOCKKNBBKPB offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, FOCNBOANONM) == 0x30, "DFJHNEJLDPG.FOCNBOANONM offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, MOGHLGBCKFA) == 0x48, "DFJHNEJLDPG.MOGHLGBCKFA offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, GCGIFJAEHLP) == 0x4C, "DFJHNEJLDPG.GCGIFJAEHLP offset mismatch");
static_assert(offsetof(DFJHNEJLDPG, LINLNNHIBAK) == 0x64, "DFJHNEJLDPG.LINLNNHIBAK offset mismatch");
UNITYSDK_DIAG_POP
