#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleAlertType.h"

#define EIIJNHOOCOM_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC3050)

namespace offsets {
struct EIIJNHOOCOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76639u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEDECKGEFEO = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_ADMPOKJGIBH = 0x20u;
    static constexpr ::std::size_t kField_PDJGEJNENIH = 0x28u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x30u;
    static constexpr ::std::size_t kField_HNBJHDBMMNN = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC3050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIIJNHOOCOM_TypeDefinitionIndex = 76639u;
#pragma pack(push, 1)
class EIIJNHOOCOM : public ::Il2CppObject {
public:
    ::System::String* OEDECKGEFEO; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::System::String* ADMPOKJGIBH; // 0x20
    ::System::String* PDJGEJNENIH; // 0x28
    ::System::Boolean GNDCCBNILML; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::BattleAlertType HNBJHDBMMNN; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIIJNHOOCOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIIJNHOOCOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIIJNHOOCOM) == 0x38, "EIIJNHOOCOM size mismatch");
static_assert(offsetof(EIIJNHOOCOM, OEDECKGEFEO) == 0x10, "EIIJNHOOCOM.OEDECKGEFEO offset mismatch");
static_assert(offsetof(EIIJNHOOCOM, GGKGFABFGFE) == 0x18, "EIIJNHOOCOM.GGKGFABFGFE offset mismatch");
static_assert(offsetof(EIIJNHOOCOM, ADMPOKJGIBH) == 0x20, "EIIJNHOOCOM.ADMPOKJGIBH offset mismatch");
static_assert(offsetof(EIIJNHOOCOM, PDJGEJNENIH) == 0x28, "EIIJNHOOCOM.PDJGEJNENIH offset mismatch");
static_assert(offsetof(EIIJNHOOCOM, GNDCCBNILML) == 0x30, "EIIJNHOOCOM.GNDCCBNILML offset mismatch");
static_assert(offsetof(EIIJNHOOCOM, HNBJHDBMMNN) == 0x34, "EIIJNHOOCOM.HNBJHDBMMNN offset mismatch");
UNITYSDK_DIAG_POP
