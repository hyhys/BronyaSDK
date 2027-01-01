#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ex/ExpeditionBattleReportSourceType.h"

#define BDKNHKCLPIC_CTOR_OFFSET UNITYSDK_OFFSET(0xBB36950)
#define BDKNHKCLPIC_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xBB365B0)
#define BDKNHKCLPIC_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xBB365C0)
#define BDKNHKCLPIC_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xBB365D0)
#define BDKNHKCLPIC_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xBB365E0)
#define BDKNHKCLPIC_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xBB365F0)
#define BDKNHKCLPIC_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xBB36600)
#define BDKNHKCLPIC_GET_ROUTERECORDMAP_OFFSET UNITYSDK_OFFSET(0xBB36610)
#define BDKNHKCLPIC_MPLBEHHLFJI_OFFSET UNITYSDK_OFFSET(0xBB36620)
#define BDKNHKCLPIC_OFJKCPKFEAG_OFFSET UNITYSDK_OFFSET(0xBB36820)
#define BDKNHKCLPIC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBB368B0)

namespace offsets {
struct BDKNHKCLPIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66463u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RouteRecordMap_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsNewRecord_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB36950u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xBB365B0u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xBB365C0u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xBB365D0u;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xBB365E0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xBB365F0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewRecord = 0xBB36600u;
    static constexpr ::std::uintptr_t kRva_get_RouteRecordMap = 0xBB36610u;
    static constexpr ::std::uintptr_t kRva_MPLBEHHLFJI = 0xBB36620u;
    static constexpr ::std::uintptr_t kRva_OFJKCPKFEAG = 0xBB36820u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xBB368B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDKNHKCLPIC_TypeDefinitionIndex = 66463u;
#pragma pack(push, 1)
class BDKNHKCLPIC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>* m_RouteRecordMap_k_u_BackingField; // 0x10
    ::RPG::Client::ExpeditionBattleReportSourceType m_SourceType_k_u_BackingField; // 0x18
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsNewRecord_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB36950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xBB365B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xBB365C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceType = ::RPG::Client::ExpeditionBattleReportSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xBB365D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::RPG::Client::ExpeditionBattleReportSourceType get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleReportSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleReportSourceType, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xBB365E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::RPG::Client::ExpeditionBattleReportSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleReportSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xBB365F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xBB36600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewRecord"; using Fn = Fn_set_IsNewRecord; };
    ::System::Void set_IsNewRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_SET_ISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_SET_ISNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteRecordMap = ::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteRecordMap { static constexpr ::std::uintptr_t rva = 0xBB36610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteRecordMap"; using Fn = Fn_get_RouteRecordMap; };
    ::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>* get_RouteRecordMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_GET_ROUTERECORDMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_GET_ROUTERECORDMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPLBEHHLFJI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MPLBEHHLFJI { static constexpr ::std::uintptr_t rva = 0xBB36620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLBEHHLFJI"; using Fn = Fn_MPLBEHHLFJI; };
    ::System::UInt32 MPLBEHHLFJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_MPLBEHHLFJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_MPLBEHHLFJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFJKCPKFEAG = ::RPG::Client::ExpeditionBattleRank (*)(void*, const ::MethodInfo*);
    struct Hook_OFJKCPKFEAG { static constexpr ::std::uintptr_t rva = 0xBB36820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFJKCPKFEAG"; using Fn = Fn_OFJKCPKFEAG; };
    ::RPG::Client::ExpeditionBattleRank OFJKCPKFEAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_OFJKCPKFEAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_OFJKCPKFEAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xBB368B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDKNHKCLPIC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDKNHKCLPIC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDKNHKCLPIC) == 0x28, "BDKNHKCLPIC size mismatch");
static_assert(offsetof(BDKNHKCLPIC, m_RouteRecordMap_k_u_BackingField) == 0x10, "BDKNHKCLPIC.m_RouteRecordMap_k_u_BackingField offset mismatch");
static_assert(offsetof(BDKNHKCLPIC, m_SourceType_k_u_BackingField) == 0x18, "BDKNHKCLPIC.m_SourceType_k_u_BackingField offset mismatch");
static_assert(offsetof(BDKNHKCLPIC, m_MapID_k_u_BackingField) == 0x1C, "BDKNHKCLPIC.m_MapID_k_u_BackingField offset mismatch");
static_assert(offsetof(BDKNHKCLPIC, m_IsNewRecord_k_u_BackingField) == 0x20, "BDKNHKCLPIC.m_IsNewRecord_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
