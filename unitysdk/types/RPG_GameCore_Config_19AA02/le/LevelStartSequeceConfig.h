#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELSTARTSEQUECECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B9860)
#define RPG_GAMECORE_LEVELSTARTSEQUECECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B96B0)

namespace RPG::GameCore {
namespace offsets {
struct LevelStartSequeceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19082u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLoop = 0x10u;
    static constexpr ::std::size_t kField_Order = 0x14u;
    static constexpr ::std::size_t kField_TaskList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B9860u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B96B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelStartSequeceConfig_TypeDefinitionIndex = 19082u;
#pragma pack(push, 1)
class LevelStartSequeceConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsLoop; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 Order; // 0x14
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TaskList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSTARTSEQUECECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSTARTSEQUECECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelStartSequeceConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelStartSequeceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSTARTSEQUECECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelStartSequeceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSTARTSEQUECECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelStartSequeceConfig) == 0x20, "LevelStartSequeceConfig size mismatch");
static_assert(offsetof(LevelStartSequeceConfig, IsLoop) == 0x10, "LevelStartSequeceConfig.IsLoop offset mismatch");
static_assert(offsetof(LevelStartSequeceConfig, Order) == 0x14, "LevelStartSequeceConfig.Order offset mismatch");
static_assert(offsetof(LevelStartSequeceConfig, TaskList) == 0x18, "LevelStartSequeceConfig.TaskList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
