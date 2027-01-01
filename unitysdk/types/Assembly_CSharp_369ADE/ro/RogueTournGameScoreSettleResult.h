#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF415930)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xF415940)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xF415950)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_VALUEEXTRA_OFFSET UNITYSDK_OFFSET(0xF415960)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_VALUEEXTRA_OFFSET UNITYSDK_OFFSET(0xF415970)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_ISREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xF415980)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_ISREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xF415990)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xF4159A0)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xF4159B0)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_ITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xF4159C0)
#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_ITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xF4159D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournGameScoreSettleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70990u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsReachLimit_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ItemName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ValueExtra_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF415930u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xF415940u;
    static constexpr int kSlot_get_Value = 4;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xF415950u;
    static constexpr ::std::uintptr_t kRva_get_ValueExtra = 0xF415960u;
    static constexpr int kSlot_get_ValueExtra = 5;
    static constexpr ::std::uintptr_t kRva_set_ValueExtra = 0xF415970u;
    static constexpr ::std::uintptr_t kRva_get_IsReachLimit = 0xF415980u;
    static constexpr int kSlot_get_IsReachLimit = 6;
    static constexpr ::std::uintptr_t kRva_set_IsReachLimit = 0xF415990u;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0xF4159A0u;
    static constexpr int kSlot_get_ItemName = 7;
    static constexpr ::std::uintptr_t kRva_set_ItemName = 0xF4159B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemIconPath = 0xF4159C0u;
    static constexpr int kSlot_get_ItemIconPath = 8;
    static constexpr ::std::uintptr_t kRva_set_ItemIconPath = 0xF4159D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournGameScoreSettleResult_TypeDefinitionIndex = 70990u;
#pragma pack(push, 1)
class RogueTournGameScoreSettleResult : public ::Il2CppObject {
public:
    ::System::String* m_ItemIconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_Value_k_u_BackingField; // 0x18
    ::System::Boolean m_IsReachLimit_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::TextID m_ItemName_k_u_BackingField; // 0x20
    ::System::UInt32 m_ValueExtra_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF415930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xF415940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xF415950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ValueExtra = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueExtra { static constexpr ::std::uintptr_t rva = 0xF415960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ValueExtra"; using Fn = Fn_get_ValueExtra; };
    ::System::UInt32 get_ValueExtra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_VALUEEXTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_VALUEEXTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ValueExtra() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_ValueExtra = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ValueExtra { static constexpr ::std::uintptr_t rva = 0xF415970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValueExtra"; using Fn = Fn_set_ValueExtra; };
    ::System::Void set_ValueExtra(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_VALUEEXTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_VALUEEXTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReachLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReachLimit { static constexpr ::std::uintptr_t rva = 0xF415980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsReachLimit"; using Fn = Fn_get_IsReachLimit; };
    ::System::Boolean get_IsReachLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_ISREACHLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_ISREACHLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReachLimit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsReachLimit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReachLimit { static constexpr ::std::uintptr_t rva = 0xF415990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReachLimit"; using Fn = Fn_set_IsReachLimit; };
    ::System::Void set_IsReachLimit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_ISREACHLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_ISREACHLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0xF4159A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ItemName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_ItemName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ItemName { static constexpr ::std::uintptr_t rva = 0xF4159B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemName"; using Fn = Fn_set_ItemName; };
    ::System::Void set_ItemName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_ITEMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_ITEMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIconPath { static constexpr ::std::uintptr_t rva = 0xF4159C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ItemIconPath"; using Fn = Fn_get_ItemIconPath; };
    ::System::String* get_ItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_ITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_GET_ITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ItemIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ItemIconPath { static constexpr ::std::uintptr_t rva = 0xF4159D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemIconPath"; using Fn = Fn_set_ItemIconPath; };
    ::System::Void set_ItemIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_ITEMICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULT_SET_ITEMICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournGameScoreSettleResult) == 0x38, "RogueTournGameScoreSettleResult size mismatch");
static_assert(offsetof(RogueTournGameScoreSettleResult, m_ItemIconPath_k_u_BackingField) == 0x10, "RogueTournGameScoreSettleResult.m_ItemIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGameScoreSettleResult, m_Value_k_u_BackingField) == 0x18, "RogueTournGameScoreSettleResult.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGameScoreSettleResult, m_IsReachLimit_k_u_BackingField) == 0x1C, "RogueTournGameScoreSettleResult.m_IsReachLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGameScoreSettleResult, m_ItemName_k_u_BackingField) == 0x20, "RogueTournGameScoreSettleResult.m_ItemName_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGameScoreSettleResult, m_ValueExtra_k_u_BackingField) == 0x30, "RogueTournGameScoreSettleResult.m_ValueExtra_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
