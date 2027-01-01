#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define LPCANKBCPBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E6F40)
#define LPCANKBCPBD_INIT_OFFSET UNITYSDK_OFFSET(0xC7E6FE0)
#define LPCANKBCPBD_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xC7E7030)
#define LPCANKBCPBD_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xC7E7070)
#define LPCANKBCPBD_GLFAJANNNCF_OFFSET UNITYSDK_OFFSET(0xC7E7150)
#define LPCANKBCPBD_LKDBMKACOFE_OFFSET UNITYSDK_OFFSET(0xC7E7320)
#define LPCANKBCPBD_MHCMPMILKIH_OFFSET UNITYSDK_OFFSET(0xC7E71D0)
#define LPCANKBCPBD_PHMEJCNENGB_OFFSET UNITYSDK_OFFSET(0xC7E86F0)
#define LPCANKBCPBD_HNFDPFJOKKL_OFFSET UNITYSDK_OFFSET(0xC7E8910)
#define LPCANKBCPBD_OFCNAGOFOKB_OFFSET UNITYSDK_OFFSET(0xC7E8A80)
#define LPCANKBCPBD_KDKFBMIINHP_OFFSET UNITYSDK_OFFSET(0xC7E8AE0)
#define LPCANKBCPBD_ENJFHPHJMMK_OFFSET UNITYSDK_OFFSET(0xC7E7C90)
#define LPCANKBCPBD_PAGNEKKCHML_OFFSET UNITYSDK_OFFSET(0xC7E8B20)
#define LPCANKBCPBD_EPGHHDPDFFE_OFFSET UNITYSDK_OFFSET(0xC7E8BF0)
#define LPCANKBCPBD_GET_ISLUARUNENABLE_OFFSET UNITYSDK_OFFSET(0xC7E8C30)
#define LPCANKBCPBD_SET_ISLUARUNENABLE_OFFSET UNITYSDK_OFFSET(0xC7E8C40)

