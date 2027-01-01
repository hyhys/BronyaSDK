#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillSPProgressType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EOPFECKEAIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE10730)
#define EOPFECKEAIK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE10700)
#define EOPFECKEAIK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE10740)

namespace offsets {
struct EOPFECKEAIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23913u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_IGGMDBOEPCN = 0x28u;
    static constexpr ::std::size_t kField_NMMJBGFDNAI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE10730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE10700u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE10740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOPFECKEAIK_TypeDefinitionIndex = 23913u;
#pragma pack(push, 1)
class EOPFECKEAIK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CIDCEJCGOGB; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::SkillSPProgressType IGGMDBOEPCN; // 0x28
    ::System::Boolean NMMJBGFDNAI; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE10730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFECKEAIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFECKEAIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EOPFECKEAIK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE10700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EOPFECKEAIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFECKEAIK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EOPFECKEAIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFECKEAIK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EOPFECKEAIK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE10740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EOPFECKEAIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPFECKEAIK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EOPFECKEAIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPFECKEAIK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOPFECKEAIK) == 0x30, "EOPFECKEAIK size mismatch");
static_assert(offsetof(EOPFECKEAIK, CIDCEJCGOGB) == 0x18, "EOPFECKEAIK.CIDCEJCGOGB offset mismatch");
static_assert(offsetof(EOPFECKEAIK, HILNFHCPEAD) == 0x20, "EOPFECKEAIK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(EOPFECKEAIK, IGGMDBOEPCN) == 0x28, "EOPFECKEAIK.IGGMDBOEPCN offset mismatch");
static_assert(offsetof(EOPFECKEAIK, NMMJBGFDNAI) == 0x2C, "EOPFECKEAIK.NMMJBGFDNAI offset mismatch");
UNITYSDK_DIAG_POP
