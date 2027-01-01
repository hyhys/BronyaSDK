#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5C6960)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_GET_CANEAT_OFFSET UNITYSDK_OFFSET(0xE5C68C0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_SET_CANEAT_OFFSET UNITYSDK_OFFSET(0xE5C68D0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_GET_ROLENUM_OFFSET UNITYSDK_OFFSET(0xE5C68E0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_SET_ROLENUM_OFFSET UNITYSDK_OFFSET(0xE5C68F0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_UPDATEFROM_OFFSET UNITYSDK_OFFSET(0xE5C6900)

namespace RPG::Client {
namespace offsets {
struct GridFightPhanionUniqueData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68414u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleNum_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CanEat_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5C6960u;
    static constexpr ::std::uintptr_t kRva_get_CanEat = 0xE5C68C0u;
    static constexpr ::std::uintptr_t kRva_set_CanEat = 0xE5C68D0u;
    static constexpr ::std::uintptr_t kRva_get_RoleNum = 0xE5C68E0u;
    static constexpr ::std::uintptr_t kRva_set_RoleNum = 0xE5C68F0u;
    static constexpr ::std::uintptr_t kRva_UpdateFrom = 0xE5C6900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPhanionUniqueData_TypeDefinitionIndex = 68414u;
#pragma pack(push, 1)
class GridFightPhanionUniqueData : public ::Il2CppObject {
public:
    ::System::UInt32 m_RoleNum_k_u_BackingField; // 0x10
    ::System::Boolean m_CanEat_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5C6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanEat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanEat { static constexpr ::std::uintptr_t rva = 0xE5C68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanEat"; using Fn = Fn_get_CanEat; };
    ::System::Boolean get_CanEat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_GET_CANEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_GET_CANEAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanEat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanEat { static constexpr ::std::uintptr_t rva = 0xE5C68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanEat"; using Fn = Fn_set_CanEat; };
    ::System::Void set_CanEat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_SET_CANEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_SET_CANEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleNum { static constexpr ::std::uintptr_t rva = 0xE5C68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleNum"; using Fn = Fn_get_RoleNum; };
    ::System::UInt32 get_RoleNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_GET_ROLENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_GET_ROLENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleNum { static constexpr ::std::uintptr_t rva = 0xE5C68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleNum"; using Fn = Fn_set_RoleNum; };
    ::System::Void set_RoleNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_SET_ROLENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_SET_ROLENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateFrom = ::System::Void (*)(void*, ::MCEDNANGIJJ*, const ::MethodInfo*);
    struct Hook_UpdateFrom { static constexpr ::std::uintptr_t rva = 0xE5C6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFrom"; using Fn = Fn_UpdateFrom; };
    ::System::Void UpdateFrom(::MCEDNANGIJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_UPDATEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCEDNANGIJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUEDATA_UPDATEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPhanionUniqueData) == 0x18, "GridFightPhanionUniqueData size mismatch");
static_assert(offsetof(GridFightPhanionUniqueData, m_RoleNum_k_u_BackingField) == 0x10, "GridFightPhanionUniqueData.m_RoleNum_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueData, m_CanEat_k_u_BackingField) == 0x14, "GridFightPhanionUniqueData.m_CanEat_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
