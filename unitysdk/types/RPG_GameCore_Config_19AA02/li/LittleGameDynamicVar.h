#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CBA80)
#define RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CB430)
#define RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8CBA90)
#define RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_ACHDNIGNJIO_OFFSET UNITYSDK_OFFSET(0x1F8CBBA0)
#define RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_AIKOGGNKDFD_OFFSET UNITYSDK_OFFSET(0x1F8CBD10)
#define RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_DEODNHLBCPI_OFFSET UNITYSDK_OFFSET(0x1F8CBBE0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameDynamicVar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19642u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsEntityVar = 0x10u;
    static constexpr ::std::size_t kField_VarName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CBA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CB430u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8CBA90u;
    static constexpr ::std::uintptr_t kRva_ACHDNIGNJIO = 0x1F8CBBA0u;
    static constexpr ::std::uintptr_t kRva_AIKOGGNKDFD = 0x1F8CBD10u;
    static constexpr ::std::uintptr_t kRva_DEODNHLBCPI = 0x1F8CBBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameDynamicVar_TypeDefinitionIndex = 19642u;
#pragma pack(push, 1)
class LittleGameDynamicVar : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsEntityVar; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* VarName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameDynamicVar**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameDynamicVar** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameDynamicVar**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameDynamicVar*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8CBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameDynamicVar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameDynamicVar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ACHDNIGNJIO = ::System::String* (*)(void*, ::RPG::GameCore::LittleGameEntityVarConfig*, const ::MethodInfo*);
    struct Hook_ACHDNIGNJIO { static constexpr ::std::uintptr_t rva = 0x1F8CBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACHDNIGNJIO"; using Fn = Fn_ACHDNIGNJIO; };
    ::System::String* ACHDNIGNJIO(::RPG::GameCore::LittleGameEntityVarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_ACHDNIGNJIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::LittleGameEntityVarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_ACHDNIGNJIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIKOGGNKDFD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AIKOGGNKDFD { static constexpr ::std::uintptr_t rva = 0x1F8CBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKOGGNKDFD"; using Fn = Fn_AIKOGGNKDFD; };
    ::System::Boolean AIKOGGNKDFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_AIKOGGNKDFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_AIKOGGNKDFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEODNHLBCPI = ::RPG::GameCore::LittleGameEntityVar* (*)(void*, ::RPG::GameCore::LittleGameEntityVarConfig*, const ::MethodInfo*);
    struct Hook_DEODNHLBCPI { static constexpr ::std::uintptr_t rva = 0x1F8CBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEODNHLBCPI"; using Fn = Fn_DEODNHLBCPI; };
    ::RPG::GameCore::LittleGameEntityVar* DEODNHLBCPI(::RPG::GameCore::LittleGameEntityVarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_DEODNHLBCPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameEntityVar* (*)(void*, ::RPG::GameCore::LittleGameEntityVarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEDYNAMICVAR_DEODNHLBCPI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameDynamicVar) == 0x20, "LittleGameDynamicVar size mismatch");
static_assert(offsetof(LittleGameDynamicVar, IsEntityVar) == 0x10, "LittleGameDynamicVar.IsEntityVar offset mismatch");
static_assert(offsetof(LittleGameDynamicVar, VarName) == 0x18, "LittleGameDynamicVar.VarName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
