#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/ClockParkEffectSource.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE22500)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xDE219B0)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_ONNEW_OFFSET UNITYSDK_OFFSET(0xDE21A20)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xDE19330)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GETEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE1FD20)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_REFRESHEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE21A70)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE223A0)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDE223B0)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xDE223C0)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xDE22410)
#define RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_DESCPARAM_OFFSET UNITYSDK_OFFSET(0xDE22480)

namespace RPG::Client {
namespace offsets {
struct ClockParkEffectDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OwnerActionDataItem = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_EffectResult = 0x20u;
    static constexpr ::std::size_t kField_EffectSource = 0x28u;
    static constexpr ::std::size_t kField_m_DiceValue = 0x2Cu;
    static constexpr ::std::size_t kField_EffectID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE22500u;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xDE219B0u;
    static constexpr int kSlot_OnRecycle = 4;
    static constexpr ::std::uintptr_t kRva_OnNew = 0xDE21A20u;
    static constexpr int kSlot_OnNew = 5;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE19330u;
    static constexpr ::std::uintptr_t kRva_GetEffectResult = 0xDE1FD20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshEffectResult = 0xDE21A70u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDE223A0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDE223B0u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0xDE223C0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xDE22410u;
    static constexpr ::std::uintptr_t kRva_get_DescParam = 0xDE22480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkEffectDataItem_TypeDefinitionIndex = 64058u;
#pragma pack(push, 1)
class ClockParkEffectDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::ClockParkActionDataItem* OwnerActionDataItem; // 0x10
    ::RPG::GameCore::ClockParkEffectRow* m_Row_k_u_BackingField; // 0x18
    ::RPG::Client::ClockParkEffectResult* EffectResult; // 0x20
    ::RPG::Client::ClockParkEffectSource EffectSource; // 0x28
    ::System::Int32 m_DiceValue; // 0x2C
    ::System::UInt32 EffectID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE22500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRecycle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xDE219B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Boolean OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_ONRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_ONRECYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNew { static constexpr ::std::uintptr_t rva = 0xDE21A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnNew"; using Fn = Fn_OnNew; };
    ::System::Void OnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_ONNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_ONNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ClockParkEffectSource, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE19330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::ClockParkEffectSource a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::ClockParkEffectSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEffectResult = ::System::Void (*)(::System::UInt32, ::System::Int32, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*);
    struct Hook_GetEffectResult { static constexpr ::std::uintptr_t rva = 0xDE1FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectResult"; using Fn = Fn_GetEffectResult; };
    static ::System::Void GetEffectResult(::System::UInt32 a1, ::System::Int32 a2, ::RPG::Client::ClockParkEffectResult** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GETEFFECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Int32, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GETEFFECTRESULT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshEffectResult = ::System::Void (*)(::RPG::GameCore::ClockParkEffectRow*, ::System::Int32, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*);
    struct Hook_m_RefreshEffectResult { static constexpr ::std::uintptr_t rva = 0xDE21A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshEffectResult"; using Fn = Fn_m_RefreshEffectResult; };
    static ::System::Void m_RefreshEffectResult(::RPG::GameCore::ClockParkEffectRow* a1, ::System::Int32 a2, ::RPG::Client::ClockParkEffectResult** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_REFRESHEFFECTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ClockParkEffectRow*, ::System::Int32, ::RPG::Client::ClockParkEffectResult**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_REFRESHEFFECTRESULT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ClockParkEffectRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDE223A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ClockParkEffectRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkEffectRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkEffectRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDE223B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::ClockParkEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectType = ::RPG::GameCore::ClockParkEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0xDE223C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::RPG::GameCore::ClockParkEffectType get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xDE22410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParam { static constexpr ::std::uintptr_t rva = 0xDE22480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParam"; using Fn = Fn_get_DescParam; };
    ::System::UInt32 get_DescParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_DESCPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTDATAITEM_GET_DESCPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkEffectDataItem) == 0x38, "ClockParkEffectDataItem size mismatch");
static_assert(offsetof(ClockParkEffectDataItem, OwnerActionDataItem) == 0x10, "ClockParkEffectDataItem.OwnerActionDataItem offset mismatch");
static_assert(offsetof(ClockParkEffectDataItem, m_Row_k_u_BackingField) == 0x18, "ClockParkEffectDataItem.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkEffectDataItem, EffectResult) == 0x20, "ClockParkEffectDataItem.EffectResult offset mismatch");
static_assert(offsetof(ClockParkEffectDataItem, EffectSource) == 0x28, "ClockParkEffectDataItem.EffectSource offset mismatch");
static_assert(offsetof(ClockParkEffectDataItem, m_DiceValue) == 0x2C, "ClockParkEffectDataItem.m_DiceValue offset mismatch");
static_assert(offsetof(ClockParkEffectDataItem, EffectID) == 0x30, "ClockParkEffectDataItem.EffectID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
