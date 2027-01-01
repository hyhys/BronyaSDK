#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseTypeKind.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5CED0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB5CE90)
#define RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB5CEF0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB5D1D0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByCountOfBaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24684u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_DynamicKey = 0x20u;
    static constexpr ::std::size_t kField_ContextScope = 0x28u;
    static constexpr ::std::size_t kField_BaseTypeList = 0x30u;
    static constexpr ::std::size_t kField_BaseTypeKind = 0x38u;
    static constexpr ::std::size_t kField_BaseTypeSourceTarget = 0x40u;
    static constexpr ::std::size_t kField_SourceBaseTypeKind = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB5CED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB5CE90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB5CEF0u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB5D1D0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByCountOfBaseType_TypeDefinitionIndex = 24684u;
#pragma pack(push, 1)
class SetDynamicValueByCountOfBaseType : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* DynamicKey; // 0x20
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* BaseTypeList; // 0x30
    ::RPG::GameCore::AvatarBaseTypeKind BaseTypeKind; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::TargetEvaluator* BaseTypeSourceTarget; // 0x40
    ::RPG::GameCore::AvatarBaseTypeKind SourceBaseTypeKind; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB5CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCountOfBaseType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB5CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByCountOfBaseType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCountOfBaseType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCountOfBaseType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB5CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByCountOfBaseType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByCountOfBaseType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB5D1D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYCOUNTOFBASETYPE_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByCountOfBaseType) == 0x50, "SetDynamicValueByCountOfBaseType size mismatch");
static_assert(offsetof(SetDynamicValueByCountOfBaseType, TargetType) == 0x18, "SetDynamicValueByCountOfBaseType.TargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByCountOfBaseType, DynamicKey) == 0x20, "SetDynamicValueByCountOfBaseType.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByCountOfBaseType, ContextScope) == 0x28, "SetDynamicValueByCountOfBaseType.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByCountOfBaseType, BaseTypeList) == 0x30, "SetDynamicValueByCountOfBaseType.BaseTypeList offset mismatch");
static_assert(offsetof(SetDynamicValueByCountOfBaseType, BaseTypeKind) == 0x38, "SetDynamicValueByCountOfBaseType.BaseTypeKind offset mismatch");
static_assert(offsetof(SetDynamicValueByCountOfBaseType, BaseTypeSourceTarget) == 0x40, "SetDynamicValueByCountOfBaseType.BaseTypeSourceTarget offset mismatch");
static_assert(offsetof(SetDynamicValueByCountOfBaseType, SourceBaseTypeKind) == 0x48, "SetDynamicValueByCountOfBaseType.SourceBaseTypeKind offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
