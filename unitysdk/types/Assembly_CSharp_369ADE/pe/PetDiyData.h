#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetDiyStatus.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

#define RPG_CLIENT_PETDIY_PETDIYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEED6600)
#define RPG_CLIENT_PETDIY_PETDIYDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEED86B0)
#define RPG_CLIENT_PETDIY_PETDIYDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEED82D0)
#define RPG_CLIENT_PETDIY_PETDIYDATA_SETSTATUS_OFFSET UNITYSDK_OFFSET(0xEED5C30)
#define RPG_CLIENT_PETDIY_PETDIYDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEED86C0)
#define RPG_CLIENT_PETDIY_PETDIYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xEED5AF0)
#define RPG_CLIENT_PETDIY_PETDIYDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xEED87A0)
#define RPG_CLIENT_PETDIY_PETDIYDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xEED87B0)
#define RPG_CLIENT_PETDIY_PETDIYDATA_GET_ISCURPLACED_OFFSET UNITYSDK_OFFSET(0xEED87C0)
#define RPG_CLIENT_PETDIY_PETDIYDATA_GET_ISOCCUPIED_OFFSET UNITYSDK_OFFSET(0xEED8810)
#define RPG_CLIENT_PETDIY_PETDIYDATA_GET_ISONTRADED_OFFSET UNITYSDK_OFFSET(0xEED8860)
#define RPG_CLIENT_PETDIY_PETDIYDATA_GET_PET_OFFSET UNITYSDK_OFFSET(0xEED8760)
#define RPG_CLIENT_PETDIY_PETDIYDATA_GET_EFFECTIVEAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEED5F30)
#define RPG_CLIENT_PETDIY_PETDIYDATA_GET_PETINSTANCEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEED3820)

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetDiyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77876u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pet = 0x10u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BlindBoxUniqueId = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED6600u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEED86B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEED82D0u;
    static constexpr ::std::uintptr_t kRva_SetStatus = 0xEED5C30u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEED86C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEED5AF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xEED87A0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xEED87B0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurPlaced = 0xEED87C0u;
    static constexpr ::std::uintptr_t kRva_get_IsOccupied = 0xEED8810u;
    static constexpr ::std::uintptr_t kRva_get_IsOnTraded = 0xEED8860u;
    static constexpr ::std::uintptr_t kRva_get_Pet = 0xEED8760u;
    static constexpr ::std::uintptr_t kRva_get_EffectiveAppearance = 0xEED5F30u;
    static constexpr ::std::uintptr_t kRva_get_PetInstanceIdentifier = 0xEED3820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetDiyData_TypeDefinitionIndex = 77876u;
#pragma pack(push, 1)
class PetDiyData : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::IPet* m_Pet; // 0x10
    ::RPG::Client::PetDiy::PetDiyStatus m_Status_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 m_BlindBoxUniqueId; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KBGKLKLKLFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KBGKLKLKLFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBGKLKLKLFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEED86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KBGKLKLKLFG*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEED82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KBGKLKLKLFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBGKLKLKLFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStatus = ::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyStatus, const ::MethodInfo*);
    struct Hook_SetStatus { static constexpr ::std::uintptr_t rva = 0xEED5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStatus"; using Fn = Fn_SetStatus; };
    ::System::Void SetStatus(::RPG::Client::PetDiy::PetDiyStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_SETSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_SETSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEED86C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEED5AF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_get_Status = ::RPG::Client::PetDiy::PetDiyStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xEED87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::PetDiy::PetDiyStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetDiyStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xEED87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::PetDiy::PetDiyStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetDiy::PetDiyStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurPlaced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurPlaced { static constexpr ::std::uintptr_t rva = 0xEED87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurPlaced"; using Fn = Fn_get_IsCurPlaced; };
    ::System::Boolean get_IsCurPlaced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_GET_ISCURPLACED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_GET_ISCURPLACED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOccupied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOccupied { static constexpr ::std::uintptr_t rva = 0xEED8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOccupied"; using Fn = Fn_get_IsOccupied; };
    ::System::Boolean get_IsOccupied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_GET_ISOCCUPIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_GET_ISOCCUPIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnTraded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnTraded { static constexpr ::std::uintptr_t rva = 0xEED8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnTraded"; using Fn = Fn_get_IsOnTraded; };
    ::System::Boolean get_IsOnTraded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_GET_ISONTRADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_GET_ISONTRADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pet = ::RPG::Client::Pet::IPet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pet { static constexpr ::std::uintptr_t rva = 0xEED8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pet"; using Fn = Fn_get_Pet; };
    ::RPG::Client::Pet::IPet* get_Pet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_GET_PET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_GET_PET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectiveAppearance = ::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectiveAppearance { static constexpr ::std::uintptr_t rva = 0xEED5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectiveAppearance"; using Fn = Fn_get_EffectiveAppearance; };
    ::RPG::Client::Pet::IPetAppearance* get_EffectiveAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_GET_EFFECTIVEAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_GET_EFFECTIVEAPPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetInstanceIdentifier = ::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetInstanceIdentifier { static constexpr ::std::uintptr_t rva = 0xEED3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetInstanceIdentifier"; using Fn = Fn_get_PetInstanceIdentifier; };
    ::RPG::Client::Pet::PetInstanceIdentifier get_PetInstanceIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYDATA_GET_PETINSTANCEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYDATA_GET_PETINSTANCEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetDiyData) == 0x28, "PetDiyData size mismatch");
static_assert(offsetof(PetDiyData, m_Pet) == 0x10, "PetDiyData.m_Pet offset mismatch");
static_assert(offsetof(PetDiyData, m_Status_k_u_BackingField) == 0x18, "PetDiyData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(PetDiyData, m_BlindBoxUniqueId) == 0x20, "PetDiyData.m_BlindBoxUniqueId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
