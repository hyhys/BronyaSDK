#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEOCAFCLENL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD595C0)
#define CEOCAFCLENL_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xDD59500)
#define CEOCAFCLENL_SET_HOLEID_OFFSET UNITYSDK_OFFSET(0xDD59510)
#define CEOCAFCLENL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD59520)
#define CEOCAFCLENL_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD59530)
#define CEOCAFCLENL_GET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0xDD59540)
#define CEOCAFCLENL_SET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0xDD59550)
#define CEOCAFCLENL_GET_TOTALLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xDD59560)
#define CEOCAFCLENL_SET_TOTALLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xDD59570)
#define CEOCAFCLENL_GET_RUNTIMECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xDD59580)
#define CEOCAFCLENL_SET_RUNTIMECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xDD59590)
#define CEOCAFCLENL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDD595A0)
#define CEOCAFCLENL_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDD595B0)

namespace offsets {
struct CEOCAFCLENL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87844u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RuntimeConfigPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TotalLevelCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelIndex_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_HoleID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD595C0u;
    static constexpr ::std::uintptr_t kRva_get_HoleID = 0xDD59500u;
    static constexpr ::std::uintptr_t kRva_set_HoleID = 0xDD59510u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xDD59520u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xDD59530u;
    static constexpr ::std::uintptr_t kRva_get_LevelIndex = 0xDD59540u;
    static constexpr ::std::uintptr_t kRva_set_LevelIndex = 0xDD59550u;
    static constexpr ::std::uintptr_t kRva_get_TotalLevelCount = 0xDD59560u;
    static constexpr ::std::uintptr_t kRva_set_TotalLevelCount = 0xDD59570u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeConfigPath = 0xDD59580u;
    static constexpr ::std::uintptr_t kRva_set_RuntimeConfigPath = 0xDD59590u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xDD595A0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xDD595B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEOCAFCLENL_TypeDefinitionIndex = 87844u;
#pragma pack(push, 1)
class CEOCAFCLENL : public ::Il2CppObject {
public:
    ::RPG::GameCore::BangbooVsChenlingLevelConfig* m_Config_k_u_BackingField; // 0x10
    ::System::String* m_RuntimeConfigPath_k_u_BackingField; // 0x18
    ::System::Int32 m_TotalLevelCount_k_u_BackingField; // 0x20
    ::System::Int32 m_LevelIndex_k_u_BackingField; // 0x24
    ::System::UInt32 m_HoleID_k_u_BackingField; // 0x28
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD595C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HoleID { static constexpr ::std::uintptr_t rva = 0xDD59500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoleID"; using Fn = Fn_get_HoleID; };
    ::System::UInt32 get_HoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_GET_HOLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_GET_HOLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HoleID { static constexpr ::std::uintptr_t rva = 0xDD59510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoleID"; using Fn = Fn_set_HoleID; };
    ::System::Void set_HoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_SET_HOLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_SET_HOLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xDD59520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xDD59530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIndex { static constexpr ::std::uintptr_t rva = 0xDD59540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelIndex"; using Fn = Fn_get_LevelIndex; };
    ::System::Int32 get_LevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_GET_LEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_GET_LEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LevelIndex { static constexpr ::std::uintptr_t rva = 0xDD59550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelIndex"; using Fn = Fn_set_LevelIndex; };
    ::System::Void set_LevelIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_SET_LEVELINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_SET_LEVELINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalLevelCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalLevelCount { static constexpr ::std::uintptr_t rva = 0xDD59560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalLevelCount"; using Fn = Fn_get_TotalLevelCount; };
    ::System::Int32 get_TotalLevelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_GET_TOTALLEVELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_GET_TOTALLEVELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalLevelCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalLevelCount { static constexpr ::std::uintptr_t rva = 0xDD59570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalLevelCount"; using Fn = Fn_set_TotalLevelCount; };
    ::System::Void set_TotalLevelCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_SET_TOTALLEVELCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_SET_TOTALLEVELCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuntimeConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeConfigPath { static constexpr ::std::uintptr_t rva = 0xDD59580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeConfigPath"; using Fn = Fn_get_RuntimeConfigPath; };
    ::System::String* get_RuntimeConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_GET_RUNTIMECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_GET_RUNTIMECONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuntimeConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RuntimeConfigPath { static constexpr ::std::uintptr_t rva = 0xDD59590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuntimeConfigPath"; using Fn = Fn_set_RuntimeConfigPath; };
    ::System::Void set_RuntimeConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_SET_RUNTIMECONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_SET_RUNTIMECONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::BangbooVsChenlingLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xDD595A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::BangbooVsChenlingLevelConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xDD595B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOCAFCLENL_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOCAFCLENL_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEOCAFCLENL) == 0x30, "CEOCAFCLENL size mismatch");
static_assert(offsetof(CEOCAFCLENL, m_Config_k_u_BackingField) == 0x10, "CEOCAFCLENL.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(CEOCAFCLENL, m_RuntimeConfigPath_k_u_BackingField) == 0x18, "CEOCAFCLENL.m_RuntimeConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CEOCAFCLENL, m_TotalLevelCount_k_u_BackingField) == 0x20, "CEOCAFCLENL.m_TotalLevelCount_k_u_BackingField offset mismatch");
static_assert(offsetof(CEOCAFCLENL, m_LevelIndex_k_u_BackingField) == 0x24, "CEOCAFCLENL.m_LevelIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(CEOCAFCLENL, m_HoleID_k_u_BackingField) == 0x28, "CEOCAFCLENL.m_HoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(CEOCAFCLENL, m_LevelID_k_u_BackingField) == 0x2C, "CEOCAFCLENL.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
