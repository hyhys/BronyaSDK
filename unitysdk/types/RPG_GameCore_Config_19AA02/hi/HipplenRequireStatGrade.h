#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatGradeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENREQUIRESTATGRADE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85CA90)
#define RPG_GAMECORE_HIPPLENREQUIRESTATGRADE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F859B90)

namespace RPG::GameCore {
namespace offsets {
struct HipplenRequireStatGrade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17569u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateType = 0x10u;
    static constexpr ::std::size_t kField_RequireGrade = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85CA90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F859B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenRequireStatGrade_TypeDefinitionIndex = 17569u;
#pragma pack(push, 1)
class HipplenRequireStatGrade : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::HipplenStatType StateType; // 0x10
    ::RPG::GameCore::HipplenStatGradeType RequireGrade; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENREQUIRESTATGRADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENREQUIRESTATGRADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenRequireStatGrade**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F859B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenRequireStatGrade** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENREQUIRESTATGRADE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenRequireStatGrade**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENREQUIRESTATGRADE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenRequireStatGrade) == 0x18, "HipplenRequireStatGrade size mismatch");
static_assert(offsetof(HipplenRequireStatGrade, StateType) == 0x10, "HipplenRequireStatGrade.StateType offset mismatch");
static_assert(offsetof(HipplenRequireStatGrade, RequireGrade) == 0x14, "HipplenRequireStatGrade.RequireGrade offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
