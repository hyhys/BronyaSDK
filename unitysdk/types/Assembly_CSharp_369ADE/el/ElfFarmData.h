#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFFARMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0EB000)
#define RPG_CLIENT_ELFFARMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE0EADF0)
#define RPG_CLIENT_ELFFARMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE0EB0B0)
#define RPG_CLIENT_ELFFARMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE0EB0C0)
#define RPG_CLIENT_ELFFARMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE0EB0D0)
#define RPG_CLIENT_ELFFARMDATA_GET_FIELDIDARRAY_OFFSET UNITYSDK_OFFSET(0xE0EB010)
#define RPG_CLIENT_ELFFARMDATA_GET_MANAGEREMPLOYEEID_OFFSET UNITYSDK_OFFSET(0xE0EB130)
#define RPG_CLIENT_ELFFARMDATA_GET_FIELDDATALIST_OFFSET UNITYSDK_OFFSET(0xE0EB1D0)
#define RPG_CLIENT_ELFFARMDATA_SET_FIELDDATALIST_OFFSET UNITYSDK_OFFSET(0xE0EB1E0)
#define RPG_CLIENT_ELFFARMDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE0EB1F0)
#define RPG_CLIENT_ELFFARMDATA_GET_UNLOCKPROGRESSID_OFFSET UNITYSDK_OFFSET(0xE0EB400)
#define RPG_CLIENT_ELFFARMDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE0EB630)

namespace RPG::Client {
namespace offsets {
struct ElfFarmData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66304u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FieldDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0EB000u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE0EADF0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE0EB0B0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE0EB0C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE0EB0D0u;
    static constexpr ::std::uintptr_t kRva_get_FieldIDArray = 0xE0EB010u;
    static constexpr ::std::uintptr_t kRva_get_ManagerEmployeeID = 0xE0EB130u;
    static constexpr ::std::uintptr_t kRva_get_FieldDataList = 0xE0EB1D0u;
    static constexpr ::std::uintptr_t kRva_set_FieldDataList = 0xE0EB1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE0EB1F0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockProgressID = 0xE0EB400u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE0EB630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfFarmData_TypeDefinitionIndex = 66304u;
#pragma pack(push, 1)
class ElfFarmData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ElfFarmFieldData*>* m_FieldDataList_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0EB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfFarmData* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmFieldData*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE0EADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfFarmData* Create(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmFieldData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmData* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfFarmFieldData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE0EB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE0EB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantFarmConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE0EB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantFarmConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantFarmConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldIDArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldIDArray { static constexpr ::std::uintptr_t rva = 0xE0EB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldIDArray"; using Fn = Fn_get_FieldIDArray; };
    ::Il2CppArray<::System::UInt32>* get_FieldIDArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_GET_FIELDIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_GET_FIELDIDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ManagerEmployeeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManagerEmployeeID { static constexpr ::std::uintptr_t rva = 0xE0EB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManagerEmployeeID"; using Fn = Fn_get_ManagerEmployeeID; };
    ::System::UInt32 get_ManagerEmployeeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_GET_MANAGEREMPLOYEEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_GET_MANAGEREMPLOYEEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldDataList = ::Il2CppList<::RPG::Client::ElfFarmFieldData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldDataList { static constexpr ::std::uintptr_t rva = 0xE0EB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldDataList"; using Fn = Fn_get_FieldDataList; };
    ::Il2CppList<::RPG::Client::ElfFarmFieldData*>* get_FieldDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_GET_FIELDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfFarmFieldData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_GET_FIELDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfFarmFieldData*>*, const ::MethodInfo*);
    struct Hook_set_FieldDataList { static constexpr ::std::uintptr_t rva = 0xE0EB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldDataList"; using Fn = Fn_set_FieldDataList; };
    ::System::Void set_FieldDataList(::Il2CppList<::RPG::Client::ElfFarmFieldData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_SET_FIELDDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ElfFarmFieldData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_SET_FIELDDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE0EB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockProgressID { static constexpr ::std::uintptr_t rva = 0xE0EB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockProgressID"; using Fn = Fn_get_UnlockProgressID; };
    ::System::UInt32 get_UnlockProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_GET_UNLOCKPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_GET_UNLOCKPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE0EB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFFARMDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFFARMDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfFarmData) == 0x20, "ElfFarmData size mismatch");
static_assert(offsetof(ElfFarmData, m_FieldDataList_k_u_BackingField) == 0x10, "ElfFarmData.m_FieldDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfFarmData, m_ID_k_u_BackingField) == 0x18, "ElfFarmData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
