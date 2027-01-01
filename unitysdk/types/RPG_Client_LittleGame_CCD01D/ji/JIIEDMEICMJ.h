#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pi/PixAirProjectileType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JIIEDMEICMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE5600)

namespace offsets {
struct JIIEDMEICMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45370u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKOIKCBJICD = 0x10u;
    static constexpr ::std::size_t kField_FKCDDLPIMEI = 0x18u;
    static constexpr ::std::size_t kField_FOAIMPPILHN = 0x1Cu;
    static constexpr ::std::size_t kField_DBFNBLDDIEO = 0x20u;
    static constexpr ::std::size_t kField_KAPFPAKBGOK = 0x24u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x28u;
    static constexpr ::std::size_t kField_ALOOCIOKPNL = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBE5600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIIEDMEICMJ_TypeDefinitionIndex = 45370u;
#pragma pack(push, 1)
class JIIEDMEICMJ : public ::Il2CppObject {
public:
    ::System::Action* GKOIKCBJICD; // 0x10
    ::System::Single FKCDDLPIMEI; // 0x18
    ::System::Int32 FOAIMPPILHN; // 0x1C
    ::System::Single DBFNBLDDIEO; // 0x20
    ::System::Int32 KAPFPAKBGOK; // 0x24
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x28
    ::RPG::Client::LittleGame::PixAir::PixAirProjectileType ALOOCIOKPNL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBE5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIIEDMEICMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIIEDMEICMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIIEDMEICMJ) == 0x38, "JIIEDMEICMJ size mismatch");
static_assert(offsetof(JIIEDMEICMJ, GKOIKCBJICD) == 0x10, "JIIEDMEICMJ.GKOIKCBJICD offset mismatch");
static_assert(offsetof(JIIEDMEICMJ, FKCDDLPIMEI) == 0x18, "JIIEDMEICMJ.FKCDDLPIMEI offset mismatch");
static_assert(offsetof(JIIEDMEICMJ, FOAIMPPILHN) == 0x1C, "JIIEDMEICMJ.FOAIMPPILHN offset mismatch");
static_assert(offsetof(JIIEDMEICMJ, DBFNBLDDIEO) == 0x20, "JIIEDMEICMJ.DBFNBLDDIEO offset mismatch");
static_assert(offsetof(JIIEDMEICMJ, KAPFPAKBGOK) == 0x24, "JIIEDMEICMJ.KAPFPAKBGOK offset mismatch");
static_assert(offsetof(JIIEDMEICMJ, DLKMKNFJLIK) == 0x28, "JIIEDMEICMJ.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(JIIEDMEICMJ, ALOOCIOKPNL) == 0x34, "JIIEDMEICMJ.ALOOCIOKPNL offset mismatch");
UNITYSDK_DIAG_POP
