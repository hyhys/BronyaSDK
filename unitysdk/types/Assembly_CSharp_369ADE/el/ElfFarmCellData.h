#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ElfFarmCellData__ElfCellUpdateReason.h"

#define RPG_CLIENT_ELFFARMCELLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0EA9E0)
#define RPG_CLIENT_ELFFARMCELLDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE0EA980)
#define RPG_CLIENT_ELFFARMCELLDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE0EA9F0)
#define RPG_CLIENT_ELFFARMCELLDATA_SYNCHARVEST_OFFSET UNITYSDK_OFFSET(0xE0EABD0)
#define RPG_CLIENT_ELFFARMCELLDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE0EAC80)
#define RPG_CLIENT_ELFFARMCELLDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE0EAC90)
#define RPG_CLIENT_ELFFARMCELLDATA_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE0EACA0)
#define RPG_CLIENT_ELFFARMCELLDATA_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xE0EACB0)
#define RPG_CLIENT_ELFFARMCELLDATA_GET_GROWINGDATA_OFFSET UNITYSDK_OFFSET(0xE0EACC0)
#define RPG_CLIENT_ELFFARMCELLDATA_SET_GROWINGDATA_OFFSET UNITYSDK_OFFSET(0xE0EACD0)
#define RPG_CLIENT_ELFFARMCELLDATA_GET_ISGROWINGMODELNEEDUPDATE_OFFSET UNITYSDK_OFFSET(0xE0EACE0)
#define RPG_CLIENT_ELFFARMCELLDATA_SET_ISGROWINGMODELNEEDUPDATE_OFFSET UNITYSDK_OFFSET(0xE0EACF0)
#define RPG_CLIENT_ELFFARMCELLDATA_GET_UPDATEREASON_OFFSET UNITYSDK_OFFSET(0xE0EAD00)
#define RPG_CLIENT_ELFFARMCELLDATA_SET_UPDATEREASON_OFFSET UNITYSDK_OFFSET(0xE0EAD10)
#define RPG_CLIENT_ELFFARMCELLDATA_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xE0EAD20)

