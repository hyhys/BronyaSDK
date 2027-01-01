#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelGraphType.h"

#define RPG_GAMECORE_LEVELGRAPHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89B1E0)
#define RPG_GAMECORE_LEVELGRAPHCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F89AFE0)
#define RPG_GAMECORE_LEVELGRAPHCONFIG_GETALLTASK_OFFSET UNITYSDK_OFFSET(0x1F89B1F0)
#define RPG_GAMECORE_LEVELGRAPHCONFIG_GETOBJECTCHILDTASK_OFFSET UNITYSDK_OFFSET(0x1F89B240)
#define RPG_GAMECORE_LEVELGRAPHCONFIG_TRYADDSHAREDVALUE_OFFSET UNITYSDK_OFFSET(0x1F89B860)
#define RPG_GAMECORE_LEVELGRAPHCONFIG_TRYREMOVESHAREDVALUE_OFFSET UNITYSDK_OFFSET(0x1F89BA20)

namespace RPG::GameCore {
namespace offsets {
struct LevelGraphConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19096u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnInitSequece = 0x10u;
    static constexpr ::std::size_t kField_OnStartSequece = 0x18u;
    static constexpr ::std::size_t kField_ValueSource = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_EntityEventList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89B1E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F89AFE0u;
    static constexpr ::std::uintptr_t kRva_GetAllTask = 0x1F89B1F0u;
    static constexpr ::std::uintptr_t kRva_GetObjectChildTask = 0x1F89B240u;
    static constexpr ::std::uintptr_t kRva_TryAddSharedValue = 0x1F89B860u;
    static constexpr ::std::uintptr_t kRva_TryRemoveSharedValue = 0x1F89BA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGraphConfig_TypeDefinitionIndex = 19096u;
#pragma pack(push, 1)
class LevelGraphConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LevelInitSequeceConfig*>* OnInitSequece; // 0x10
    ::Il2CppArray<::RPG::GameCore::LevelStartSequeceConfig*>* OnStartSequece; // 0x18
    ::RPG::GameCore::LevelGraphValueSource* ValueSource; // 0x20
    ::RPG::GameCore::LevelGraphType Type; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::SharedEntityEvent*>* EntityEventList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGraphConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F89AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGraphConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGraphConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAllTask = ::Il2CppList<::RPG::GameCore::TaskConfig*>* (*)(::RPG::GameCore::LevelGraphConfig*, const ::MethodInfo*);
    struct Hook_GetAllTask { static constexpr ::std::uintptr_t rva = 0x1F89B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTask"; using Fn = Fn_GetAllTask; };
    static ::Il2CppList<::RPG::GameCore::TaskConfig*>* GetAllTask(::RPG::GameCore::LevelGraphConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCONFIG_GETALLTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::TaskConfig*>* (*)(::RPG::GameCore::LevelGraphConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCONFIG_GETALLTASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetObjectChildTask = ::System::Void (*)(::Il2CppObject*, ::Il2CppList<::RPG::GameCore::TaskConfig*>**, const ::MethodInfo*);
    struct Hook_GetObjectChildTask { static constexpr ::std::uintptr_t rva = 0x1F89B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectChildTask"; using Fn = Fn_GetObjectChildTask; };
    static ::System::Void GetObjectChildTask(::Il2CppObject* a1, ::Il2CppList<::RPG::GameCore::TaskConfig*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCONFIG_GETOBJECTCHILDTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppList<::RPG::GameCore::TaskConfig*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCONFIG_GETOBJECTCHILDTASK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryAddSharedValue = ::System::Void (*)(void*, ::RPG::GameCore::SharedValueType, ::System::String*, const ::MethodInfo*);
    struct Hook_TryAddSharedValue { static constexpr ::std::uintptr_t rva = 0x1F89B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddSharedValue"; using Fn = Fn_TryAddSharedValue; };
    ::System::Void TryAddSharedValue(::RPG::GameCore::SharedValueType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCONFIG_TRYADDSHAREDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SharedValueType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCONFIG_TRYADDSHAREDVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryRemoveSharedValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryRemoveSharedValue { static constexpr ::std::uintptr_t rva = 0x1F89BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveSharedValue"; using Fn = Fn_TryRemoveSharedValue; };
    ::System::Void TryRemoveSharedValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHCONFIG_TRYREMOVESHAREDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHCONFIG_TRYREMOVESHAREDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGraphConfig) == 0x38, "LevelGraphConfig size mismatch");
static_assert(offsetof(LevelGraphConfig, OnInitSequece) == 0x10, "LevelGraphConfig.OnInitSequece offset mismatch");
static_assert(offsetof(LevelGraphConfig, OnStartSequece) == 0x18, "LevelGraphConfig.OnStartSequece offset mismatch");
static_assert(offsetof(LevelGraphConfig, ValueSource) == 0x20, "LevelGraphConfig.ValueSource offset mismatch");
static_assert(offsetof(LevelGraphConfig, Type) == 0x28, "LevelGraphConfig.Type offset mismatch");
static_assert(offsetof(LevelGraphConfig, EntityEventList) == 0x30, "LevelGraphConfig.EntityEventList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
