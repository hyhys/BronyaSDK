#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityVarType.h"

#define RPG_GAMECORE_LITTLEGAMEENTITYVAR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CCDB0)
#define RPG_GAMECORE_LITTLEGAMEENTITYVAR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CCAA0)
#define RPG_GAMECORE_LITTLEGAMEENTITYVAR_ACHDNIGNJIO_OFFSET UNITYSDK_OFFSET(0x1F8CBD00)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameEntityVar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19650u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_EntityVarName = 0x18u;
    static constexpr ::std::size_t kField_EntityVarType = 0x20u;
    static constexpr ::std::size_t kField_BindLevelVarType = 0x28u;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x30u;
    static constexpr ::std::size_t kField_DefaultLevelVar = 0x38u;
    static constexpr ::std::size_t kField_AutoCreateAndBindLevelVar = 0x40u;
    static constexpr ::std::size_t kField_Value = 0x44u;
    static constexpr ::std::size_t kField_FloatValue = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CCDB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CCAA0u;
    static constexpr ::std::uintptr_t kRva_ACHDNIGNJIO = 0x1F8CBD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameEntityVar_TypeDefinitionIndex = 19650u;
#pragma pack(push, 1)
class LittleGameEntityVar : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ID; // 0x10
    ::System::String* EntityVarName; // 0x18
    ::RPG::GameCore::LittleGameEntityVarType EntityVarType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* BindLevelVarType; // 0x28
    ::System::String* BindLevelVarName; // 0x30
    ::RPG::GameCore::LittleGameLevelVariable* DefaultLevelVar; // 0x38
    ::System::Boolean AutoCreateAndBindLevelVar; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 Value; // 0x44
    ::System::Single FloatValue; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEENTITYVAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEENTITYVAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEntityVar**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameEntityVar** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEENTITYVAR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameEntityVar**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEENTITYVAR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ACHDNIGNJIO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ACHDNIGNJIO { static constexpr ::std::uintptr_t rva = 0x1F8CBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACHDNIGNJIO"; using Fn = Fn_ACHDNIGNJIO; };
    ::System::String* ACHDNIGNJIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEENTITYVAR_ACHDNIGNJIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEENTITYVAR_ACHDNIGNJIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameEntityVar) == 0x50, "LittleGameEntityVar size mismatch");
static_assert(offsetof(LittleGameEntityVar, ID) == 0x10, "LittleGameEntityVar.ID offset mismatch");
static_assert(offsetof(LittleGameEntityVar, EntityVarName) == 0x18, "LittleGameEntityVar.EntityVarName offset mismatch");
static_assert(offsetof(LittleGameEntityVar, EntityVarType) == 0x20, "LittleGameEntityVar.EntityVarType offset mismatch");
static_assert(offsetof(LittleGameEntityVar, BindLevelVarType) == 0x28, "LittleGameEntityVar.BindLevelVarType offset mismatch");
static_assert(offsetof(LittleGameEntityVar, BindLevelVarName) == 0x30, "LittleGameEntityVar.BindLevelVarName offset mismatch");
static_assert(offsetof(LittleGameEntityVar, DefaultLevelVar) == 0x38, "LittleGameEntityVar.DefaultLevelVar offset mismatch");
static_assert(offsetof(LittleGameEntityVar, AutoCreateAndBindLevelVar) == 0x40, "LittleGameEntityVar.AutoCreateAndBindLevelVar offset mismatch");
static_assert(offsetof(LittleGameEntityVar, Value) == 0x44, "LittleGameEntityVar.Value offset mismatch");
static_assert(offsetof(LittleGameEntityVar, FloatValue) == 0x48, "LittleGameEntityVar.FloatValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
