#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF48BCF0)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_SLOTCNT_OFFSET UNITYSDK_OFFSET(0xF48BC90)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_SLOTCNT_OFFSET UNITYSDK_OFFSET(0xF48BCA0)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_PRESLOTCNT_OFFSET UNITYSDK_OFFSET(0xF48BCB0)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_PRESLOTCNT_OFFSET UNITYSDK_OFFSET(0xF48BCC0)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_PROPENTITYID_OFFSET UNITYSDK_OFFSET(0xF48BCD0)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_PROPENTITYID_OFFSET UNITYSDK_OFFSET(0xF48BCE0)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_REFRESH_OFFSET UNITYSDK_OFFSET(0xF48BD20)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GETFUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF48BD80)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GETFUNCID_OFFSET UNITYSDK_OFFSET(0xF48BDD0)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_OPENFUNCUIPAGE_OFFSET UNITYSDK_OFFSET(0xF48BE10)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF48BE60)
#define RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF48BE70)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchHexEquipment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDisable_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FuncID = 0x14u;
    static constexpr ::std::size_t kField_m_PropEntityID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PreSlotCnt_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_SlotCnt_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48BCF0u;
    static constexpr ::std::uintptr_t kRva_get_SlotCnt = 0xF48BC90u;
    static constexpr ::std::uintptr_t kRva_set_SlotCnt = 0xF48BCA0u;
    static constexpr ::std::uintptr_t kRva_get_PreSlotCnt = 0xF48BCB0u;
    static constexpr ::std::uintptr_t kRva_set_PreSlotCnt = 0xF48BCC0u;
    static constexpr ::std::uintptr_t kRva_get_PropEntityID = 0xF48BCD0u;
    static constexpr ::std::uintptr_t kRva_set_PropEntityID = 0xF48BCE0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF48BD20u;
    static constexpr ::std::uintptr_t kRva_GetFuncType = 0xF48BD80u;
    static constexpr int kSlot_GetFuncType = 4;
    static constexpr ::std::uintptr_t kRva_GetFuncID = 0xF48BDD0u;
    static constexpr int kSlot_GetFuncID = 5;
    static constexpr ::std::uintptr_t kRva_OpenFuncUIPage = 0xF48BE10u;
    static constexpr int kSlot_OpenFuncUIPage = 6;
    static constexpr ::std::uintptr_t kRva_get_IsDisable = 0xF48BE60u;
    static constexpr int kSlot_get_IsDisable = 7;
    static constexpr ::std::uintptr_t kRva_set_IsDisable = 0xF48BE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchHexEquipment_TypeDefinitionIndex = 70502u;
#pragma pack(push, 1)
class RogueWorkBenchHexEquipment : public ::Il2CppObject {
public:
    ::System::Boolean m_IsDisable_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_FuncID; // 0x14
    ::System::UInt32 m_PropEntityID_k_u_BackingField; // 0x18
    ::System::UInt32 m_PreSlotCnt_k_u_BackingField; // 0x1C
    ::System::UInt32 m_SlotCnt_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::LPODFEEGDOB*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::LPODFEEGDOB* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::LPODFEEGDOB*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SlotCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotCnt { static constexpr ::std::uintptr_t rva = 0xF48BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotCnt"; using Fn = Fn_get_SlotCnt; };
    ::System::UInt32 get_SlotCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_SLOTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_SLOTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotCnt { static constexpr ::std::uintptr_t rva = 0xF48BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotCnt"; using Fn = Fn_set_SlotCnt; };
    ::System::Void set_SlotCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_SLOTCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_SLOTCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreSlotCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreSlotCnt { static constexpr ::std::uintptr_t rva = 0xF48BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreSlotCnt"; using Fn = Fn_get_PreSlotCnt; };
    ::System::UInt32 get_PreSlotCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_PRESLOTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_PRESLOTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreSlotCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PreSlotCnt { static constexpr ::std::uintptr_t rva = 0xF48BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreSlotCnt"; using Fn = Fn_set_PreSlotCnt; };
    ::System::Void set_PreSlotCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_PRESLOTCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_PRESLOTCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropEntityID { static constexpr ::std::uintptr_t rva = 0xF48BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropEntityID"; using Fn = Fn_get_PropEntityID; };
    ::System::UInt32 get_PropEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_PROPENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_PROPENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PropEntityID { static constexpr ::std::uintptr_t rva = 0xF48BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropEntityID"; using Fn = Fn_set_PropEntityID; };
    ::System::Void set_PropEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_PROPENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_PROPENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchHexEquipment*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF48BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::Client::RogueWorkBenchHexEquipment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchHexEquipment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFuncType = ::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncType { static constexpr ::std::uintptr_t rva = 0xF48BD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFuncType"; using Fn = Fn_GetFuncType; };
    ::RPG::GameCore::RogueWorkbenchFuncType GetFuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GETFUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GETFUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueWorkbenchFuncType CallVirtual_GetFuncType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueWorkbenchFuncType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetFuncID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncID { static constexpr ::std::uintptr_t rva = 0xF48BDD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFuncID"; using Fn = Fn_GetFuncID; };
    ::System::UInt32 GetFuncID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GETFUNCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GETFUNCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetFuncID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OpenFuncUIPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenFuncUIPage { static constexpr ::std::uintptr_t rva = 0xF48BE10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OpenFuncUIPage"; using Fn = Fn_OpenFuncUIPage; };
    ::RPG::Client::LuaUIController* OpenFuncUIPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_OPENFUNCUIPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_OPENFUNCUIPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_OpenFuncUIPage(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_IsDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisable { static constexpr ::std::uintptr_t rva = 0xF48BE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsDisable"; using Fn = Fn_get_IsDisable; };
    ::System::Boolean get_IsDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_ISDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_GET_ISDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisable { static constexpr ::std::uintptr_t rva = 0xF48BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisable"; using Fn = Fn_set_IsDisable; };
    ::System::Void set_IsDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_ISDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHHEXEQUIPMENT_SET_ISDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchHexEquipment) == 0x28, "RogueWorkBenchHexEquipment size mismatch");
static_assert(offsetof(RogueWorkBenchHexEquipment, m_IsDisable_k_u_BackingField) == 0x10, "RogueWorkBenchHexEquipment.m_IsDisable_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchHexEquipment, m_FuncID) == 0x14, "RogueWorkBenchHexEquipment.m_FuncID offset mismatch");
static_assert(offsetof(RogueWorkBenchHexEquipment, m_PropEntityID_k_u_BackingField) == 0x18, "RogueWorkBenchHexEquipment.m_PropEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchHexEquipment, m_PreSlotCnt_k_u_BackingField) == 0x1C, "RogueWorkBenchHexEquipment.m_PreSlotCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueWorkBenchHexEquipment, m_SlotCnt_k_u_BackingField) == 0x20, "RogueWorkBenchHexEquipment.m_SlotCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
