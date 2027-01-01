#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTASKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE63D5E0)
#define RPG_CLIENT_GRIDFIGHTTASKCONFIG_GET_TASKID_OFFSET UNITYSDK_OFFSET(0xE63D630)
#define RPG_CLIENT_GRIDFIGHTTASKCONFIG_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xE63D640)

namespace RPG::Client {
namespace offsets {
struct GridFightTaskConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68612u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelGraphPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TaskID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63D5E0u;
    static constexpr ::std::uintptr_t kRva_get_TaskID = 0xE63D630u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xE63D640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTaskConfig_TypeDefinitionIndex = 68612u;
#pragma pack(push, 1)
class GridFightTaskConfig : public ::Il2CppObject {
public:
    ::System::String* m_LevelGraphPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_TaskID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTASKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTASKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TaskID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskID { static constexpr ::std::uintptr_t rva = 0xE63D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskID"; using Fn = Fn_get_TaskID; };
    ::System::UInt32 get_TaskID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTASKCONFIG_GET_TASKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTASKCONFIG_GET_TASKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xE63D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTASKCONFIG_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTASKCONFIG_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTaskConfig) == 0x20, "GridFightTaskConfig size mismatch");
static_assert(offsetof(GridFightTaskConfig, m_LevelGraphPath_k_u_BackingField) == 0x10, "GridFightTaskConfig.m_LevelGraphPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTaskConfig, m_TaskID_k_u_BackingField) == 0x18, "GridFightTaskConfig.m_TaskID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
