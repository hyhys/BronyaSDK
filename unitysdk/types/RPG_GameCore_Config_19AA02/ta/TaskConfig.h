#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TASKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCC6840)
#define RPG_GAMECORE_TASKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD2480)
#define RPG_GAMECORE_TASKCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCD24C0)
#define RPG_GAMECORE_TASKCONFIG_IACFALNNPHJ_OFFSET UNITYSDK_OFFSET(0x1FCD2580)
#define RPG_GAMECORE_TASKCONFIG_GET_ISCLIENTONLY_OFFSET UNITYSDK_OFFSET(0x1FCD2590)

namespace RPG::GameCore {
namespace offsets {
struct TaskConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24844u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TaskEnabled = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCC6840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD2480u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCD24C0u;
    static constexpr ::std::uintptr_t kRva_IACFALNNPHJ = 0x1FCD2580u;
    static constexpr int kSlot_IACFALNNPHJ = 8;
    static constexpr ::std::uintptr_t kRva_get_IsClientOnly = 0x1FCD2590u;
    static constexpr int kSlot_get_IsClientOnly = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskConfig_TypeDefinitionIndex = 24844u;
#pragma pack(push, 1)
class TaskConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean TaskEnabled; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCC6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TaskConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TaskConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TaskConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCD24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TaskConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IACFALNNPHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IACFALNNPHJ { static constexpr ::std::uintptr_t rva = 0x1FCD2580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IACFALNNPHJ"; using Fn = Fn_IACFALNNPHJ; };
    ::System::Boolean IACFALNNPHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONFIG_IACFALNNPHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONFIG_IACFALNNPHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IACFALNNPHJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsClientOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClientOnly { static constexpr ::std::uintptr_t rva = 0x1FCD2590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsClientOnly"; using Fn = Fn_get_IsClientOnly; };
    ::System::Boolean get_IsClientOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONFIG_GET_ISCLIENTONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONFIG_GET_ISCLIENTONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsClientOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskConfig) == 0x18, "TaskConfig size mismatch");
static_assert(offsetof(TaskConfig, TaskEnabled) == 0x10, "TaskConfig.TaskEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
