#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NNKPAIAPPHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCD6FBB0)
#define NNKPAIAPPHP_ONBIND_OFFSET UNITYSDK_OFFSET(0xCD6EC40)
#define NNKPAIAPPHP_ONTICK_OFFSET UNITYSDK_OFFSET(0xCD6EE80)
#define NNKPAIAPPHP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xCD6F180)
#define NNKPAIAPPHP_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xCD6F1C0)
#define NNKPAIAPPHP_DBBINCLKEBL_OFFSET UNITYSDK_OFFSET(0xCD6F220)
#define NNKPAIAPPHP_DLFMGCJEHBA_OFFSET UNITYSDK_OFFSET(0xCD6F4C0)
#define NNKPAIAPPHP_JCENJGBAFCP_OFFSET UNITYSDK_OFFSET(0xCD6F520)
#define NNKPAIAPPHP_HBCFGBLMOAI_OFFSET UNITYSDK_OFFSET(0xCD6F5F0)
#define NNKPAIAPPHP_DPGGDECJENG_OFFSET UNITYSDK_OFFSET(0xCD6F670)
#define NNKPAIAPPHP_BCAMNAGBDDC_OFFSET UNITYSDK_OFFSET(0xCD6F9E0)
#define NNKPAIAPPHP_ELGFFIJPJGO_OFFSET UNITYSDK_OFFSET(0xCD6EF70)
#define NNKPAIAPPHP_EMCBHIAHJOH_OFFSET UNITYSDK_OFFSET(0xCD6F8C0)
#define NNKPAIAPPHP_IJFBDGDOKFN_OFFSET UNITYSDK_OFFSET(0xCD6FA40)
#define NNKPAIAPPHP_JCPEFMJABKD_OFFSET UNITYSDK_OFFSET(0xCD6EFC0)
#define NNKPAIAPPHP_IDNNMILIDLN_OFFSET UNITYSDK_OFFSET(0xCD6F020)
#define NNKPAIAPPHP_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xCD6F970)
#define NNKPAIAPPHP_OGMJAGMJOPN_OFFSET UNITYSDK_OFFSET(0xCD6FA90)
#define NNKPAIAPPHP_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xCD6FB50)
#define NNKPAIAPPHP_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xCD6FB60)
#define NNKPAIAPPHP_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xCD6FB70)

