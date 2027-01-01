#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournMiracleDataBase.h"

#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF414840)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF414860)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xF414ED0)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_ISBROKEN_OFFSET UNITYSDK_OFFSET(0xF414F60)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF414FC0)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_INITFROMROWS_OFFSET UNITYSDK_OFFSET(0xF4150D0)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF414E70)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_GET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xF415420)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_SET_USECOUNT_OFFSET UNITYSDK_OFFSET(0xF415430)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF415440)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xF415450)
#define RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_GET_DYNAMICHINT_OFFSET UNITYSDK_OFFSET(0xF415460)

namespace RPG::Client {
namespace offsets {
struct RogueTournGameMiracleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70824u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlackboardContext = 0x60u;
    static constexpr ::std::size_t kField_m_DynamicHint = 0x68u;
    static constexpr ::std::size_t kField_m_TotalCount_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_UseCount_k_u_BackingField = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF414840u;
    static constexpr ::std::uintptr_t kRva_CreateData = 0xF414860u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF414ED0u;
    static constexpr int kSlot_Clone = 16;
    static constexpr ::std::uintptr_t kRva_IsBroken = 0xF414F60u;
    static constexpr int kSlot_IsBroken = 17;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF414FC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_m_InitFromRows = 0xF4150D0u;
    static constexpr int kSlot_m_InitFromRows = 18;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF414E70u;
    static constexpr ::std::uintptr_t kRva_get_UseCount = 0xF415420u;
    static constexpr int kSlot_get_UseCount = 19;
    static constexpr ::std::uintptr_t kRva_set_UseCount = 0xF415430u;
    static constexpr ::std::uintptr_t kRva_get_TotalCount = 0xF415440u;
    static constexpr int kSlot_get_TotalCount = 20;
    static constexpr ::std::uintptr_t kRva_set_TotalCount = 0xF415450u;
    static constexpr ::std::uintptr_t kRva_get_DynamicHint = 0xF415460u;
    static constexpr int kSlot_get_DynamicHint = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournGameMiracleData_TypeDefinitionIndex = 70824u;
#pragma pack(push, 1)
class RogueTournGameMiracleData : public ::RPG::Client::RogueTournMiracleDataBase {
public:
    ::PNDNFPHFBMK* m_BlackboardContext; // 0x60
    ::GNIGKPBJFOO* m_DynamicHint; // 0x68
    ::System::UInt32 m_TotalCount_k_u_BackingField; // 0x70
    ::System::UInt32 m_UseCount_k_u_BackingField; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF414840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PNDNFPHFBMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNDNFPHFBMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateData = ::RPG::Client::RogueTournGameMiracleData* (*)(::KOFMGCNIMIN*, ::BGCFHJFJGBI*, const ::MethodInfo*);
    struct Hook_CreateData { static constexpr ::std::uintptr_t rva = 0xF414860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateData"; using Fn = Fn_CreateData; };
    static ::RPG::Client::RogueTournGameMiracleData* CreateData(::KOFMGCNIMIN* a1, ::BGCFHJFJGBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournGameMiracleData* (*)(::KOFMGCNIMIN*, ::BGCFHJFJGBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF414ED0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsBroken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBroken { static constexpr ::std::uintptr_t rva = 0xF414F60u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IsBroken"; using Fn = Fn_IsBroken; };
    ::System::Boolean IsBroken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_ISBROKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_ISBROKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBroken() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF414FC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_m_InitFromRows = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournMiracleRow*, ::RPG::GameCore::RogueMiracleDisplayRow*, ::RPG::GameCore::RogueMiracleEffectRow*, const ::MethodInfo*);
    struct Hook_m_InitFromRows { static constexpr ::std::uintptr_t rva = 0xF4150D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_InitFromRows"; using Fn = Fn_m_InitFromRows; };
    ::System::Void m_InitFromRows(::RPG::GameCore::RogueTournMiracleRow* a1, ::RPG::GameCore::RogueMiracleDisplayRow* a2, ::RPG::GameCore::RogueMiracleEffectRow* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_INITFROMROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournMiracleRow*, ::RPG::GameCore::RogueMiracleDisplayRow*, ::RPG::GameCore::RogueMiracleEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_INITFROMROWS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitFromRows(::RPG::GameCore::RogueTournMiracleRow* a1, ::RPG::GameCore::RogueMiracleDisplayRow* a2, ::RPG::GameCore::RogueMiracleEffectRow* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF414E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCount { static constexpr ::std::uintptr_t rva = 0xF415420u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_UseCount"; using Fn = Fn_get_UseCount; };
    ::System::UInt32 get_UseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_GET_USECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_GET_USECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UseCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_UseCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UseCount { static constexpr ::std::uintptr_t rva = 0xF415430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCount"; using Fn = Fn_set_UseCount; };
    ::System::Void set_UseCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_SET_USECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_SET_USECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCount { static constexpr ::std::uintptr_t rva = 0xF415440u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_TotalCount"; using Fn = Fn_get_TotalCount; };
    ::System::UInt32 get_TotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_GET_TOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_GET_TOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TotalCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_set_TotalCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalCount { static constexpr ::std::uintptr_t rva = 0xF415450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCount"; using Fn = Fn_set_TotalCount; };
    ::System::Void set_TotalCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_SET_TOTALCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_SET_TOTALCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DynamicHint = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicHint { static constexpr ::std::uintptr_t rva = 0xF415460u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_DynamicHint"; using Fn = Fn_get_DynamicHint; };
    ::System::String* get_DynamicHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_GET_DYNAMICHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEMIRACLEDATA_GET_DYNAMICHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DynamicHint() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournGameMiracleData) == 0x78, "RogueTournGameMiracleData size mismatch");
static_assert(offsetof(RogueTournGameMiracleData, m_BlackboardContext) == 0x60, "RogueTournGameMiracleData.m_BlackboardContext offset mismatch");
static_assert(offsetof(RogueTournGameMiracleData, m_DynamicHint) == 0x68, "RogueTournGameMiracleData.m_DynamicHint offset mismatch");
static_assert(offsetof(RogueTournGameMiracleData, m_TotalCount_k_u_BackingField) == 0x70, "RogueTournGameMiracleData.m_TotalCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGameMiracleData, m_UseCount_k_u_BackingField) == 0x74, "RogueTournGameMiracleData.m_UseCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
