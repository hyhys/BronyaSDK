#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/je/JEHMCCGIOKG.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mj/MJJIFGINJAJ.h"

#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE3FE820)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE3FE750)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE3FE830)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_REASON_OFFSET UNITYSDK_OFFSET(0xE3FE8A0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_REASON_OFFSET UNITYSDK_OFFSET(0xE3FE8B0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_DROPTYPE_OFFSET UNITYSDK_OFFSET(0xE3FE8C0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_DROPTYPE_OFFSET UNITYSDK_OFFSET(0xE3FE8D0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_DROPID_OFFSET UNITYSDK_OFFSET(0xE3FE8E0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_DROPID_OFFSET UNITYSDK_OFFSET(0xE3FE8F0)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_NUM_OFFSET UNITYSDK_OFFSET(0xE3FE900)
#define RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_NUM_OFFSET UNITYSDK_OFFSET(0xE3FE910)

namespace RPG::Client {
namespace offsets {
struct GridFightBattleResultDropInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67043u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DropType_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DropId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Num_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3FE820u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE3FE750u;
    static constexpr ::std::uintptr_t kRva_m_Sync = 0xE3FE830u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xE3FE8A0u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0xE3FE8B0u;
    static constexpr ::std::uintptr_t kRva_get_DropType = 0xE3FE8C0u;
    static constexpr ::std::uintptr_t kRva_set_DropType = 0xE3FE8D0u;
    static constexpr ::std::uintptr_t kRva_get_DropId = 0xE3FE8E0u;
    static constexpr ::std::uintptr_t kRva_set_DropId = 0xE3FE8F0u;
    static constexpr ::std::uintptr_t kRva_get_Num = 0xE3FE900u;
    static constexpr ::std::uintptr_t kRva_set_Num = 0xE3FE910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBattleResultDropInfo_TypeDefinitionIndex = 67043u;
#pragma pack(push, 1)
class GridFightBattleResultDropInfo : public ::Il2CppObject {
public:
    ::JEHMCCGIOKG m_Reason_k_u_BackingField; // 0x10
    ::MJJIFGINJAJ m_DropType_k_u_BackingField; // 0x14
    ::System::UInt32 m_DropId_k_u_BackingField; // 0x18
    ::System::UInt32 m_Num_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3FE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightBattleResultDropInfo* (*)(::JEHMCCGIOKG, ::BCCONKJHDJL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE3FE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightBattleResultDropInfo* Create(::JEHMCCGIOKG a1, ::BCCONKJHDJL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBattleResultDropInfo* (*)(::JEHMCCGIOKG, ::BCCONKJHDJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Sync = ::System::Void (*)(void*, ::JEHMCCGIOKG, ::BCCONKJHDJL*, const ::MethodInfo*);
    struct Hook_m_Sync { static constexpr ::std::uintptr_t rva = 0xE3FE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sync"; using Fn = Fn_m_Sync; };
    ::System::Void m_Sync(::JEHMCCGIOKG a1, ::BCCONKJHDJL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEHMCCGIOKG, ::BCCONKJHDJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Reason = ::JEHMCCGIOKG (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xE3FE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::JEHMCCGIOKG get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JEHMCCGIOKG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::JEHMCCGIOKG, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0xE3FE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::JEHMCCGIOKG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEHMCCGIOKG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DropType = ::MJJIFGINJAJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropType { static constexpr ::std::uintptr_t rva = 0xE3FE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DropType"; using Fn = Fn_get_DropType; };
    ::MJJIFGINJAJ get_DropType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_DROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MJJIFGINJAJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_DROPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DropType = ::System::Void (*)(void*, ::MJJIFGINJAJ, const ::MethodInfo*);
    struct Hook_set_DropType { static constexpr ::std::uintptr_t rva = 0xE3FE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DropType"; using Fn = Fn_set_DropType; };
    ::System::Void set_DropType(::MJJIFGINJAJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_DROPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJJIFGINJAJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_DROPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DropId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DropId { static constexpr ::std::uintptr_t rva = 0xE3FE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DropId"; using Fn = Fn_get_DropId; };
    ::System::UInt32 get_DropId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_DROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_DROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DropId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DropId { static constexpr ::std::uintptr_t rva = 0xE3FE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DropId"; using Fn = Fn_set_DropId; };
    ::System::Void set_DropId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_DROPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_DROPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Num = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Num { static constexpr ::std::uintptr_t rva = 0xE3FE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Num"; using Fn = Fn_get_Num; };
    ::System::UInt32 get_Num(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_NUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_GET_NUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Num = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Num { static constexpr ::std::uintptr_t rva = 0xE3FE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Num"; using Fn = Fn_set_Num; };
    ::System::Void set_Num(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_NUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBATTLERESULTDROPINFO_SET_NUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBattleResultDropInfo) == 0x20, "GridFightBattleResultDropInfo size mismatch");
static_assert(offsetof(GridFightBattleResultDropInfo, m_Reason_k_u_BackingField) == 0x10, "GridFightBattleResultDropInfo.m_Reason_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleResultDropInfo, m_DropType_k_u_BackingField) == 0x14, "GridFightBattleResultDropInfo.m_DropType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleResultDropInfo, m_DropId_k_u_BackingField) == 0x18, "GridFightBattleResultDropInfo.m_DropId_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBattleResultDropInfo, m_Num_k_u_BackingField) == 0x1C, "GridFightBattleResultDropInfo.m_Num_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