namespace offsets {
struct NNKPAIAPPHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68968u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CALNLFBNMPM = 0x68u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x70u;
    static constexpr ::std::size_t kField_JNOIOMJGDFD = 0x78u;
    static constexpr ::std::size_t kField_AMMFAOBBPCN = 0x80u;
    static constexpr ::std::size_t kField_MCMALLKMDNC = 0x88u;
    static constexpr ::std::size_t kField_IDGKNMLPGDL = 0x90u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x98u;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_NGMPALMFOKL = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD6FBB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCD6EC40u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xCD6EE80u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xCD6F180u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xCD6F1C0u;
    static constexpr ::std::uintptr_t kRva_DBBINCLKEBL = 0xCD6F220u;
    static constexpr ::std::uintptr_t kRva_DLFMGCJEHBA = 0xCD6F4C0u;
    static constexpr ::std::uintptr_t kRva_JCENJGBAFCP = 0xCD6F520u;
    static constexpr ::std::uintptr_t kRva_HBCFGBLMOAI = 0xCD6F5F0u;
    static constexpr ::std::uintptr_t kRva_DPGGDECJENG = 0xCD6F670u;
    static constexpr ::std::uintptr_t kRva_BCAMNAGBDDC = 0xCD6F9E0u;
    static constexpr ::std::uintptr_t kRva_ELGFFIJPJGO = 0xCD6EF70u;
    static constexpr ::std::uintptr_t kRva_EMCBHIAHJOH = 0xCD6F8C0u;
    static constexpr ::std::uintptr_t kRva_IJFBDGDOKFN = 0xCD6FA40u;
    static constexpr ::std::uintptr_t kRva_JCPEFMJABKD = 0xCD6EFC0u;
    static constexpr ::std::uintptr_t kRva_IDNNMILIDLN = 0xCD6F020u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xCD6F970u;
    static constexpr ::std::uintptr_t kRva_OGMJAGMJOPN = 0xCD6FA90u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xCD6FB50u;
    static constexpr ::std::uintptr_t kRva_set_Duration = 0xCD6FB60u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xCD6FB70u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNKPAIAPPHP_TypeDefinitionIndex = 68968u;
#pragma pack(push, 1)
class NNKPAIAPPHP : public ::FMPCODLIOLG {
public:
    ::RPG::Client::LocalizedText* CALNLFBNMPM; // 0x68
    ::UnityEngine::Animation* KCOAILOHDND; // 0x70
    ::RPG::Client::TextOutline* JNOIOMJGDFD; // 0x78
    ::System::String* AMMFAOBBPCN; // 0x80
    ::RPG::Client::UIFollow3DTarget* MCMALLKMDNC; // 0x88
    ::UnityEngine::Vector2 IDGKNMLPGDL; // 0x90
    ::System::Boolean FMNEEONAMNO; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single m_Duration_k_u_BackingField; // 0x9C
    ::System::Single NGMPALMFOKL; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD6FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCD6EC40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xCD6EE80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xCD6F180u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xCD6F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBBINCLKEBL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBBINCLKEBL { static constexpr ::std::uintptr_t rva = 0xCD6F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBINCLKEBL"; using Fn = Fn_DBBINCLKEBL; };
    ::System::Void DBBINCLKEBL(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_DBBINCLKEBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_DBBINCLKEBL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DLFMGCJEHBA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLFMGCJEHBA { static constexpr ::std::uintptr_t rva = 0xCD6F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFMGCJEHBA"; using Fn = Fn_DLFMGCJEHBA; };
    ::System::Void DLFMGCJEHBA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_DLFMGCJEHBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_DLFMGCJEHBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCENJGBAFCP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCENJGBAFCP { static constexpr ::std::uintptr_t rva = 0xCD6F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCENJGBAFCP"; using Fn = Fn_JCENJGBAFCP; };
    ::System::Void JCENJGBAFCP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_JCENJGBAFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_JCENJGBAFCP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBCFGBLMOAI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBCFGBLMOAI { static constexpr ::std::uintptr_t rva = 0xCD6F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCFGBLMOAI"; using Fn = Fn_HBCFGBLMOAI; };
    ::System::Void HBCFGBLMOAI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_HBCFGBLMOAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_HBCFGBLMOAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPGGDECJENG = ::System::Void (*)(void*, ::RPG::Client::MarbleDamageTextInfo*, const ::MethodInfo*);
    struct Hook_DPGGDECJENG { static constexpr ::std::uintptr_t rva = 0xCD6F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPGGDECJENG"; using Fn = Fn_DPGGDECJENG; };
    ::System::Void DPGGDECJENG(::RPG::Client::MarbleDamageTextInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_DPGGDECJENG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MarbleDamageTextInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_DPGGDECJENG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCAMNAGBDDC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCAMNAGBDDC { static constexpr ::std::uintptr_t rva = 0xCD6F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCAMNAGBDDC"; using Fn = Fn_BCAMNAGBDDC; };
    ::System::Void BCAMNAGBDDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_BCAMNAGBDDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_BCAMNAGBDDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELGFFIJPJGO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ELGFFIJPJGO { static constexpr ::std::uintptr_t rva = 0xCD6EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELGFFIJPJGO"; using Fn = Fn_ELGFFIJPJGO; };
    ::System::Boolean ELGFFIJPJGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_ELGFFIJPJGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_ELGFFIJPJGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMCBHIAHJOH = ::System::String* (*)(void*, ::RPG::Client::MarbleDamageTextInfo*, const ::MethodInfo*);
    struct Hook_EMCBHIAHJOH { static constexpr ::std::uintptr_t rva = 0xCD6F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCBHIAHJOH"; using Fn = Fn_EMCBHIAHJOH; };
    ::System::String* EMCBHIAHJOH(::RPG::Client::MarbleDamageTextInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_EMCBHIAHJOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::MarbleDamageTextInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_EMCBHIAHJOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJFBDGDOKFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJFBDGDOKFN { static constexpr ::std::uintptr_t rva = 0xCD6FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFBDGDOKFN"; using Fn = Fn_IJFBDGDOKFN; };
    ::System::Void IJFBDGDOKFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_IJFBDGDOKFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_IJFBDGDOKFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCPEFMJABKD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCPEFMJABKD { static constexpr ::std::uintptr_t rva = 0xCD6EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPEFMJABKD"; using Fn = Fn_JCPEFMJABKD; };
    ::System::Boolean JCPEFMJABKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_JCPEFMJABKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_JCPEFMJABKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDNNMILIDLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDNNMILIDLN { static constexpr ::std::uintptr_t rva = 0xCD6F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNNMILIDLN"; using Fn = Fn_IDNNMILIDLN; };
    ::System::Void IDNNMILIDLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_IDNNMILIDLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_IDNNMILIDLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xCD6F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGMJAGMJOPN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OGMJAGMJOPN { static constexpr ::std::uintptr_t rva = 0xCD6FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGMJAGMJOPN"; using Fn = Fn_OGMJAGMJOPN; };
    ::System::Void OGMJAGMJOPN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_OGMJAGMJOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_OGMJAGMJOPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xCD6FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Duration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Duration { static constexpr ::std::uintptr_t rva = 0xCD6FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Duration"; using Fn = Fn_set_Duration; };
    ::System::Void set_Duration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_SET_DURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_SET_DURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xCD6FB70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKPAIAPPHP_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKPAIAPPHP_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNKPAIAPPHP) == 0xA8, "NNKPAIAPPHP size mismatch");
static_assert(offsetof(NNKPAIAPPHP, CALNLFBNMPM) == 0x68, "NNKPAIAPPHP.CALNLFBNMPM offset mismatch");
static_assert(offsetof(NNKPAIAPPHP, KCOAILOHDND) == 0x70, "NNKPAIAPPHP.KCOAILOHDND offset mismatch");
static_assert(offsetof(NNKPAIAPPHP, JNOIOMJGDFD) == 0x78, "NNKPAIAPPHP.JNOIOMJGDFD offset mismatch");
static_assert(offsetof(NNKPAIAPPHP, AMMFAOBBPCN) == 0x80, "NNKPAIAPPHP.AMMFAOBBPCN offset mismatch");
static_assert(offsetof(NNKPAIAPPHP, MCMALLKMDNC) == 0x88, "NNKPAIAPPHP.MCMALLKMDNC offset mismatch");
static_assert(offsetof(NNKPAIAPPHP, IDGKNMLPGDL) == 0x90, "NNKPAIAPPHP.IDGKNMLPGDL offset mismatch");
static_assert(offsetof(NNKPAIAPPHP, FMNEEONAMNO) == 0x98, "NNKPAIAPPHP.FMNEEONAMNO offset mismatch");
static_assert(offsetof(NNKPAIAPPHP, m_Duration_k_u_BackingField) == 0x9C, "NNKPAIAPPHP.m_Duration_k_u_BackingField offset mismatch");
static_assert(offsetof(NNKPAIAPPHP, NGMPALMFOKL) == 0xA0, "NNKPAIAPPHP.NGMPALMFOKL offset mismatch");
UNITYSDK_DIAG_POP
