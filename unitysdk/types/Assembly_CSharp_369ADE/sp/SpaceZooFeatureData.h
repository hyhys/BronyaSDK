#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SPACEZOOFEATUREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF517950)
#define RPG_CLIENT_SPACEZOOFEATUREDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF517640)
#define RPG_CLIENT_SPACEZOOFEATUREDATA_SYNCSTATE_OFFSET UNITYSDK_OFFSET(0xF517510)
#define RPG_CLIENT_SPACEZOOFEATUREDATA_GET_FEATUREID_OFFSET UNITYSDK_OFFSET(0xF517960)
#define RPG_CLIENT_SPACEZOOFEATUREDATA_SET_FEATUREID_OFFSET UNITYSDK_OFFSET(0xF517970)
#define RPG_CLIENT_SPACEZOOFEATUREDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF516F60)
#define RPG_CLIENT_SPACEZOOFEATUREDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF517980)
#define RPG_CLIENT_SPACEZOOFEATUREDATA_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF517990)

namespace RPG::Client {
namespace offsets {
struct SpaceZooFeatureData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FeatureID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF517950u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF517640u;
    static constexpr ::std::uintptr_t kRva_SyncState = 0xF517510u;
    static constexpr ::std::uintptr_t kRva_get_FeatureID = 0xF517960u;
    static constexpr ::std::uintptr_t kRva_set_FeatureID = 0xF517970u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF516F60u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF517980u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xF517990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooFeatureData_TypeDefinitionIndex = 71120u;
#pragma pack(push, 1)
class SpaceZooFeatureData : public ::Il2CppObject {
public:
    ::System::UInt32 m_FeatureID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF517950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOFEATUREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOFEATUREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SpaceZooFeatureData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF517640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SpaceZooFeatureData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOFEATUREDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SpaceZooFeatureData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOFEATUREDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncState { static constexpr ::std::uintptr_t rva = 0xF517510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncState"; using Fn = Fn_SyncState; };
    ::System::Void SyncState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOFEATUREDATA_SYNCSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOFEATUREDATA_SYNCSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FeatureID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeatureID { static constexpr ::std::uintptr_t rva = 0xF517960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeatureID"; using Fn = Fn_get_FeatureID; };
    ::System::UInt32 get_FeatureID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOFEATUREDATA_GET_FEATUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOFEATUREDATA_GET_FEATUREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeatureID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FeatureID { static constexpr ::std::uintptr_t rva = 0xF517970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeatureID"; using Fn = Fn_set_FeatureID; };
    ::System::Void set_FeatureID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOFEATUREDATA_SET_FEATUREID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOFEATUREDATA_SET_FEATUREID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::SpaceZooFeatureConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF516F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::SpaceZooFeatureConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOFEATUREDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpaceZooFeatureConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOFEATUREDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF517980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOFEATUREDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOFEATUREDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF517990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPACEZOOFEATUREDATA_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPACEZOOFEATUREDATA_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooFeatureData) == 0x18, "SpaceZooFeatureData size mismatch");
static_assert(offsetof(SpaceZooFeatureData, m_FeatureID_k_u_BackingField) == 0x10, "SpaceZooFeatureData.m_FeatureID_k_u_BackingField offset mismatch");
static_assert(offsetof(SpaceZooFeatureData, m_IsUnlock_k_u_BackingField) == 0x14, "SpaceZooFeatureData.m_IsUnlock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
