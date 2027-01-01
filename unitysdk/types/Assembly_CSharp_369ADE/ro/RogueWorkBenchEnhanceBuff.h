#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xF48A340)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_REFRESH_OFFSET UNITYSDK_OFFSET(0xF48A840)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GETCOSTENERGY_OFFSET UNITYSDK_OFFSET(0xF48AA50)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_REPORTBUFFSELECTION_OFFSET UNITYSDK_OFFSET(0xF48AB20)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GETFUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF48AC20)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GETFUNCID_OFFSET UNITYSDK_OFFSET(0xF48AC70)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_OPENFUNCUIPAGE_OFFSET UNITYSDK_OFFSET(0xF48ACB0)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF48AE10)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_SET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF48AE20)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GET_CURENERGY_OFFSET UNITYSDK_OFFSET(0xF48AE30)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_SET_CURENERGY_OFFSET UNITYSDK_OFFSET(0xF48AE40)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GET_MAXENERGY_OFFSET UNITYSDK_OFFSET(0xF48AE50)
#define RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_SET_MAXENERGY_OFFSET UNITYSDK_OFFSET(0xF48AE60)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchEnhanceBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70499u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CostData = 0x10u;
    static constexpr ::std::size_t kField_m_FuncID = 0x18u;
    static constexpr ::std::size_t kField_m_CurEnergy_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsDisable_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxEnergy_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48A340u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF48A840u;
    static constexpr ::std::uintptr_t kRva_GetCostEnergy = 0xF48AA50u;
    static constexpr ::std::uintptr_t kRva_ReportBuffSelection = 0xF48AB20u;
    static constexpr ::std::uintptr_t kRva_GetFuncType = 0xF48AC20u;
    static constexpr int kSlot_GetFuncType = 4;
    static constexpr ::std::uintptr_t kRva_GetFuncID = 0xF48AC70u;
    static constexpr int kSlot_GetFuncID = 5;
    static constexpr ::std::uintptr_t kRva_OpenFuncUIPage = 0xF48ACB0u;
    static constexpr int kSlot_OpenFuncUIPage = 6;
    static constexpr ::std::uintptr_t kRva_get_IsDisable = 0xF48AE10u;
    static constexpr int kSlot_get_IsDisable = 7;
    static constexpr ::std::uintptr_t kRva_set_IsDisable = 0xF48AE20u;
    static constexpr ::std::uintptr_t kRva_get_CurEnergy = 0xF48AE30u;
    static constexpr ::std::uintptr_t kRva_set_CurEnergy = 0xF48AE40u;
    static constexpr ::std::uintptr_t kRva_get_MaxEnergy = 0xF48AE50u;
    static constexpr ::std::uintptr_t kRva_set_MaxEnergy = 0xF48AE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchEnhanceBuff_TypeDefinitionIndex = 70499u;
#pragma pack(push, 1)
class RogueWorkBenchEnhanceBuff : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::RogueBuffCategory, ::System::UInt32>* m_CostData; // 0x10
    ::System::UInt32 m_FuncID; // 0x18
    ::System::UInt32 m_CurEnergy_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsDisable_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_MaxEnergy_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::BLICCEHIOLH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::BLICCEHIOLH* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::BLICCEHIOLH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchEnhanceBuff*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF48A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::Client::RogueWorkBenchEnhanceBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchEnhanceBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCostEnergy = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueBuffCategory, const ::MethodInfo*);
    struct Hook_GetCostEnergy { static constexpr ::std::uintptr_t rva = 0xF48AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostEnergy"; using Fn = Fn_GetCostEnergy; };
    ::System::UInt32 GetCostEnergy(::RPG::GameCore::RogueBuffCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GETCOSTENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueBuffCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GETCOSTENERGY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportBuffSelection = ::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*);
    struct Hook_ReportBuffSelection { static constexpr ::std::uintptr_t rva = 0xF48AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBuffSelection"; using Fn = Fn_ReportBuffSelection; };
    ::System::Void ReportBuffSelection(::RPG::Client::RogueBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_REPORTBUFFSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_REPORTBUFFSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFuncType = ::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncType { static constexpr ::std::uintptr_t rva = 0xF48AC20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFuncType"; using Fn = Fn_GetFuncType; };
    ::RPG::GameCore::RogueWorkbenchFuncType GetFuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GETFUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GETFUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueWorkbenchFuncType CallVirtual_GetFuncType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueWorkbenchFuncType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetFuncID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncID { static constexpr ::std::uintptr_t rva = 0xF48AC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFuncID"; using Fn = Fn_GetFuncID; };
    ::System::UInt32 GetFuncID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GETFUNCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GETFUNCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetFuncID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OpenFuncUIPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenFuncUIPage { static constexpr ::std::uintptr_t rva = 0xF48ACB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OpenFuncUIPage"; using Fn = Fn_OpenFuncUIPage; };
    ::RPG::Client::LuaUIController* OpenFuncUIPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_OPENFUNCUIPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_OPENFUNCUIPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_OpenFuncUIPage(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_IsDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisable { static constexpr ::std::uintptr_t rva = 0xF48AE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsDisable"; using Fn = Fn_get_IsDisable; };
    ::System::Boolean get_IsDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GET_ISDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GET_ISDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisable { static constexpr ::std::uintptr_t rva = 0xF48AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisable"; using Fn = Fn_set_IsDisable; };
    ::System::Void set_IsDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_SET_ISDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_SET_ISDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurEnergy = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEnergy { static constexpr ::std::uintptr_t rva = 0xF48AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEnergy"; using Fn = Fn_get_CurEnergy; };
    ::System::UInt32 get_CurEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GET_CURENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GET_CURENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurEnergy = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurEnergy { static constexpr ::std::uintptr_t rva = 0xF48AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurEnergy"; using Fn = Fn_set_CurEnergy; };
    ::System::Void set_CurEnergy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_SET_CURENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_SET_CURENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxEnergy = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEnergy { static constexpr ::std::uintptr_t rva = 0xF48AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxEnergy"; using Fn = Fn_get_MaxEnergy; };
    ::System::UInt32 get_MaxEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GET_MAXENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_GET_MAXENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxEnergy = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxEnergy { static constexpr ::std::uintptr_t rva = 0xF48AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxEnergy"; using Fn = Fn_set_MaxEnergy; };
    ::System::Void set_MaxEnergy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_SET_MAXENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHENHANCEBUFF_SET_MAXENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchEnhanceBuff) == 0x28, "RogueWorkBenchEnhanceBuff size mismatch");
static_assert(offsetof(RogueWorkBenchEnhanceBuff, m_CostData) == 0x10, "RogueWorkBenchEnhanceBuff.m_CostData offset mismatch");
static_assert(offsetof(RogueWorkBenchEnhanceBuff, m_FuncID) == 0x18, "RogueWorkBenchEnhanceBuff.m_FuncID offset mismatch");
static_assert(offsetof(RogueWorkBenchEnhanceBuff, m_CurEnergy_k_u_BackingField) == 0x1C, "RogueWorkBenchEnhanceBuff.m_CurEnergy_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchEnhanceBuff, m_IsDisable_k_u_BackingField) == 0x20, "RogueWorkBenchEnhanceBuff.m_IsDisable_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchEnhanceBuff, m_MaxEnergy_k_u_BackingField) == 0x24, "RogueWorkBenchEnhanceBuff.m_MaxEnergy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
