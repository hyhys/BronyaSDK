#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePixAirPendingAction.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEF63050)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_START_OFFSET UNITYSDK_OFFSET(0xEF63060)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xEF63150)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_GET_SETTLEMENTDATA_OFFSET UNITYSDK_OFFSET(0xEF63260)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_SET_SETTLEMENTDATA_OFFSET UNITYSDK_OFFSET(0xEF63270)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_GET_NODECASE_OFFSET UNITYSDK_OFFSET(0xEF63280)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameSettlementAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83978u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SettlementData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF63050u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEF63060u;
    static constexpr int kSlot_Start = 8;
    static constexpr ::std::uintptr_t kRva_Finish = 0xEF63150u;
    static constexpr int kSlot_Finish = 9;
    static constexpr ::std::uintptr_t kRva_get_SettlementData = 0xEF63260u;
    static constexpr ::std::uintptr_t kRva_set_SettlementData = 0xEF63270u;
    static constexpr ::std::uintptr_t kRva_get_NodeCase = 0xEF63280u;
    static constexpr int kSlot_get_NodeCase = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameSettlementAction_TypeDefinitionIndex = 83978u;
#pragma pack(push, 1)
class PixAirGameSettlementAction : public ::RPG::Client::PixAir::BasePixAirPendingAction {
public:
    ::RPG::Client::PixAir::PixAirGameSettlementData* m_SettlementData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirGameSettlementData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF63050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::PixAir::PixAirGameSettlementData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::PixAir::PixAirGameSettlementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEF63060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xEF63150u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SettlementData = ::RPG::Client::PixAir::PixAirGameSettlementData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettlementData { static constexpr ::std::uintptr_t rva = 0xEF63260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettlementData"; using Fn = Fn_get_SettlementData; };
    ::RPG::Client::PixAir::PixAirGameSettlementData* get_SettlementData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_GET_SETTLEMENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameSettlementData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_GET_SETTLEMENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettlementData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSettlementData*, const ::MethodInfo*);
    struct Hook_set_SettlementData { static constexpr ::std::uintptr_t rva = 0xEF63270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettlementData"; using Fn = Fn_set_SettlementData; };
    ::System::Void set_SettlementData(::RPG::Client::PixAir::PixAirGameSettlementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_SET_SETTLEMENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSettlementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_SET_SETTLEMENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeCase = ::RPG::Client::PixAir::PixAirNodeCase (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeCase { static constexpr ::std::uintptr_t rva = 0xEF63280u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NodeCase"; using Fn = Fn_get_NodeCase; };
    ::RPG::Client::PixAir::PixAirNodeCase get_NodeCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_GET_NODECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeCase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTACTION_GET_NODECASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirNodeCase CallVirtual_get_NodeCase() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirNodeCase>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameSettlementAction) == 0x20, "PixAirGameSettlementAction size mismatch");
static_assert(offsetof(PixAirGameSettlementAction, m_SettlementData_k_u_BackingField) == 0x18, "PixAirGameSettlementAction.m_SettlementData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
