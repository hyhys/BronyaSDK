#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleResultConditionType.h"

#define LODHEADAKJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1B0BC0)
#define LODHEADAKJE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1B0A90)

namespace offsets {
struct LODHEADAKJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15664u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOAGIPDPLFM = 0x10u;
    static constexpr ::std::size_t kField_DBLDCKODNEN = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1B0BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1B0A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODHEADAKJE_TypeDefinitionIndex = 15664u;
#pragma pack(push, 1)
class LODHEADAKJE : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleResultConditionType LOAGIPDPLFM; // 0x10
    ::System::UInt32 DBLDCKODNEN; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1B0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODHEADAKJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODHEADAKJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LODHEADAKJE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1B0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LODHEADAKJE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODHEADAKJE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LODHEADAKJE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODHEADAKJE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODHEADAKJE) == 0x18, "LODHEADAKJE size mismatch");
static_assert(offsetof(LODHEADAKJE, LOAGIPDPLFM) == 0x10, "LODHEADAKJE.LOAGIPDPLFM offset mismatch");
static_assert(offsetof(LODHEADAKJE, DBLDCKODNEN) == 0x14, "LODHEADAKJE.DBLDCKODNEN offset mismatch");
UNITYSDK_DIAG_POP
