#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETFLOORCUSTOMBOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6CE20)
#define RPG_GAMECORE_SETFLOORCUSTOMBOOL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6CDF0)
#define RPG_GAMECORE_SETFLOORCUSTOMBOOL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6CE30)

namespace RPG::GameCore {
namespace offsets {
struct SetFloorCustomBool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21675u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::size_t kField_UseExtraInfo = 0x28u;
    static constexpr ::std::size_t kField_ExtraInfo = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6CE20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6CDF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6CE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetFloorCustomBool_TypeDefinitionIndex = 21675u;
#pragma pack(push, 1)
class SetFloorCustomBool : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* Name; // 0x18
    ::RPG::GameCore::DynamicBool* Value; // 0x20
    ::System::Boolean UseExtraInfo; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::SetFloorCustomValueExtraInfo* ExtraInfo; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLOORCUSTOMBOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLOORCUSTOMBOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloorCustomBool**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFloorCustomBool** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLOORCUSTOMBOOL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloorCustomBool**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLOORCUSTOMBOOL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloorCustomBool*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFloorCustomBool* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLOORCUSTOMBOOL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFloorCustomBool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLOORCUSTOMBOOL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetFloorCustomBool) == 0x38, "SetFloorCustomBool size mismatch");
static_assert(offsetof(SetFloorCustomBool, Name) == 0x18, "SetFloorCustomBool.Name offset mismatch");
static_assert(offsetof(SetFloorCustomBool, Value) == 0x20, "SetFloorCustomBool.Value offset mismatch");
static_assert(offsetof(SetFloorCustomBool, UseExtraInfo) == 0x28, "SetFloorCustomBool.UseExtraInfo offset mismatch");
static_assert(offsetof(SetFloorCustomBool, ExtraInfo) == 0x30, "SetFloorCustomBool.ExtraInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
