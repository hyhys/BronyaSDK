#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF7AB10)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xEF7A9C0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xEF7A9D0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GET_STAGEDATA_OFFSET UNITYSDK_OFFSET(0xEF7A9E0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_SET_STAGEDATA_OFFSET UNITYSDK_OFFSET(0xEF7A9F0)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GETAREAINDEXBYID_OFFSET UNITYSDK_OFFSET(0xEF79020)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GETAREACOUNT_OFFSET UNITYSDK_OFFSET(0xEF7AA00)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GET_AREAINSTANCES_OFFSET UNITYSDK_OFFSET(0xEF7AA60)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_SET_AREAINSTANCES_OFFSET UNITYSDK_OFFSET(0xEF7AA70)
#define RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF7AA80)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirStageInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84049u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AreaInstances_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF7AB10u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xEF7A9C0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xEF7A9D0u;
    static constexpr ::std::uintptr_t kRva_get_StageData = 0xEF7A9E0u;
    static constexpr ::std::uintptr_t kRva_set_StageData = 0xEF7A9F0u;
    static constexpr ::std::uintptr_t kRva_GetAreaIndexByID = 0xEF79020u;
    static constexpr ::std::uintptr_t kRva_GetAreaCount = 0xEF7AA00u;
    static constexpr ::std::uintptr_t kRva_get_AreaInstances = 0xEF7AA60u;
    static constexpr ::std::uintptr_t kRva_set_AreaInstances = 0xEF7AA70u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF7AA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirStageInstance_TypeDefinitionIndex = 84049u;
#pragma pack(push, 1)
class PixAirStageInstance : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirStageData* m_StageData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::PixAir::PixAirAreaInstance*>* m_AreaInstances_k_u_BackingField; // 0x18
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF7AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xEF7A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xEF7A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageData = ::RPG::Client::PixAir::PixAirStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageData { static constexpr ::std::uintptr_t rva = 0xEF7A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageData"; using Fn = Fn_get_StageData; };
    ::RPG::Client::PixAir::PixAirStageData* get_StageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GET_STAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GET_STAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirStageData*, const ::MethodInfo*);
    struct Hook_set_StageData { static constexpr ::std::uintptr_t rva = 0xEF7A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageData"; using Fn = Fn_set_StageData; };
    ::System::Void set_StageData(::RPG::Client::PixAir::PixAirStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_SET_STAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_SET_STAGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAreaIndexByID = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAreaIndexByID { static constexpr ::std::uintptr_t rva = 0xEF79020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaIndexByID"; using Fn = Fn_GetAreaIndexByID; };
    ::System::Int32 GetAreaIndexByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GETAREAINDEXBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GETAREAINDEXBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAreaCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAreaCount { static constexpr ::std::uintptr_t rva = 0xEF7AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaCount"; using Fn = Fn_GetAreaCount; };
    ::System::Int32 GetAreaCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GETAREACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GETAREACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaInstances = ::Il2CppList<::RPG::Client::PixAir::PixAirAreaInstance*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaInstances { static constexpr ::std::uintptr_t rva = 0xEF7AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaInstances"; using Fn = Fn_get_AreaInstances; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirAreaInstance*>* get_AreaInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GET_AREAINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirAreaInstance*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_GET_AREAINSTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaInstances = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirAreaInstance*>*, const ::MethodInfo*);
    struct Hook_set_AreaInstances { static constexpr ::std::uintptr_t rva = 0xEF7AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaInstances"; using Fn = Fn_set_AreaInstances; };
    ::System::Void set_AreaInstances(::Il2CppList<::RPG::Client::PixAir::PixAirAreaInstance*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_SET_AREAINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirAreaInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_SET_AREAINSTANCES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirStageInstance* (*)(::System::UInt32, ::RPG::Client::PixAir::PixAirStageData*, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF7AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirStageInstance* TryCreate(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirStageData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirStageInstance* (*)(::System::UInt32, ::RPG::Client::PixAir::PixAirStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSTAGEINSTANCE_TRYCREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirStageInstance) == 0x28, "PixAirStageInstance size mismatch");
static_assert(offsetof(PixAirStageInstance, m_StageData_k_u_BackingField) == 0x10, "PixAirStageInstance.m_StageData_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirStageInstance, m_AreaInstances_k_u_BackingField) == 0x18, "PixAirStageInstance.m_AreaInstances_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirStageInstance, m_StageID_k_u_BackingField) == 0x20, "PixAirStageInstance.m_StageID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
