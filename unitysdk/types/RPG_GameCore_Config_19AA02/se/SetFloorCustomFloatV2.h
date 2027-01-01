#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETFLOORCUSTOMFLOATV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6D5D0)
#define RPG_GAMECORE_SETFLOORCUSTOMFLOATV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6D5A0)
#define RPG_GAMECORE_SETFLOORCUSTOMFLOATV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6D5E0)

namespace RPG::GameCore {
namespace offsets {
struct SetFloorCustomFloatV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21681u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::size_t kField_UseExtraInfo = 0x28u;
    static constexpr ::std::size_t kField_ExtraInfo = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6D5D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6D5A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6D5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetFloorCustomFloatV2_TypeDefinitionIndex = 21681u;
#pragma pack(push, 1)
class SetFloorCustomFloatV2 : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* Name; // 0x18
    ::RPG::GameCore::DynamicFloat* Value; // 0x20
    ::System::Boolean UseExtraInfo; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::SetFloorCustomValueExtraInfo* ExtraInfo; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLOORCUSTOMFLOATV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLOORCUSTOMFLOATV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloorCustomFloatV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFloorCustomFloatV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLOORCUSTOMFLOATV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloorCustomFloatV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLOORCUSTOMFLOATV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloorCustomFloatV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFloorCustomFloatV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLOORCUSTOMFLOATV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloorCustomFloatV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLOORCUSTOMFLOATV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetFloorCustomFloatV2) == 0x38, "SetFloorCustomFloatV2 size mismatch");
static_assert(offsetof(SetFloorCustomFloatV2, Name) == 0x18, "SetFloorCustomFloatV2.Name offset mismatch");
static_assert(offsetof(SetFloorCustomFloatV2, Value) == 0x20, "SetFloorCustomFloatV2.Value offset mismatch");
static_assert(offsetof(SetFloorCustomFloatV2, UseExtraInfo) == 0x28, "SetFloorCustomFloatV2.UseExtraInfo offset mismatch");
static_assert(offsetof(SetFloorCustomFloatV2, ExtraInfo) == 0x30, "SetFloorCustomFloatV2.ExtraInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
