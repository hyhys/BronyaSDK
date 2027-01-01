#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupPropertySide.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelVariable.h"

#define RPG_GAMECORE_LITTLEGAMELEVELVARIABLESHORT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CF610)
#define RPG_GAMECORE_LITTLEGAMELEVELVARIABLESHORT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CFBF0)
#define RPG_GAMECORE_LITTLEGAMELEVELVARIABLESHORT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8CF620)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameLevelVariableShort_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19679u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultValue = 0x20u;
    static constexpr ::std::size_t kField_Side = 0x24u;
    static constexpr ::std::size_t kField_MinValue = 0x28u;
    static constexpr ::std::size_t kField_MaxValue = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CF610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CFBF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8CF620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameLevelVariableShort_TypeDefinitionIndex = 19679u;
#pragma pack(push, 1)
class LittleGameLevelVariableShort : public ::RPG::GameCore::LittleGameLevelVariable {
public:
    ::System::Int16 DefaultValue; // 0x20
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::GroupPropertySide Side; // 0x24
    ::System::Int16 MinValue; // 0x28
    ::System::Int16 MaxValue; // 0x2A
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELVARIABLESHORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELVARIABLESHORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVariableShort**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameLevelVariableShort** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELVARIABLESHORT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVariableShort**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELVARIABLESHORT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVariableShort*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8CF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameLevelVariableShort* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMELEVELVARIABLESHORT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameLevelVariableShort*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMELEVELVARIABLESHORT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameLevelVariableShort) == 0x30, "LittleGameLevelVariableShort size mismatch");
static_assert(offsetof(LittleGameLevelVariableShort, DefaultValue) == 0x20, "LittleGameLevelVariableShort.DefaultValue offset mismatch");
static_assert(offsetof(LittleGameLevelVariableShort, Side) == 0x24, "LittleGameLevelVariableShort.Side offset mismatch");
static_assert(offsetof(LittleGameLevelVariableShort, MinValue) == 0x28, "LittleGameLevelVariableShort.MinValue offset mismatch");
static_assert(offsetof(LittleGameLevelVariableShort, MaxValue) == 0x2A, "LittleGameLevelVariableShort.MaxValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