namespace RPG::Client {
namespace offsets {
struct ElfFarmCellData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66302u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GrowingData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsGrowingModelNeedUpdate_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_UpdateReason_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0EA9E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE0EA980u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE0EA9F0u;
    static constexpr ::std::uintptr_t kRva_SyncHarvest = 0xE0EABD0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE0EAC80u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE0EAC90u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xE0EACA0u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xE0EACB0u;
    static constexpr ::std::uintptr_t kRva_get_GrowingData = 0xE0EACC0u;
    static constexpr ::std::uintptr_t kRva_set_GrowingData = 0xE0EACD0u;
    static constexpr ::std::uintptr_t kRva_get_IsGrowingModelNeedUpdate = 0xE0EACE0u;
    static constexpr ::std::uintptr_t kRva_set_IsGrowingModelNeedUpdate = 0xE0EACF0u;
    static constexpr ::std::uintptr_t kRva_get_UpdateReason = 0xE0EAD00u;
    static constexpr ::std::uintptr_t kRva_set_UpdateReason = 0xE0EAD10u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xE0EAD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFarmCellData_TypeDefinitionIndex = 66302u;
#pragma pack(push, 1)
class ElfFarmCellData : public ::Il2CppObject {
public:
    using ElfCellUpdateReason = ::RPG::Client::ElfFarmCellData__ElfCellUpdateReason;
    ::RPG::Client::ElfFarmFieldData* m_Owner_k_u_BackingField; // 0x10
    ::RPG::Client::ElfFarmGrowingCropsData* m_GrowingData_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsGrowingModelNeedUpdate_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::Client::ElfFarmCellData__ElfCellUpdateReason m_UpdateReason_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0EA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfFarmCellData* (*)(::RPG::Client::ElfFarmFieldData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE0EA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfFarmCellData* Create(::RPG::Client::ElfFarmFieldData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmCellData* (*)(::RPG::Client::ElfFarmFieldData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OBDBODNJACD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE0EA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OBDBODNJACD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBDBODNJACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncHarvest = ::System::Void (*)(void*, ::CEKMLMOCLHF*, const ::MethodInfo*);
    struct Hook_SyncHarvest { static constexpr ::std::uintptr_t rva = 0xE0EABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncHarvest"; using Fn = Fn_SyncHarvest; };
    ::System::Void SyncHarvest(::CEKMLMOCLHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_SYNCHARVEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEKMLMOCLHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_SYNCHARVEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE0EAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE0EAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::ElfFarmFieldData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xE0EACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::ElfFarmFieldData* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmFieldData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xE0EACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::Client::ElfFarmFieldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmFieldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GrowingData = ::RPG::Client::ElfFarmGrowingCropsData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrowingData { static constexpr ::std::uintptr_t rva = 0xE0EACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrowingData"; using Fn = Fn_get_GrowingData; };
    ::RPG::Client::ElfFarmGrowingCropsData* get_GrowingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_GET_GROWINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmGrowingCropsData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_GET_GROWINGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrowingData = ::System::Void (*)(void*, ::RPG::Client::ElfFarmGrowingCropsData*, const ::MethodInfo*);
    struct Hook_set_GrowingData { static constexpr ::std::uintptr_t rva = 0xE0EACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrowingData"; using Fn = Fn_set_GrowingData; };
    ::System::Void set_GrowingData(::RPG::Client::ElfFarmGrowingCropsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_SET_GROWINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmGrowingCropsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_SET_GROWINGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsGrowingModelNeedUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGrowingModelNeedUpdate { static constexpr ::std::uintptr_t rva = 0xE0EACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGrowingModelNeedUpdate"; using Fn = Fn_get_IsGrowingModelNeedUpdate; };
    ::System::Boolean get_IsGrowingModelNeedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_GET_ISGROWINGMODELNEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_GET_ISGROWINGMODELNEEDUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsGrowingModelNeedUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsGrowingModelNeedUpdate { static constexpr ::std::uintptr_t rva = 0xE0EACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsGrowingModelNeedUpdate"; using Fn = Fn_set_IsGrowingModelNeedUpdate; };
    ::System::Void set_IsGrowingModelNeedUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_SET_ISGROWINGMODELNEEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_SET_ISGROWINGMODELNEEDUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpdateReason = ::RPG::Client::ElfFarmCellData__ElfCellUpdateReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateReason { static constexpr ::std::uintptr_t rva = 0xE0EAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateReason"; using Fn = Fn_get_UpdateReason; };
    ::RPG::Client::ElfFarmCellData__ElfCellUpdateReason get_UpdateReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_GET_UPDATEREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmCellData__ElfCellUpdateReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_GET_UPDATEREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateReason = ::System::Void (*)(void*, ::RPG::Client::ElfFarmCellData__ElfCellUpdateReason, const ::MethodInfo*);
    struct Hook_set_UpdateReason { static constexpr ::std::uintptr_t rva = 0xE0EAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateReason"; using Fn = Fn_set_UpdateReason; };
    ::System::Void set_UpdateReason(::RPG::Client::ElfFarmCellData__ElfCellUpdateReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_SET_UPDATEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmCellData__ElfCellUpdateReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_SET_UPDATEREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xE0EAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::UInt32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMCELLDATA_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMCELLDATA_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFarmCellData) == 0x30, "ElfFarmCellData size mismatch");
static_assert(offsetof(ElfFarmCellData, m_Owner_k_u_BackingField) == 0x10, "ElfFarmCellData.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmCellData, m_GrowingData_k_u_BackingField) == 0x18, "ElfFarmCellData.m_GrowingData_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmCellData, m_ID_k_u_BackingField) == 0x20, "ElfFarmCellData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmCellData, m_IsGrowingModelNeedUpdate_k_u_BackingField) == 0x24, "ElfFarmCellData.m_IsGrowingModelNeedUpdate_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmCellData, m_UpdateReason_k_u_BackingField) == 0x28, "ElfFarmCellData.m_UpdateReason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
