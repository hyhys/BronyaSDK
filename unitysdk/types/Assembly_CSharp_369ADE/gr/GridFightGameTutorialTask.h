#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_CTOR_OFFSET UNITYSDK_OFFSET(0xE4E9030)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_SYNC_OFFSET UNITYSDK_OFFSET(0xE4E90B0)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_GET_TASKID_OFFSET UNITYSDK_OFFSET(0xE4E9110)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_GET_TASKCONFIG_OFFSET UNITYSDK_OFFSET(0xE4E9120)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE4E9130)
#define RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xE4E9140)

namespace RPG::Client {
namespace offsets {
struct GridFightGameTutorialTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68613u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TaskConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TaskID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4E9030u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE4E90B0u;
    static constexpr ::std::uintptr_t kRva_get_TaskID = 0xE4E9110u;
    static constexpr ::std::uintptr_t kRva_get_TaskConfig = 0xE4E9120u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xE4E9130u;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xE4E9140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameTutorialTask_TypeDefinitionIndex = 68613u;
#pragma pack(push, 1)
class GridFightGameTutorialTask : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTaskConfig* m_TaskConfig_k_u_BackingField; // 0x10
    ::System::UInt32 m_TaskID_k_u_BackingField; // 0x18
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4E9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE4E90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::GEPAFBJBGBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TaskID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskID { static constexpr ::std::uintptr_t rva = 0xE4E9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskID"; using Fn = Fn_get_TaskID; };
    ::System::UInt32 get_TaskID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_GET_TASKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_GET_TASKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TaskConfig = ::RPG::Client::GridFightTaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskConfig { static constexpr ::std::uintptr_t rva = 0xE4E9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskConfig"; using Fn = Fn_get_TaskConfig; };
    ::RPG::Client::GridFightTaskConfig* get_TaskConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_GET_TASKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_GET_TASKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xE4E9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xE4E9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMETUTORIALTASK_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameTutorialTask) == 0x20, "GridFightGameTutorialTask size mismatch");
static_assert(offsetof(GridFightGameTutorialTask, m_TaskConfig_k_u_BackingField) == 0x10, "GridFightGameTutorialTask.m_TaskConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameTutorialTask, m_TaskID_k_u_BackingField) == 0x18, "GridFightGameTutorialTask.m_TaskID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameTutorialTask, m_Progress_k_u_BackingField) == 0x1C, "GridFightGameTutorialTask.m_Progress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
