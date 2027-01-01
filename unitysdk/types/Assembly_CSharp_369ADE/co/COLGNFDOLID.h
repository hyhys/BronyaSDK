#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__EvtType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define COLGNFDOLID_CTOR_OFFSET UNITYSDK_OFFSET(0xF2EB3B0)
#define COLGNFDOLID_IMCHBAFIHPM_OFFSET UNITYSDK_OFFSET(0xF2E9C40)
#define COLGNFDOLID_BPNKJFNAOJK_OFFSET UNITYSDK_OFFSET(0xF2E9C90)
#define COLGNFDOLID_BBKLBENFGKE_OFFSET UNITYSDK_OFFSET(0xF2E9CE0)
#define COLGNFDOLID_FJDDOBPHBIG_OFFSET UNITYSDK_OFFSET(0xF2E9D40)
#define COLGNFDOLID_BIEIJKONODM_OFFSET UNITYSDK_OFFSET(0xF2E9D90)
#define COLGNFDOLID_LDEHFHCHOOO_OFFSET UNITYSDK_OFFSET(0xF2EA090)
#define COLGNFDOLID_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF2EA250)
#define COLGNFDOLID_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF2EA890)
#define COLGNFDOLID_MNJDEPNLFHA_OFFSET UNITYSDK_OFFSET(0xF2EAE00)
#define COLGNFDOLID_GET_CURSORPOS_OFFSET UNITYSDK_OFFSET(0xF2EAF40)
#define COLGNFDOLID_SET_CURSORPOS_OFFSET UNITYSDK_OFFSET(0xF2EAF60)
#define COLGNFDOLID_CKJFPOEBOFB_OFFSET UNITYSDK_OFFSET(0xF2EA1C0)
#define COLGNFDOLID_GET_ISPRESSJOYSTICK_OFFSET UNITYSDK_OFFSET(0xF2EAF70)
#define COLGNFDOLID_SET_ISPRESSJOYSTICK_OFFSET UNITYSDK_OFFSET(0xF2EAF80)
#define COLGNFDOLID_GET_JOYSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xF2EAF90)
#define COLGNFDOLID_SET_JOYSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xF2EAFB0)
#define COLGNFDOLID_GET_TOUCHINPUT_OFFSET UNITYSDK_OFFSET(0xF2EAFC0)
#define COLGNFDOLID_SET_TOUCHINPUT_OFFSET UNITYSDK_OFFSET(0xF2EAFE0)
#define COLGNFDOLID_GBJNMPHLCDC_OFFSET UNITYSDK_OFFSET(0xF2EA680)
#define COLGNFDOLID_DAFHJFOBHPM_OFFSET UNITYSDK_OFFSET(0xF2EACC0)
#define COLGNFDOLID_MEFCOGEKMOF_OFFSET UNITYSDK_OFFSET(0xF2EAFF0)
#define COLGNFDOLID_MJJPLCLFKMH_OFFSET UNITYSDK_OFFSET(0xF2EB0B0)
#define COLGNFDOLID_JIIPNMPFEHN_OFFSET UNITYSDK_OFFSET(0xF2EA2A0)
#define COLGNFDOLID_JBLODEELKJA_OFFSET UNITYSDK_OFFSET(0xF2EA8E0)
#define COLGNFDOLID_HPNHBGEOGPO_OFFSET UNITYSDK_OFFSET(0xF2EB110)
#define COLGNFDOLID_JOACGNDEHOE_OFFSET UNITYSDK_OFFSET(0xF2EB2C0)
#define COLGNFDOLID_MEMDLMIGAHP_OFFSET UNITYSDK_OFFSET(0xF2EB310)
#define COLGNFDOLID_JFOKGOHMCAI_OFFSET UNITYSDK_OFFSET(0xF2EB360)

