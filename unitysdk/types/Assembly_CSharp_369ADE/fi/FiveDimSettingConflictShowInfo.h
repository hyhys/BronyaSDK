#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE3443C0)
#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE344330)
#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0xE3443D0)
#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_SET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0xE3443E0)
#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GET_CONFLICTACTIONNAME_OFFSET UNITYSDK_OFFSET(0xE3443F0)
#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_SET_CONFLICTACTIONNAME_OFFSET UNITYSDK_OFFSET(0xE344400)
#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE344410)
#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GETSETTINGCONFLICTDESC_OFFSET UNITYSDK_OFFSET(0xE344460)
#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GETCONFLICTTIPSDESC_OFFSET UNITYSDK_OFFSET(0xE3448B0)
#define RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GETAPPLYINFODESC_OFFSET UNITYSDK_OFFSET(0xE344C10)

namespace RPG::Client {
namespace offsets {
struct FiveDimSettingConflictShowInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66847u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConflictActionName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ActionName_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3443C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE344330u;
    static constexpr ::std::uintptr_t kRva_get_ActionName = 0xE3443D0u;
    static constexpr int kSlot_get_ActionName = 4;
    static constexpr ::std::uintptr_t kRva_set_ActionName = 0xE3443E0u;
    static constexpr ::std::uintptr_t kRva_get_ConflictActionName = 0xE3443F0u;
    static constexpr ::std::uintptr_t kRva_set_ConflictActionName = 0xE344400u;
    static constexpr ::std::uintptr_t kRva_get_u_GroupID = 0xE344410u;
    static constexpr ::std::uintptr_t kRva_GetSettingConflictDesc = 0xE344460u;
    static constexpr int kSlot_GetSettingConflictDesc = 5;
    static constexpr ::std::uintptr_t kRva_GetConflictTipsDesc = 0xE3448B0u;
    static constexpr int kSlot_GetConflictTipsDesc = 6;
    static constexpr ::std::uintptr_t kRva_GetApplyInfoDesc = 0xE344C10u;
    static constexpr int kSlot_GetApplyInfoDesc = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSettingConflictShowInfo_TypeDefinitionIndex = 66847u;
#pragma pack(push, 1)
class FiveDimSettingConflictShowInfo : public ::Il2CppObject {
public:
    ::System::String* m_ConflictActionName_k_u_BackingField; // 0x10
    ::System::String* m_ActionName_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3443C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FiveDimSettingConflictShowInfo* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE344330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FiveDimSettingConflictShowInfo* Create(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimSettingConflictShowInfo* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ActionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionName { static constexpr ::std::uintptr_t rva = 0xE3443D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ActionName"; using Fn = Fn_get_ActionName; };
    ::System::String* get_ActionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GET_ACTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GET_ACTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ActionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ActionName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ActionName { static constexpr ::std::uintptr_t rva = 0xE3443E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionName"; using Fn = Fn_set_ActionName; };
    ::System::Void set_ActionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_SET_ACTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_SET_ACTIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConflictActionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConflictActionName { static constexpr ::std::uintptr_t rva = 0xE3443F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConflictActionName"; using Fn = Fn_get_ConflictActionName; };
    ::System::String* get_ConflictActionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GET_CONFLICTACTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GET_CONFLICTACTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConflictActionName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ConflictActionName { static constexpr ::std::uintptr_t rva = 0xE344400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConflictActionName"; using Fn = Fn_set_ConflictActionName; };
    ::System::Void set_ConflictActionName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_SET_CONFLICTACTIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_SET_CONFLICTACTIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GroupID { static constexpr ::std::uintptr_t rva = 0xE344410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GroupID"; using Fn = Fn_get_u_GroupID; };
    ::System::UInt32 get_u_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSettingConflictDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSettingConflictDesc { static constexpr ::std::uintptr_t rva = 0xE344460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetSettingConflictDesc"; using Fn = Fn_GetSettingConflictDesc; };
    ::System::String* GetSettingConflictDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GETSETTINGCONFLICTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GETSETTINGCONFLICTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetSettingConflictDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetConflictTipsDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConflictTipsDesc { static constexpr ::std::uintptr_t rva = 0xE3448B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetConflictTipsDesc"; using Fn = Fn_GetConflictTipsDesc; };
    ::System::String* GetConflictTipsDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GETCONFLICTTIPSDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GETCONFLICTTIPSDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetConflictTipsDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetApplyInfoDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetApplyInfoDesc { static constexpr ::std::uintptr_t rva = 0xE344C10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetApplyInfoDesc"; using Fn = Fn_GetApplyInfoDesc; };
    ::System::String* GetApplyInfoDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GETAPPLYINFODESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMSETTINGCONFLICTSHOWINFO_GETAPPLYINFODESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetApplyInfoDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSettingConflictShowInfo) == 0x20, "FiveDimSettingConflictShowInfo size mismatch");
static_assert(offsetof(FiveDimSettingConflictShowInfo, m_ConflictActionName_k_u_BackingField) == 0x10, "FiveDimSettingConflictShowInfo.m_ConflictActionName_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimSettingConflictShowInfo, m_ActionName_k_u_BackingField) == 0x18, "FiveDimSettingConflictShowInfo.m_ActionName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
