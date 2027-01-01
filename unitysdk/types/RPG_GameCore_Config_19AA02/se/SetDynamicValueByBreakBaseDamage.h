#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5C430)
#define RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB5C400)
#define RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB5C440)
#define RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB5C5F0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByBreakBaseDamage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24693u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicKey = 0x18u;
    static constexpr ::std::size_t kField_ContextScope = 0x20u;
    static constexpr ::std::size_t kField_ReadTargetType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB5C430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB5C400u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB5C440u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB5C5F0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByBreakBaseDamage_TypeDefinitionIndex = 24693u;
#pragma pack(push, 1)
class SetDynamicValueByBreakBaseDamage : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::System::String* DynamicKey; // 0x18
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* ReadTargetType; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB5C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByBreakBaseDamage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB5C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByBreakBaseDamage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByBreakBaseDamage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByBreakBaseDamage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB5C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByBreakBaseDamage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByBreakBaseDamage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB5C5F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYBREAKBASEDAMAGE_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByBreakBaseDamage) == 0x30, "SetDynamicValueByBreakBaseDamage size mismatch");
static_assert(offsetof(SetDynamicValueByBreakBaseDamage, DynamicKey) == 0x18, "SetDynamicValueByBreakBaseDamage.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByBreakBaseDamage, ContextScope) == 0x20, "SetDynamicValueByBreakBaseDamage.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByBreakBaseDamage, ReadTargetType) == 0x28, "SetDynamicValueByBreakBaseDamage.ReadTargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
