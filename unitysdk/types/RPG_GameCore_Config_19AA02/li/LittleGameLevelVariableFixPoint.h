#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelVariable.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_LITTLEGAMELEVELVARIABLEFIXPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CF310)
#define RPG_GAMECORE_LITTLEGAMELEVELVARIABLEFIXPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CFB90)
#define RPG_GAMECORE_LITTLEGAMELEVELVARIABLEFIXPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8CF320)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameLevelVariableFixPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19684u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CF310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CFB90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8CF320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameLevelVariableFixPoint_TypeDefinitionIndex = 19684u;
#pragma pack(push, 1)
class LittleGameLevelVariableFixPoint : public ::RPG::GameCore::LittleGameLevelVariable {
public:
    ::RPG::GameCore::FixPoint DefaultValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELVARIABLEFIXPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELVARIABLEFIXPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVariableFixPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameLevelVariableFixPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELVARIABLEFIXPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVariableFixPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELVARIABLEFIXPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVariableFixPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8CF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameLevelVariableFixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELVARIABLEFIXPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVariableFixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELVARIABLEFIXPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameLevelVariableFixPoint) == 0x28, "LittleGameLevelVariableFixPoint size mismatch");
static_assert(offsetof(LittleGameLevelVariableFixPoint, DefaultValue) == 0x20, "LittleGameLevelVariableFixPoint.DefaultValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
