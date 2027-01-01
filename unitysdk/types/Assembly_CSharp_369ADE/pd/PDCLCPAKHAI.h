#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PDCLCPAKHAI_CTOR_OFFSET UNITYSDK_OFFSET(0xD1248B0)
#define PDCLCPAKHAI_ONBIND_OFFSET UNITYSDK_OFFSET(0xD123C20)
#define PDCLCPAKHAI_ONTICK_OFFSET UNITYSDK_OFFSET(0xD123DC0)
#define PDCLCPAKHAI_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD1240C0)
#define PDCLCPAKHAI_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xD124100)
#define PDCLCPAKHAI_DBBINCLKEBL_OFFSET UNITYSDK_OFFSET(0xD124160)
#define PDCLCPAKHAI_IFKEMPGEMAC_OFFSET UNITYSDK_OFFSET(0xD124400)
#define PDCLCPAKHAI_HBCFGBLMOAI_OFFSET UNITYSDK_OFFSET(0xD124470)
#define PDCLCPAKHAI_DPGGDECJENG_OFFSET UNITYSDK_OFFSET(0xD1244F0)
#define PDCLCPAKHAI_BCAMNAGBDDC_OFFSET UNITYSDK_OFFSET(0xD1246C0)
#define PDCLCPAKHAI_ELGFFIJPJGO_OFFSET UNITYSDK_OFFSET(0xD123EB0)
#define PDCLCPAKHAI_EMCBHIAHJOH_OFFSET UNITYSDK_OFFSET(0xD1245F0)
#define PDCLCPAKHAI_IJFBDGDOKFN_OFFSET UNITYSDK_OFFSET(0xD124720)
#define PDCLCPAKHAI_JCPEFMJABKD_OFFSET UNITYSDK_OFFSET(0xD123F00)
#define PDCLCPAKHAI_IDNNMILIDLN_OFFSET UNITYSDK_OFFSET(0xD123F60)
#define PDCLCPAKHAI_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xD124660)
#define PDCLCPAKHAI_OGMJAGMJOPN_OFFSET UNITYSDK_OFFSET(0xD124790)
#define PDCLCPAKHAI_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xD124850)
#define PDCLCPAKHAI_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xD124860)
#define PDCLCPAKHAI_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xD124870)

