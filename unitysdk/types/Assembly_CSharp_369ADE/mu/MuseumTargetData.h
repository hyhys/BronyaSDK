#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMTARGETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED0E840)
#define RPG_CLIENT_MUSEUMTARGETDATA_GET_OWNERMUSEUM_OFFSET UNITYSDK_OFFSET(0xED0E7E0)
#define RPG_CLIENT_MUSEUMTARGETDATA_GET_HAVETARGET_OFFSET UNITYSDK_OFFSET(0xED0E7F0)
#define RPG_CLIENT_MUSEUMTARGETDATA_SET_HAVETARGET_OFFSET UNITYSDK_OFFSET(0xED0E800)
#define RPG_CLIENT_MUSEUMTARGETDATA_GET_CURTARGET_OFFSET UNITYSDK_OFFSET(0xED0E810)
#define RPG_CLIENT_MUSEUMTARGETDATA_SET_CURTARGET_OFFSET UNITYSDK_OFFSET(0xED0E820)
#define RPG_CLIENT_MUSEUMTARGETDATA_GET_CHECKTURN_OFFSET UNITYSDK_OFFSET(0xED0E830)
#define RPG_CLIENT_MUSEUMTARGETDATA_SYNCDATA_OFFSET UNITYSDK_OFFSET(0xED0E8E0)
#define RPG_CLIENT_MUSEUMTARGETDATA_SYNCDATA_OFFSET_2 UNITYSDK_OFFSET(0xED08A30)
#define RPG_CLIENT_MUSEUMTARGETDATA_SYNCDATA_OFFSET_3 UNITYSDK_OFFSET(0xED08BD0)

namespace RPG::Client {
namespace offsets {
struct MuseumTargetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69479u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurTarget_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerMuseum_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HaveTarget_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CheckTurn_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0E840u;
    static constexpr ::std::uintptr_t kRva_get_OwnerMuseum = 0xED0E7E0u;
    static constexpr ::std::uintptr_t kRva_get_HaveTarget = 0xED0E7F0u;
    static constexpr ::std::uintptr_t kRva_set_HaveTarget = 0xED0E800u;
    static constexpr ::std::uintptr_t kRva_get_CurTarget = 0xED0E810u;
    static constexpr ::std::uintptr_t kRva_set_CurTarget = 0xED0E820u;
    static constexpr ::std::uintptr_t kRva_get_CheckTurn = 0xED0E830u;
    static constexpr ::std::uintptr_t kRva_SyncData = 0xED0E8E0u;
    static constexpr ::std::uintptr_t kRva_SyncData_2 = 0xED08A30u;
    static constexpr ::std::uintptr_t kRva_SyncData_3 = 0xED08BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumTargetData_TypeDefinitionIndex = 69479u;
#pragma pack(push, 1)
class MuseumTargetData : public ::Il2CppObject {
public:
    ::RPG::Client::MuseumTarget* m_CurTarget_k_u_BackingField; // 0x10
    ::RPG::Client::MuseumData* m_OwnerMuseum_k_u_BackingField; // 0x18
    ::System::Boolean m_HaveTarget_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_CheckTurn_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MuseumData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MuseumData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerMuseum = ::RPG::Client::MuseumData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerMuseum { static constexpr ::std::uintptr_t rva = 0xED0E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerMuseum"; using Fn = Fn_get_OwnerMuseum; };
    ::RPG::Client::MuseumData* get_OwnerMuseum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_GET_OWNERMUSEUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_GET_OWNERMUSEUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HaveTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveTarget { static constexpr ::std::uintptr_t rva = 0xED0E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveTarget"; using Fn = Fn_get_HaveTarget; };
    ::System::Boolean get_HaveTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_GET_HAVETARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_GET_HAVETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HaveTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HaveTarget { static constexpr ::std::uintptr_t rva = 0xED0E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HaveTarget"; using Fn = Fn_set_HaveTarget; };
    ::System::Void set_HaveTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_SET_HAVETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_SET_HAVETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurTarget = ::RPG::Client::MuseumTarget* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTarget { static constexpr ::std::uintptr_t rva = 0xED0E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurTarget"; using Fn = Fn_get_CurTarget; };
    ::RPG::Client::MuseumTarget* get_CurTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_GET_CURTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumTarget* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_GET_CURTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurTarget = ::System::Void (*)(void*, ::RPG::Client::MuseumTarget*, const ::MethodInfo*);
    struct Hook_set_CurTarget { static constexpr ::std::uintptr_t rva = 0xED0E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurTarget"; using Fn = Fn_set_CurTarget; };
    ::System::Void set_CurTarget(::RPG::Client::MuseumTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_SET_CURTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_SET_CURTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CheckTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckTurn { static constexpr ::std::uintptr_t rva = 0xED0E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckTurn"; using Fn = Fn_get_CheckTurn; };
    ::System::UInt32 get_CheckTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_GET_CHECKTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_GET_CHECKTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncData = ::System::Void (*)(void*, ::KPCNNOGGIDO*, const ::MethodInfo*);
    struct Hook_SyncData { static constexpr ::std::uintptr_t rva = 0xED0E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData; };
    ::System::Void SyncData(::KPCNNOGGIDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_SYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCNNOGGIDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_SYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncData_2 = ::System::Void (*)(void*, ::AGFENBLCABB*, const ::MethodInfo*);
    struct Hook_SyncData_2 { static constexpr ::std::uintptr_t rva = 0xED08A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData_2; };
    ::System::Void SyncData_2(::AGFENBLCABB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_SYNCDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGFENBLCABB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_SYNCDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncData_3 = ::System::Void (*)(void*, ::LICMNPOKCMB*, const ::MethodInfo*);
    struct Hook_SyncData_3 { static constexpr ::std::uintptr_t rva = 0xED08BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData_3; };
    ::System::Void SyncData_3(::LICMNPOKCMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMTARGETDATA_SYNCDATA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LICMNPOKCMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMTARGETDATA_SYNCDATA_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumTargetData) == 0x28, "MuseumTargetData size mismatch");
static_assert(offsetof(MuseumTargetData, m_CurTarget_k_u_BackingField) == 0x10, "MuseumTargetData.m_CurTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTargetData, m_OwnerMuseum_k_u_BackingField) == 0x18, "MuseumTargetData.m_OwnerMuseum_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTargetData, m_HaveTarget_k_u_BackingField) == 0x20, "MuseumTargetData.m_HaveTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumTargetData, m_CheckTurn_k_u_BackingField) == 0x24, "MuseumTargetData.m_CheckTurn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
