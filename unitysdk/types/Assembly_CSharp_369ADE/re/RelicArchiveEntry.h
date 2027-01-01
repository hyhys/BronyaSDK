#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseArchiveEntry.h"

#define RPG_CLIENT_RELICARCHIVEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xF28B150)
#define RPG_CLIENT_RELICARCHIVEENTRY_ISTYPEUNLOCK_OFFSET UNITYSDK_OFFSET(0xF28B160)
#define RPG_CLIENT_RELICARCHIVEENTRY_ADDUNLOCKTYPE_OFFSET UNITYSDK_OFFSET(0xF28ADC0)
#define RPG_CLIENT_RELICARCHIVEENTRY_ONRELICTYPECLICK_OFFSET UNITYSDK_OFFSET(0xF28B210)
#define RPG_CLIENT_RELICARCHIVEENTRY_CLEARALLNEWSTATUS_OFFSET UNITYSDK_OFFSET(0xF28B2F0)
#define RPG_CLIENT_RELICARCHIVEENTRY_GETREDDOTKEYBYRELICTYPE_OFFSET UNITYSDK_OFFSET(0xF28B1C0)
#define RPG_CLIENT_RELICARCHIVEENTRY_RESET_OFFSET UNITYSDK_OFFSET(0xF28B340)
#define RPG_CLIENT_RELICARCHIVEENTRY_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF28AB90)
#define RPG_CLIENT_RELICARCHIVEENTRY_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xF28B420)
#define RPG_CLIENT_RELICARCHIVEENTRY_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF28B4E0)

namespace RPG::Client {
namespace offsets {
struct RelicArchiveEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65025u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_AllNewRelicType = 0x28u;
    static constexpr ::std::size_t kField_m_UnlockTypeSet = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF28B150u;
    static constexpr ::std::uintptr_t kRva_IsTypeUnlock = 0xF28B160u;
    static constexpr ::std::uintptr_t kRva_AddUnlockType = 0xF28ADC0u;
    static constexpr ::std::uintptr_t kRva_OnRelicTypeClick = 0xF28B210u;
    static constexpr ::std::uintptr_t kRva_ClearAllNewStatus = 0xF28B2F0u;
    static constexpr ::std::uintptr_t kRva_GetRedDotKeyByRelicType = 0xF28B1C0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF28B340u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF28AB90u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xF28B420u;
    static constexpr int kSlot_get_TotalProgress = 11;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xF28B4E0u;
    static constexpr int kSlot_get_CurProgress = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicArchiveEntry_TypeDefinitionIndex = 65025u;
#pragma pack(push, 1)
class RelicArchiveEntry : public ::RPG::Client::BaseArchiveEntry {
public:
    ::RPG::GameCore::RelicSetConfigRow* m_Row; // 0x20
    ::Il2CppList<::System::UInt32>* AllNewRelicType; // 0x28
    ::Il2CppObject* m_UnlockTypeSet; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF28B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTypeUnlock = ::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_IsTypeUnlock { static constexpr ::std::uintptr_t rva = 0xF28B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTypeUnlock"; using Fn = Fn_IsTypeUnlock; };
    ::System::Boolean IsTypeUnlock(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_ISTYPEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_ISTYPEUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUnlockType = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddUnlockType { static constexpr ::std::uintptr_t rva = 0xF28ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUnlockType"; using Fn = Fn_AddUnlockType; };
    ::System::Void AddUnlockType(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_ADDUNLOCKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_ADDUNLOCKTYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnRelicTypeClick = ::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_OnRelicTypeClick { static constexpr ::std::uintptr_t rva = 0xF28B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRelicTypeClick"; using Fn = Fn_OnRelicTypeClick; };
    ::System::Void OnRelicTypeClick(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_ONRELICTYPECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_ONRELICTYPECLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllNewStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllNewStatus { static constexpr ::std::uintptr_t rva = 0xF28B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllNewStatus"; using Fn = Fn_ClearAllNewStatus; };
    ::System::Void ClearAllNewStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_CLEARALLNEWSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_CLEARALLNEWSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRedDotKeyByRelicType = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRedDotKeyByRelicType { static constexpr ::std::uintptr_t rva = 0xF28B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRedDotKeyByRelicType"; using Fn = Fn_GetRedDotKeyByRelicType; };
    ::System::UInt32 GetRedDotKeyByRelicType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_GETREDDOTKEYBYRELICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_GETREDDOTKEYBYRELICTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF28B340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Row = ::RPG::GameCore::RelicSetConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF28AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RelicSetConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RelicSetConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xF28B420u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TotalProgress() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xF28B4E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::UInt32 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICARCHIVEENTRY_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICARCHIVEENTRY_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CurProgress() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicArchiveEntry) == 0x38, "RelicArchiveEntry size mismatch");
static_assert(offsetof(RelicArchiveEntry, m_Row) == 0x20, "RelicArchiveEntry.m_Row offset mismatch");
static_assert(offsetof(RelicArchiveEntry, AllNewRelicType) == 0x28, "RelicArchiveEntry.AllNewRelicType offset mismatch");
static_assert(offsetof(RelicArchiveEntry, m_UnlockTypeSet) == 0x30, "RelicArchiveEntry.m_UnlockTypeSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
