#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HAPMNFHILIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEE2050)
#define HAPMNFHILIK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEE2020)
#define HAPMNFHILIK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEE2060)

namespace offsets {
struct HAPMNFHILIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20897u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOPCPMANCBO = 0x18u;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEE2050u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEE2020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEE2060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPMNFHILIK_TypeDefinitionIndex = 20897u;
#pragma pack(push, 1)
class HAPMNFHILIK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FateRinCaseBoardMoveBaseInfo* OOPCPMANCBO; // 0x18
    ::RPG::GameCore::FateRinCaseBoardTeamType JCDIEKGKCPP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEE2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAPMNFHILIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAPMNFHILIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HAPMNFHILIK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEE2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HAPMNFHILIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAPMNFHILIK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HAPMNFHILIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAPMNFHILIK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HAPMNFHILIK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEE2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HAPMNFHILIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAPMNFHILIK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HAPMNFHILIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAPMNFHILIK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPMNFHILIK) == 0x28, "HAPMNFHILIK size mismatch");
static_assert(offsetof(HAPMNFHILIK, OOPCPMANCBO) == 0x18, "HAPMNFHILIK.OOPCPMANCBO offset mismatch");
static_assert(offsetof(HAPMNFHILIK, JCDIEKGKCPP) == 0x20, "HAPMNFHILIK.JCDIEKGKCPP offset mismatch");
UNITYSDK_DIAG_POP