namespace offsets {
struct PDCLCPAKHAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68967u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x68u;
    static constexpr ::std::size_t kField_AMMFAOBBPCN = 0x70u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x78u;
    static constexpr ::std::size_t kField_MCMALLKMDNC = 0x80u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x88u;
    static constexpr ::std::size_t kField_IDGKNMLPGDL = 0x8Cu;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_NGMPALMFOKL = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1248B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD123C20u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xD123DC0u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD1240C0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xD124100u;
    static constexpr ::std::uintptr_t kRva_DBBINCLKEBL = 0xD124160u;
    static constexpr ::std::uintptr_t kRva_IFKEMPGEMAC = 0xD124400u;
    static constexpr ::std::uintptr_t kRva_HBCFGBLMOAI = 0xD124470u;
    static constexpr ::std::uintptr_t kRva_DPGGDECJENG = 0xD1244F0u;
    static constexpr ::std::uintptr_t kRva_BCAMNAGBDDC = 0xD1246C0u;
    static constexpr ::std::uintptr_t kRva_ELGFFIJPJGO = 0xD123EB0u;
    static constexpr ::std::uintptr_t kRva_EMCBHIAHJOH = 0xD1245F0u;
    static constexpr ::std::uintptr_t kRva_IJFBDGDOKFN = 0xD124720u;
    static constexpr ::std::uintptr_t kRva_JCPEFMJABKD = 0xD123F00u;
    static constexpr ::std::uintptr_t kRva_IDNNMILIDLN = 0xD123F60u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xD124660u;
    static constexpr ::std::uintptr_t kRva_OGMJAGMJOPN = 0xD124790u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xD124850u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0xD124860u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xD124870u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDCLCPAKHAI_TypeDefinitionIndex = 68967u;
#pragma pack(push, 1)
class PDCLCPAKHAI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x68
    ::System::String* AMMFAOBBPCN; // 0x70
    ::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x78
    ::RPG::Client::UIFollow3DTarget* MCMALLKMDNC; // 0x80
    ::System::Boolean FMNEEONAMNO; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::UnityEngine::Vector2 IDGKNMLPGDL; // 0x8C
    ::System::Single m_Duration_k_u_BackingField; // 0x94
    ::System::Single NGMPALMFOKL; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1248B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD123C20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xD123DC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD1240C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xD124100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBBINCLKEBL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBBINCLKEBL { static constexpr ::std::uintptr_t rva = 0xD124160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBINCLKEBL"; using Fn = Fn_DBBINCLKEBL; };
    ::System::Void DBBINCLKEBL(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_DBBINCLKEBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_DBBINCLKEBL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IFKEMPGEMAC = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_IFKEMPGEMAC { static constexpr ::std::uintptr_t rva = 0xD124400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFKEMPGEMAC"; using Fn = Fn_IFKEMPGEMAC; };
    ::System::Void IFKEMPGEMAC(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_IFKEMPGEMAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_IFKEMPGEMAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBCFGBLMOAI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBCFGBLMOAI { static constexpr ::std::uintptr_t rva = 0xD124470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCFGBLMOAI"; using Fn = Fn_HBCFGBLMOAI; };
    ::System::Void HBCFGBLMOAI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_HBCFGBLMOAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_HBCFGBLMOAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPGGDECJENG = ::System::Void (*)(void*, ::CEFFHDKFCPN*, const ::MethodInfo*);
    struct Hook_DPGGDECJENG { static constexpr ::std::uintptr_t rva = 0xD1244F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGGDECJENG"; using Fn = Fn_DPGGDECJENG; };
    ::System::Void DPGGDECJENG(::CEFFHDKFCPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_DPGGDECJENG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFFHDKFCPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_DPGGDECJENG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCAMNAGBDDC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCAMNAGBDDC { static constexpr ::std::uintptr_t rva = 0xD1246C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCAMNAGBDDC"; using Fn = Fn_BCAMNAGBDDC; };
    ::System::Void BCAMNAGBDDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_BCAMNAGBDDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_BCAMNAGBDDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELGFFIJPJGO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ELGFFIJPJGO { static constexpr ::std::uintptr_t rva = 0xD123EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELGFFIJPJGO"; using Fn = Fn_ELGFFIJPJGO; };
    ::System::Boolean ELGFFIJPJGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_ELGFFIJPJGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_ELGFFIJPJGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMCBHIAHJOH = ::System::String* (*)(void*, ::CEFFHDKFCPN*, const ::MethodInfo*);
    struct Hook_EMCBHIAHJOH { static constexpr ::std::uintptr_t rva = 0xD1245F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCBHIAHJOH"; using Fn = Fn_EMCBHIAHJOH; };
    ::System::String* EMCBHIAHJOH(::CEFFHDKFCPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_EMCBHIAHJOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::CEFFHDKFCPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_EMCBHIAHJOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJFBDGDOKFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJFBDGDOKFN { static constexpr ::std::uintptr_t rva = 0xD124720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFBDGDOKFN"; using Fn = Fn_IJFBDGDOKFN; };
    ::System::Void IJFBDGDOKFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_IJFBDGDOKFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_IJFBDGDOKFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCPEFMJABKD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCPEFMJABKD { static constexpr ::std::uintptr_t rva = 0xD123F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPEFMJABKD"; using Fn = Fn_JCPEFMJABKD; };
    ::System::Boolean JCPEFMJABKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_JCPEFMJABKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_JCPEFMJABKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDNNMILIDLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDNNMILIDLN { static constexpr ::std::uintptr_t rva = 0xD123F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNNMILIDLN"; using Fn = Fn_IDNNMILIDLN; };
    ::System::Void IDNNMILIDLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_IDNNMILIDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_IDNNMILIDLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xD124660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGMJAGMJOPN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OGMJAGMJOPN { static constexpr ::std::uintptr_t rva = 0xD124790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGMJAGMJOPN"; using Fn = Fn_OGMJAGMJOPN; };
    ::System::Void OGMJAGMJOPN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_OGMJAGMJOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_OGMJAGMJOPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xD124850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0xD124860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xD124870u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCLCPAKHAI_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCLCPAKHAI_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDCLCPAKHAI) == 0xA0, "PDCLCPAKHAI size mismatch");
static_assert(offsetof(PDCLCPAKHAI, KCOAILOHDND) == 0x68, "PDCLCPAKHAI.KCOAILOHDND offset mismatch");
static_assert(offsetof(PDCLCPAKHAI, AMMFAOBBPCN) == 0x70, "PDCLCPAKHAI.AMMFAOBBPCN offset mismatch");
static_assert(offsetof(PDCLCPAKHAI, GEPFFDDHPAI) == 0x78, "PDCLCPAKHAI.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(PDCLCPAKHAI, MCMALLKMDNC) == 0x80, "PDCLCPAKHAI.MCMALLKMDNC offset mismatch");
static_assert(offsetof(PDCLCPAKHAI, FMNEEONAMNO) == 0x88, "PDCLCPAKHAI.FMNEEONAMNO offset mismatch");
static_assert(offsetof(PDCLCPAKHAI, IDGKNMLPGDL) == 0x8C, "PDCLCPAKHAI.IDGKNMLPGDL offset mismatch");
static_assert(offsetof(PDCLCPAKHAI, m_Duration_k_u_BackingField) == 0x94, "PDCLCPAKHAI.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(PDCLCPAKHAI, NGMPALMFOKL) == 0x98, "PDCLCPAKHAI.NGMPALMFOKL offset mismatch");
UNITYSDK_DIAG_POP