namespace offsets {
struct COLGNFDOLID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77510u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TouchInput_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPressJoyStick_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_ALHEDEDHKNE = 0x20u;
    static constexpr ::std::size_t kField_GHEJJFBOICD = 0x24u;
    static constexpr ::std::size_t kField_KIDFELNBJHD = 0x28u;
    static constexpr ::std::size_t kField_IANMNDGHPML = 0x2Cu;
    static constexpr ::std::size_t kField_JIBJKHCJFBJ = 0x30u;
    static constexpr ::std::size_t kField_m_CursorPos_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_JoyStickInput_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2EB3B0u;
    static constexpr ::std::uintptr_t kRva_IMCHBAFIHPM = 0xF2E9C40u;
    static constexpr ::std::uintptr_t kRva_BPNKJFNAOJK = 0xF2E9C90u;
    static constexpr ::std::uintptr_t kRva_BBKLBENFGKE = 0xF2E9CE0u;
    static constexpr ::std::uintptr_t kRva_FJDDOBPHBIG = 0xF2E9D40u;
    static constexpr ::std::uintptr_t kRva_BIEIJKONODM = 0xF2E9D90u;
    static constexpr ::std::uintptr_t kRva_LDEHFHCHOOO = 0xF2EA090u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF2EA250u;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF2EA890u;
    static constexpr ::std::uintptr_t kRva_MNJDEPNLFHA = 0xF2EAE00u;
    static constexpr ::std::uintptr_t kRva_get_CursorPos = 0xF2EAF40u;
    static constexpr ::std::uintptr_t kRva_set_CursorPos = 0xF2EAF60u;
    static constexpr ::std::uintptr_t kRva_CKJFPOEBOFB = 0xF2EA1C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPressJoyStick = 0xF2EAF70u;
    static constexpr ::std::uintptr_t kRva_set_IsPressJoyStick = 0xF2EAF80u;
    static constexpr ::std::uintptr_t kRva_get_JoyStickInput = 0xF2EAF90u;
    static constexpr ::std::uintptr_t kRva_set_JoyStickInput = 0xF2EAFB0u;
    static constexpr ::std::uintptr_t kRva_get_TouchInput = 0xF2EAFC0u;
    static constexpr ::std::uintptr_t kRva_set_TouchInput = 0xF2EAFE0u;
    static constexpr ::std::uintptr_t kRva_GBJNMPHLCDC = 0xF2EA680u;
    static constexpr ::std::uintptr_t kRva_DAFHJFOBHPM = 0xF2EACC0u;
    static constexpr ::std::uintptr_t kRva_MEFCOGEKMOF = 0xF2EAFF0u;
    static constexpr ::std::uintptr_t kRva_MJJPLCLFKMH = 0xF2EB0B0u;
    static constexpr ::std::uintptr_t kRva_JIIPNMPFEHN = 0xF2EA2A0u;
    static constexpr ::std::uintptr_t kRva_JBLODEELKJA = 0xF2EA8E0u;
    static constexpr ::std::uintptr_t kRva_HPNHBGEOGPO = 0xF2EB110u;
    static constexpr ::std::uintptr_t kRva_JOACGNDEHOE = 0xF2EB2C0u;
    static constexpr ::std::uintptr_t kRva_MEMDLMIGAHP = 0xF2EB310u;
    static constexpr ::std::uintptr_t kRva_JFOKGOHMCAI = 0xF2EB360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COLGNFDOLID_TypeDefinitionIndex = 77510u;
#pragma pack(push, 1)
class COLGNFDOLID : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_TouchInput_k_u_BackingField; // 0x10
    ::System::Boolean m_IsPressJoyStick_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single ALHEDEDHKNE; // 0x20
    ::System::Int32 GHEJJFBOICD; // 0x24
    ::System::Single KIDFELNBJHD; // 0x28
    ::HedgehogTeam::EasyTouch::EasyTouch__EvtType IANMNDGHPML; // 0x2C
    ::System::Int32 JIBJKHCJFBJ; // 0x30
    ::UnityEngine::Vector3 m_CursorPos_k_u_BackingField; // 0x34
    ::UnityEngine::Vector3 m_JoyStickInput_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2EB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMCHBAFIHPM = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IMCHBAFIHPM { static constexpr ::std::uintptr_t rva = 0xF2E9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMCHBAFIHPM"; using Fn = Fn_IMCHBAFIHPM; };
    ::System::Boolean IMCHBAFIHPM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_IMCHBAFIHPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_IMCHBAFIHPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPNKJFNAOJK = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPNKJFNAOJK { static constexpr ::std::uintptr_t rva = 0xF2E9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNKJFNAOJK"; using Fn = Fn_BPNKJFNAOJK; };
    ::System::Boolean BPNKJFNAOJK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_BPNKJFNAOJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_BPNKJFNAOJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBKLBENFGKE = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BBKLBENFGKE { static constexpr ::std::uintptr_t rva = 0xF2E9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBKLBENFGKE"; using Fn = Fn_BBKLBENFGKE; };
    ::System::Boolean BBKLBENFGKE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_BBKLBENFGKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_BBKLBENFGKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJDDOBPHBIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJDDOBPHBIG { static constexpr ::std::uintptr_t rva = 0xF2E9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJDDOBPHBIG"; using Fn = Fn_FJDDOBPHBIG; };
    ::System::Void FJDDOBPHBIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_FJDDOBPHBIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_FJDDOBPHBIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIEIJKONODM = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_BIEIJKONODM { static constexpr ::std::uintptr_t rva = 0xF2E9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIEIJKONODM"; using Fn = Fn_BIEIJKONODM; };
    ::System::Boolean BIEIJKONODM(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_BIEIJKONODM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_BIEIJKONODM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDEHFHCHOOO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LDEHFHCHOOO { static constexpr ::std::uintptr_t rva = 0xF2EA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDEHFHCHOOO"; using Fn = Fn_LDEHFHCHOOO; };
    ::System::Void LDEHFHCHOOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_LDEHFHCHOOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_LDEHFHCHOOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF2EA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF2EA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNJDEPNLFHA = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MNJDEPNLFHA { static constexpr ::std::uintptr_t rva = 0xF2EAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJDEPNLFHA"; using Fn = Fn_MNJDEPNLFHA; };
    ::System::Void MNJDEPNLFHA(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_MNJDEPNLFHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_MNJDEPNLFHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CursorPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CursorPos { static constexpr ::std::uintptr_t rva = 0xF2EAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CursorPos"; using Fn = Fn_get_CursorPos; };
    ::UnityEngine::Vector3 get_CursorPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_GET_CURSORPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_GET_CURSORPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CursorPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_CursorPos { static constexpr ::std::uintptr_t rva = 0xF2EAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CursorPos"; using Fn = Fn_set_CursorPos; };
    ::System::Void set_CursorPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_SET_CURSORPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_SET_CURSORPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKJFPOEBOFB = ::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_CKJFPOEBOFB { static constexpr ::std::uintptr_t rva = 0xF2EA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKJFPOEBOFB"; using Fn = Fn_CKJFPOEBOFB; };
    ::RPG::Client::VirtualCursor* CKJFPOEBOFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_CKJFPOEBOFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_CKJFPOEBOFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPressJoyStick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPressJoyStick { static constexpr ::std::uintptr_t rva = 0xF2EAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPressJoyStick"; using Fn = Fn_get_IsPressJoyStick; };
    ::System::Boolean get_IsPressJoyStick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_GET_ISPRESSJOYSTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_GET_ISPRESSJOYSTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPressJoyStick = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPressJoyStick { static constexpr ::std::uintptr_t rva = 0xF2EAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPressJoyStick"; using Fn = Fn_set_IsPressJoyStick; };
    ::System::Void set_IsPressJoyStick(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_SET_ISPRESSJOYSTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_SET_ISPRESSJOYSTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JoyStickInput = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_JoyStickInput { static constexpr ::std::uintptr_t rva = 0xF2EAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JoyStickInput"; using Fn = Fn_get_JoyStickInput; };
    ::UnityEngine::Vector3 get_JoyStickInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_GET_JOYSTICKINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_GET_JOYSTICKINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JoyStickInput = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_JoyStickInput { static constexpr ::std::uintptr_t rva = 0xF2EAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JoyStickInput"; using Fn = Fn_set_JoyStickInput; };
    ::System::Void set_JoyStickInput(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_SET_JOYSTICKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_SET_JOYSTICKINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TouchInput = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TouchInput { static constexpr ::std::uintptr_t rva = 0xF2EAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TouchInput"; using Fn = Fn_get_TouchInput; };
    ::UnityEngine::Vector3 get_TouchInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_GET_TOUCHINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_GET_TOUCHINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TouchInput = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_TouchInput { static constexpr ::std::uintptr_t rva = 0xF2EAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TouchInput"; using Fn = Fn_set_TouchInput; };
    ::System::Void set_TouchInput(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_SET_TOUCHINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_SET_TOUCHINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBJNMPHLCDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBJNMPHLCDC { static constexpr ::std::uintptr_t rva = 0xF2EA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJNMPHLCDC"; using Fn = Fn_GBJNMPHLCDC; };
    ::System::Void GBJNMPHLCDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_GBJNMPHLCDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_GBJNMPHLCDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAFHJFOBHPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAFHJFOBHPM { static constexpr ::std::uintptr_t rva = 0xF2EACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFHJFOBHPM"; using Fn = Fn_DAFHJFOBHPM; };
    ::System::Void DAFHJFOBHPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_DAFHJFOBHPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_DAFHJFOBHPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEFCOGEKMOF = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MEFCOGEKMOF { static constexpr ::std::uintptr_t rva = 0xF2EAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEFCOGEKMOF"; using Fn = Fn_MEFCOGEKMOF; };
    ::System::Void MEFCOGEKMOF(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_MEFCOGEKMOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_MEFCOGEKMOF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJJPLCLFKMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJJPLCLFKMH { static constexpr ::std::uintptr_t rva = 0xF2EB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJPLCLFKMH"; using Fn = Fn_MJJPLCLFKMH; };
    ::System::Void MJJPLCLFKMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_MJJPLCLFKMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_MJJPLCLFKMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIIPNMPFEHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIIPNMPFEHN { static constexpr ::std::uintptr_t rva = 0xF2EA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIIPNMPFEHN"; using Fn = Fn_JIIPNMPFEHN; };
    ::System::Void JIIPNMPFEHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_JIIPNMPFEHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_JIIPNMPFEHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBLODEELKJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBLODEELKJA { static constexpr ::std::uintptr_t rva = 0xF2EA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBLODEELKJA"; using Fn = Fn_JBLODEELKJA; };
    ::System::Void JBLODEELKJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_JBLODEELKJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_JBLODEELKJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNHBGEOGPO = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_HPNHBGEOGPO { static constexpr ::std::uintptr_t rva = 0xF2EB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNHBGEOGPO"; using Fn = Fn_HPNHBGEOGPO; };
    ::System::Void HPNHBGEOGPO(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_HPNHBGEOGPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_HPNHBGEOGPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOACGNDEHOE = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_JOACGNDEHOE { static constexpr ::std::uintptr_t rva = 0xF2EB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOACGNDEHOE"; using Fn = Fn_JOACGNDEHOE; };
    ::System::Void JOACGNDEHOE(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_JOACGNDEHOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_JOACGNDEHOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEMDLMIGAHP = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_MEMDLMIGAHP { static constexpr ::std::uintptr_t rva = 0xF2EB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEMDLMIGAHP"; using Fn = Fn_MEMDLMIGAHP; };
    ::System::Void MEMDLMIGAHP(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_MEMDLMIGAHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_MEMDLMIGAHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFOKGOHMCAI = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_JFOKGOHMCAI { static constexpr ::std::uintptr_t rva = 0xF2EB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOKGOHMCAI"; using Fn = Fn_JFOKGOHMCAI; };
    ::System::Void JFOKGOHMCAI(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLGNFDOLID_JFOKGOHMCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLGNFDOLID_JFOKGOHMCAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COLGNFDOLID) == 0x50, "COLGNFDOLID size mismatch");
static_assert(offsetof(COLGNFDOLID, m_TouchInput_k_u_BackingField) == 0x10, "COLGNFDOLID.m_TouchInput_k_u_BackingField offset mismatch");
static_assert(offsetof(COLGNFDOLID, m_IsPressJoyStick_k_u_BackingField) == 0x1C, "COLGNFDOLID.m_IsPressJoyStick_k_u_BackingField offset mismatch");
static_assert(offsetof(COLGNFDOLID, ALHEDEDHKNE) == 0x20, "COLGNFDOLID.ALHEDEDHKNE offset mismatch");
static_assert(offsetof(COLGNFDOLID, GHEJJFBOICD) == 0x24, "COLGNFDOLID.GHEJJFBOICD offset mismatch");
static_assert(offsetof(COLGNFDOLID, KIDFELNBJHD) == 0x28, "COLGNFDOLID.KIDFELNBJHD offset mismatch");
static_assert(offsetof(COLGNFDOLID, IANMNDGHPML) == 0x2C, "COLGNFDOLID.IANMNDGHPML offset mismatch");
static_assert(offsetof(COLGNFDOLID, JIBJKHCJFBJ) == 0x30, "COLGNFDOLID.JIBJKHCJFBJ offset mismatch");
static_assert(offsetof(COLGNFDOLID, m_CursorPos_k_u_BackingField) == 0x34, "COLGNFDOLID.m_CursorPos_k_u_BackingField offset mismatch");
static_assert(offsetof(COLGNFDOLID, m_JoyStickInput_k_u_BackingField) == 0x40, "COLGNFDOLID.m_JoyStickInput_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
