#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDAF040)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_WORKID_OFFSET UNITYSDK_OFFSET(0xDDAEF70)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_WORKID_OFFSET UNITYSDK_OFFSET(0xDDAEF80)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDDAEF90)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_HPREMAINING_OFFSET UNITYSDK_OFFSET(0xDDAEFE0)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_HPREMAINING_OFFSET UNITYSDK_OFFSET(0xDDAEFF0)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xDDAF000)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0xDDAF010)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_TURNCOST_OFFSET UNITYSDK_OFFSET(0xDDAF020)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_TURNCOST_OFFSET UNITYSDK_OFFSET(0xDDAF030)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDDAE730)
#define RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xDDAF050)

namespace RPG::Client {
namespace offsets {
struct ChimeraBattleWorkRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66073u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TurnCost_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HPRemaining_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_WorkID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsDirty_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDAF040u;
    static constexpr ::std::uintptr_t kRva_get_WorkID = 0xDDAEF70u;
    static constexpr ::std::uintptr_t kRva_set_WorkID = 0xDDAEF80u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDDAEF90u;
    static constexpr ::std::uintptr_t kRva_get_HPRemaining = 0xDDAEFE0u;
    static constexpr ::std::uintptr_t kRva_set_HPRemaining = 0xDDAEFF0u;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0xDDAF000u;
    static constexpr ::std::uintptr_t kRva_set_IsDirty = 0xDDAF010u;
    static constexpr ::std::uintptr_t kRva_get_TurnCost = 0xDDAF020u;
    static constexpr ::std::uintptr_t kRva_set_TurnCost = 0xDDAF030u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDAE730u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDDAF050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleWorkRecordData_TypeDefinitionIndex = 66073u;
#pragma pack(push, 1)
class ChimeraBattleWorkRecordData : public ::Il2CppObject {
public:
    ::System::UInt32 m_TurnCost_k_u_BackingField; // 0x10
    ::System::Int32 m_HPRemaining_k_u_BackingField; // 0x14
    ::System::UInt32 m_WorkID_k_u_BackingField; // 0x18
    ::System::Boolean m_IsDirty_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDAF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkID { static constexpr ::std::uintptr_t rva = 0xDDAEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkID"; using Fn = Fn_get_WorkID; };
    ::System::UInt32 get_WorkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_WORKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_WORKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkID { static constexpr ::std::uintptr_t rva = 0xDDAEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkID"; using Fn = Fn_set_WorkID; };
    ::System::Void set_WorkID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_WORKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_WORKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDDAEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HPRemaining = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPRemaining { static constexpr ::std::uintptr_t rva = 0xDDAEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPRemaining"; using Fn = Fn_get_HPRemaining; };
    ::System::Int32 get_HPRemaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_HPREMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_HPREMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPRemaining = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HPRemaining { static constexpr ::std::uintptr_t rva = 0xDDAEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPRemaining"; using Fn = Fn_set_HPRemaining; };
    ::System::Void set_HPRemaining(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_HPREMAINING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_HPREMAINING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0xDDAF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDirty { static constexpr ::std::uintptr_t rva = 0xDDAF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDirty"; using Fn = Fn_set_IsDirty; };
    ::System::Void set_IsDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_ISDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_ISDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TurnCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnCost { static constexpr ::std::uintptr_t rva = 0xDDAF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnCost"; using Fn = Fn_get_TurnCost; };
    ::System::UInt32 get_TurnCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_TURNCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_GET_TURNCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TurnCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TurnCost { static constexpr ::std::uintptr_t rva = 0xDDAF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TurnCost"; using Fn = Fn_set_TurnCost; };
    ::System::Void set_TurnCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_TURNCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_SET_TURNCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraBattleWorkRecordData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDAE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraBattleWorkRecordData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraBattleWorkRecordData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::KDKHADGLIPJ*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDDAF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::KDKHADGLIPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDKHADGLIPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEWORKRECORDDATA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleWorkRecordData) == 0x20, "ChimeraBattleWorkRecordData size mismatch");
static_assert(offsetof(ChimeraBattleWorkRecordData, m_TurnCost_k_u_BackingField) == 0x10, "ChimeraBattleWorkRecordData.m_TurnCost_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleWorkRecordData, m_HPRemaining_k_u_BackingField) == 0x14, "ChimeraBattleWorkRecordData.m_HPRemaining_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleWorkRecordData, m_WorkID_k_u_BackingField) == 0x18, "ChimeraBattleWorkRecordData.m_WorkID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleWorkRecordData, m_IsDirty_k_u_BackingField) == 0x1C, "ChimeraBattleWorkRecordData.m_IsDirty_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
