#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRAREADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3C2E0)
#define RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xEF3C110)
#define RPG_CLIENT_PIXAIR_PIXAIRAREADATA_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xEF3C120)
#define RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEF3C130)
#define RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_NODEIDLIST_OFFSET UNITYSDK_OFFSET(0xEF3C190)
#define RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xEF3C230)
#define RPG_CLIENT_PIXAIR_PIXAIRAREADATA_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xEF3C240)
#define RPG_CLIENT_PIXAIR_PIXAIRAREADATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF3C250)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirAreaData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83987u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3C2E0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xEF3C110u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xEF3C120u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xEF3C130u;
    static constexpr ::std::uintptr_t kRva_get_NodeIDList = 0xEF3C190u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xEF3C230u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xEF3C240u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF3C250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirAreaData_TypeDefinitionIndex = 83987u;
#pragma pack(push, 1)
class PixAirAreaData : public ::Il2CppObject {
public:
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xEF3C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xEF3C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREADATA_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREADATA_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::PixAirAreaRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xEF3C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::PixAirAreaRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirAreaRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeIDList { static constexpr ::std::uintptr_t rva = 0xEF3C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeIDList"; using Fn = Fn_get_NodeIDList; };
    ::Il2CppArray<::System::UInt32>* get_NodeIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_NODEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_NODEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xEF3C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREADATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xEF3C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREADATA_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREADATA_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirAreaData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF3C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirAreaData* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRAREADATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirAreaData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRAREADATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirAreaData) == 0x18, "PixAirAreaData size mismatch");
static_assert(offsetof(PixAirAreaData, m_AreaID_k_u_BackingField) == 0x10, "PixAirAreaData.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirAreaData, m_IsUnlock_k_u_BackingField) == 0x14, "PixAirAreaData.m_IsUnlock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