namespace offsets {
struct LPCANKBCPBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68910u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNFIHKCPGPH = 0x10u;
    static constexpr ::std::size_t kField_IBHJFFNMKKD = 0x18u;
    static constexpr ::std::size_t kField_AFDEHLAAFKB = 0x20u;
    static constexpr ::std::size_t kField_m_IsLuaRunEnable_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_EHEPCDFLBMH = 0x2Cu;
    static constexpr ::std::size_t kField_OOCKPBFDCLK = 0x30u;
    static constexpr ::std::size_t kField_PBONMMFLBCP = 0x34u;
    static constexpr ::std::size_t kField_LLICGDGPMJL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E6F40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xC7E6FE0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xC7E7030u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xC7E7070u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_GLFAJANNNCF = 0xC7E7150u;
    static constexpr ::std::uintptr_t kRva_LKDBMKACOFE = 0xC7E7320u;
    static constexpr ::std::uintptr_t kRva_MHCMPMILKIH = 0xC7E71D0u;
    static constexpr ::std::uintptr_t kRva_PHMEJCNENGB = 0xC7E86F0u;
    static constexpr ::std::uintptr_t kRva_HNFDPFJOKKL = 0xC7E8910u;
    static constexpr ::std::uintptr_t kRva_OFCNAGOFOKB = 0xC7E8A80u;
    static constexpr ::std::uintptr_t kRva_KDKFBMIINHP = 0xC7E8AE0u;
    static constexpr ::std::uintptr_t kRva_ENJFHPHJMMK = 0xC7E7C90u;
    static constexpr ::std::uintptr_t kRva_PAGNEKKCHML = 0xC7E8B20u;
    static constexpr ::std::uintptr_t kRva_EPGHHDPDFFE = 0xC7E8BF0u;
    static constexpr ::std::uintptr_t kRva_get_IsLuaRunEnable = 0xC7E8C30u;
    static constexpr ::std::uintptr_t kRva_set_IsLuaRunEnable = 0xC7E8C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPCANKBCPBD_TypeDefinitionIndex = 68910u;
#pragma pack(push, 1)
class LPCANKBCPBD : public ::RPG::Client::BaseModule {
public:
    using LuaDataInvokeType = ::LPCANKBCPBD__LuaDataInvokeType;
    ::Il2CppDictionary<::LPCANKBCPBD__LuaDataInvokeType, ::XLua::LuaFunction*>* PNFIHKCPGPH; // 0x10
    ::Il2CppArray<::System::Byte>* IBHJFFNMKKD; // 0x18
    ::XLua::LuaFunction* AFDEHLAAFKB; // 0x20
    ::System::Boolean m_IsLuaRunEnable_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 EHEPCDFLBMH; // 0x2C
    ::System::Single OOCKPBFDCLK; // 0x30
    ::System::Single PBONMMFLBCP; // 0x34
    ::System::UInt32 LLICGDGPMJL; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xC7E6FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xC7E7030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xC7E7070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GLFAJANNNCF = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLFAJANNNCF { static constexpr ::std::uintptr_t rva = 0xC7E7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLFAJANNNCF"; using Fn = Fn_GLFAJANNNCF; };
    ::System::Void GLFAJANNNCF(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_GLFAJANNNCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_GLFAJANNNCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKDBMKACOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKDBMKACOFE { static constexpr ::std::uintptr_t rva = 0xC7E7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKDBMKACOFE"; using Fn = Fn_LKDBMKACOFE; };
    ::System::Void LKDBMKACOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_LKDBMKACOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_LKDBMKACOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHCMPMILKIH = ::System::Void (*)(void*, ::LOKBAGIKJHB*, const ::MethodInfo*);
    struct Hook_MHCMPMILKIH { static constexpr ::std::uintptr_t rva = 0xC7E71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHCMPMILKIH"; using Fn = Fn_MHCMPMILKIH; };
    ::System::Void MHCMPMILKIH(::LOKBAGIKJHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_MHCMPMILKIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOKBAGIKJHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_MHCMPMILKIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHMEJCNENGB = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PHMEJCNENGB { static constexpr ::std::uintptr_t rva = 0xC7E86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHMEJCNENGB"; using Fn = Fn_PHMEJCNENGB; };
    ::System::Void PHMEJCNENGB(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_PHMEJCNENGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_PHMEJCNENGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNFDPFJOKKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNFDPFJOKKL { static constexpr ::std::uintptr_t rva = 0xC7E8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNFDPFJOKKL"; using Fn = Fn_HNFDPFJOKKL; };
    ::System::Void HNFDPFJOKKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_HNFDPFJOKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_HNFDPFJOKKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFCNAGOFOKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFCNAGOFOKB { static constexpr ::std::uintptr_t rva = 0xC7E8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFCNAGOFOKB"; using Fn = Fn_OFCNAGOFOKB; };
    ::System::Void OFCNAGOFOKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_OFCNAGOFOKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_OFCNAGOFOKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDKFBMIINHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDKFBMIINHP { static constexpr ::std::uintptr_t rva = 0xC7E8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKFBMIINHP"; using Fn = Fn_KDKFBMIINHP; };
    ::System::Void KDKFBMIINHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_KDKFBMIINHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_KDKFBMIINHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENJFHPHJMMK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ENJFHPHJMMK { static constexpr ::std::uintptr_t rva = 0xC7E7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJFHPHJMMK"; using Fn = Fn_ENJFHPHJMMK; };
    ::System::Boolean ENJFHPHJMMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_ENJFHPHJMMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_ENJFHPHJMMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGNEKKCHML = ::System::Void (*)(void*, ::LPCANKBCPBD__LuaDataInvokeType, const ::MethodInfo*);
    struct Hook_PAGNEKKCHML { static constexpr ::std::uintptr_t rva = 0xC7E8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGNEKKCHML"; using Fn = Fn_PAGNEKKCHML; };
    ::System::Void PAGNEKKCHML(::LPCANKBCPBD__LuaDataInvokeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_PAGNEKKCHML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPCANKBCPBD__LuaDataInvokeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_PAGNEKKCHML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPGHHDPDFFE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPGHHDPDFFE { static constexpr ::std::uintptr_t rva = 0xC7E8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGHHDPDFFE"; using Fn = Fn_EPGHHDPDFFE; };
    ::System::UInt32 EPGHHDPDFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_EPGHHDPDFFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_EPGHHDPDFFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLuaRunEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLuaRunEnable { static constexpr ::std::uintptr_t rva = 0xC7E8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLuaRunEnable"; using Fn = Fn_get_IsLuaRunEnable; };
    ::System::Boolean get_IsLuaRunEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_GET_ISLUARUNENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_GET_ISLUARUNENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLuaRunEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLuaRunEnable { static constexpr ::std::uintptr_t rva = 0xC7E8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLuaRunEnable"; using Fn = Fn_set_IsLuaRunEnable; };
    ::System::Void set_IsLuaRunEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCANKBCPBD_SET_ISLUARUNENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCANKBCPBD_SET_ISLUARUNENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPCANKBCPBD) == 0x40, "LPCANKBCPBD size mismatch");
static_assert(offsetof(LPCANKBCPBD, PNFIHKCPGPH) == 0x10, "LPCANKBCPBD.PNFIHKCPGPH offset mismatch");
static_assert(offsetof(LPCANKBCPBD, IBHJFFNMKKD) == 0x18, "LPCANKBCPBD.IBHJFFNMKKD offset mismatch");
static_assert(offsetof(LPCANKBCPBD, AFDEHLAAFKB) == 0x20, "LPCANKBCPBD.AFDEHLAAFKB offset mismatch");
static_assert(offsetof(LPCANKBCPBD, m_IsLuaRunEnable_k_u_BackingField) == 0x28, "LPCANKBCPBD.m_IsLuaRunEnable_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCANKBCPBD, EHEPCDFLBMH) == 0x2C, "LPCANKBCPBD.EHEPCDFLBMH offset mismatch");
static_assert(offsetof(LPCANKBCPBD, OOCKPBFDCLK) == 0x30, "LPCANKBCPBD.OOCKPBFDCLK offset mismatch");
static_assert(offsetof(LPCANKBCPBD, PBONMMFLBCP) == 0x34, "LPCANKBCPBD.PBONMMFLBCP offset mismatch");
static_assert(offsetof(LPCANKBCPBD, LLICGDGPMJL) == 0x38, "LPCANKBCPBD.LLICGDGPMJL offset mismatch");
UNITYSDK_DIAG_POP
