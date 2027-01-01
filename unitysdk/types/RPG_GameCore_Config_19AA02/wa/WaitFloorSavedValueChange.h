#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITFLOORSAVEDVALUECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD54AA0)
#define RPG_GAMECORE_WAITFLOORSAVEDVALUECHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD54A70)
#define RPG_GAMECORE_WAITFLOORSAVEDVALUECHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD54AB0)

namespace RPG::GameCore {
namespace offsets {
struct WaitFloorSavedValueChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21692u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_DynamicName = 0x20u;
    static constexpr ::std::size_t kField_Condition = 0x28u;
    static constexpr ::std::size_t kField_OnChange = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD54AA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD54A70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD54AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitFloorSavedValueChange_TypeDefinitionIndex = 21692u;
#pragma pack(push, 1)
class WaitFloorSavedValueChange : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Name; // 0x18
    ::RPG::GameCore::DynamicString* DynamicName; // 0x20
    ::RPG::GameCore::PredicateConfig* Condition; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD54AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFLOORSAVEDVALUECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFLOORSAVEDVALUECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFloorSavedValueChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD54A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitFloorSavedValueChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFLOORSAVEDVALUECHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFloorSavedValueChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFLOORSAVEDVALUECHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFloorSavedValueChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD54AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitFloorSavedValueChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFLOORSAVEDVALUECHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFloorSavedValueChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFLOORSAVEDVALUECHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitFloorSavedValueChange) == 0x38, "WaitFloorSavedValueChange size mismatch");
static_assert(offsetof(WaitFloorSavedValueChange, Name) == 0x18, "WaitFloorSavedValueChange.Name offset mismatch");
static_assert(offsetof(WaitFloorSavedValueChange, DynamicName) == 0x20, "WaitFloorSavedValueChange.DynamicName offset mismatch");
static_assert(offsetof(WaitFloorSavedValueChange, Condition) == 0x28, "WaitFloorSavedValueChange.Condition offset mismatch");
static_assert(offsetof(WaitFloorSavedValueChange, OnChange) == 0x30, "WaitFloorSavedValueChange.OnChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
