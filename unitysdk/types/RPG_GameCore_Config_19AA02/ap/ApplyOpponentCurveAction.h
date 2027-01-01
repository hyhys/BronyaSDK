#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/Match3ActionBase.h"

#define RPG_GAMECORE_MATCH3_APPLYOPPONENTCURVEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90F340)
#define RPG_GAMECORE_MATCH3_APPLYOPPONENTCURVEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F90F2F0)
#define RPG_GAMECORE_MATCH3_APPLYOPPONENTCURVEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F90F350)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct ApplyOpponentCurveAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26036u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurveID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90F340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F90F2F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F90F350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ApplyOpponentCurveAction_TypeDefinitionIndex = 26036u;
#pragma pack(push, 1)
class ApplyOpponentCurveAction : public ::RPG::GameCore::Match3::Match3ActionBase {
public:
    ::System::UInt32 CurveID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_APPLYOPPONENTCURVEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_APPLYOPPONENTCURVEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ApplyOpponentCurveAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F90F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::ApplyOpponentCurveAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_APPLYOPPONENTCURVEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ApplyOpponentCurveAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_APPLYOPPONENTCURVEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ApplyOpponentCurveAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F90F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::ApplyOpponentCurveAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_APPLYOPPONENTCURVEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::ApplyOpponentCurveAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_APPLYOPPONENTCURVEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ApplyOpponentCurveAction) == 0x20, "ApplyOpponentCurveAction size mismatch");
static_assert(offsetof(ApplyOpponentCurveAction, CurveID) == 0x18, "ApplyOpponentCurveAction.CurveID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
