#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/th/ThreadTaskType.h"

#define RPG_GAMECORE_THREADTASKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDDC80)
#define RPG_GAMECORE_THREADTASKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCDDAC0)

namespace RPG::GameCore {
namespace offsets {
struct ThreadTaskConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25513u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_RunInMainThread = 0x14u;
    static constexpr ::std::size_t kField_InnerloopBatchCount = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCDDC80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCDDAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadTaskConfig_TypeDefinitionIndex = 25513u;
#pragma pack(push, 1)
class ThreadTaskConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ThreadTaskType Type; // 0x10
    ::System::Boolean RunInMainThread; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 InnerloopBatchCount; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCDDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_THREADTASKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_THREADTASKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ThreadTaskConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCDDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ThreadTaskConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_THREADTASKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ThreadTaskConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_THREADTASKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadTaskConfig) == 0x20, "ThreadTaskConfig size mismatch");
static_assert(offsetof(ThreadTaskConfig, Type) == 0x10, "ThreadTaskConfig.Type offset mismatch");
static_assert(offsetof(ThreadTaskConfig, RunInMainThread) == 0x14, "ThreadTaskConfig.RunInMainThread offset mismatch");
static_assert(offsetof(ThreadTaskConfig, InnerloopBatchCount) == 0x18, "ThreadTaskConfig.InnerloopBatchCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
