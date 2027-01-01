#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define MCDMAAEEJLF_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A1B80)
#define MCDMAAEEJLF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC89E980)
#define MCDMAAEEJLF_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xC8A00D0)
#define MCDMAAEEJLF_IJLHNGFJIHK_OFFSET UNITYSDK_OFFSET(0xC8A0570)
#define MCDMAAEEJLF_OBPMCIELGBH_OFFSET UNITYSDK_OFFSET(0xC89F990)
#define MCDMAAEEJLF_BICKNMHHGOC_OFFSET UNITYSDK_OFFSET(0xC89FE80)
#define MCDMAAEEJLF_LJDAEBEEFOG_OFFSET UNITYSDK_OFFSET(0xC8A1800)
#define MCDMAAEEJLF_LDCBFOBEGOL_OFFSET UNITYSDK_OFFSET(0xC8A0F00)
#define MCDMAAEEJLF_HAAEMDEDHNN_OFFSET UNITYSDK_OFFSET(0xC8A10C0)
#define MCDMAAEEJLF_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC89F920)

namespace offsets {
struct MCDMAAEEJLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73548u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLBDMLEMLOM = 0x18u;
    static constexpr ::std::size_t kField_OKDIMGDEHME = 0x1Cu;
    static constexpr ::std::size_t kField_PEDKKNCOHDE = 0x20u;
    static constexpr ::std::size_t kField_AHIPPLMCPOE = 0x30u;
    static constexpr ::std::size_t kField_OBOJFILDNNK = 0x34u;
    static constexpr ::std::size_t kField_PCCOABHBGDE = 0x40u;
    static constexpr ::std::size_t kField_EGLJEGLNHNC = 0x44u;
    static constexpr ::std::size_t kField_IOBODKKALPM = 0x50u;
    static constexpr ::std::size_t kField_BNAOJHPIJOE = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A1B80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC89E980u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xC8A00D0u;
    static constexpr ::std::uintptr_t kRva_IJLHNGFJIHK = 0xC8A0570u;
    static constexpr ::std::uintptr_t kRva_OBPMCIELGBH = 0xC89F990u;
    static constexpr ::std::uintptr_t kRva_BICKNMHHGOC = 0xC89FE80u;
    static constexpr ::std::uintptr_t kRva_LJDAEBEEFOG = 0xC8A1800u;
    static constexpr ::std::uintptr_t kRva_LDCBFOBEGOL = 0xC8A0F00u;
    static constexpr ::std::uintptr_t kRva_HAAEMDEDHNN = 0xC8A10C0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC89F920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCDMAAEEJLF_TypeDefinitionIndex = 73548u;
#pragma pack(push, 1)
class MCDMAAEEJLF : public ::RPG::Client::BehaviorBase {
public:
    ::System::Single OLBDMLEMLOM; // 0x18
    ::System::Single OKDIMGDEHME; // 0x1C
    ::UnityEngine::Color PEDKKNCOHDE; // 0x20
    ::System::Single AHIPPLMCPOE; // 0x30
    ::UnityEngine::Vector3 OBOJFILDNNK; // 0x34
    ::System::Single PCCOABHBGDE; // 0x40
    ::UnityEngine::Vector3 EGLJEGLNHNC; // 0x44
    ::UnityEngine::Vector3 IOBODKKALPM; // 0x50
    ::UnityEngine::Vector3Int BNAOJHPIJOE; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC89E980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xC8A00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJLHNGFJIHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJLHNGFJIHK { static constexpr ::std::uintptr_t rva = 0xC8A0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJLHNGFJIHK"; using Fn = Fn_IJLHNGFJIHK; };
    ::System::Void IJLHNGFJIHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_IJLHNGFJIHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_IJLHNGFJIHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBPMCIELGBH = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OBPMCIELGBH { static constexpr ::std::uintptr_t rva = 0xC89F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBPMCIELGBH"; using Fn = Fn_OBPMCIELGBH; };
    ::System::Void OBPMCIELGBH(::UnityEngine::LineRenderer* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::UnityEngine::Vector3 a7, ::UnityEngine::Vector3 a8, ::UnityEngine::Vector3 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_OBPMCIELGBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_OBPMCIELGBH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_BICKNMHHGOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BICKNMHHGOC { static constexpr ::std::uintptr_t rva = 0xC89FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BICKNMHHGOC"; using Fn = Fn_BICKNMHHGOC; };
    ::System::Void BICKNMHHGOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_BICKNMHHGOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_BICKNMHHGOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDAEBEEFOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJDAEBEEFOG { static constexpr ::std::uintptr_t rva = 0xC8A1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDAEBEEFOG"; using Fn = Fn_LJDAEBEEFOG; };
    ::System::Void LJDAEBEEFOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_LJDAEBEEFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_LJDAEBEEFOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDCBFOBEGOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDCBFOBEGOL { static constexpr ::std::uintptr_t rva = 0xC8A0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCBFOBEGOL"; using Fn = Fn_LDCBFOBEGOL; };
    ::System::Void LDCBFOBEGOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_LDCBFOBEGOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_LDCBFOBEGOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAAEMDEDHNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAAEMDEDHNN { static constexpr ::std::uintptr_t rva = 0xC8A10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAAEMDEDHNN"; using Fn = Fn_HAAEMDEDHNN; };
    ::System::Void HAAEMDEDHNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_HAAEMDEDHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_HAAEMDEDHNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::Effect_WorldWireFrame* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC89F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::Effect_WorldWireFrame* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDMAAEEJLF_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_WorldWireFrame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDMAAEEJLF_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCDMAAEEJLF) == 0x68, "MCDMAAEEJLF size mismatch");
static_assert(offsetof(MCDMAAEEJLF, OLBDMLEMLOM) == 0x18, "MCDMAAEEJLF.OLBDMLEMLOM offset mismatch");
static_assert(offsetof(MCDMAAEEJLF, OKDIMGDEHME) == 0x1C, "MCDMAAEEJLF.OKDIMGDEHME offset mismatch");
static_assert(offsetof(MCDMAAEEJLF, PEDKKNCOHDE) == 0x20, "MCDMAAEEJLF.PEDKKNCOHDE offset mismatch");
static_assert(offsetof(MCDMAAEEJLF, AHIPPLMCPOE) == 0x30, "MCDMAAEEJLF.AHIPPLMCPOE offset mismatch");
static_assert(offsetof(MCDMAAEEJLF, OBOJFILDNNK) == 0x34, "MCDMAAEEJLF.OBOJFILDNNK offset mismatch");
static_assert(offsetof(MCDMAAEEJLF, PCCOABHBGDE) == 0x40, "MCDMAAEEJLF.PCCOABHBGDE offset mismatch");
static_assert(offsetof(MCDMAAEEJLF, EGLJEGLNHNC) == 0x44, "MCDMAAEEJLF.EGLJEGLNHNC offset mismatch");
static_assert(offsetof(MCDMAAEEJLF, IOBODKKALPM) == 0x50, "MCDMAAEEJLF.IOBODKKALPM offset mismatch");
static_assert(offsetof(MCDMAAEEJLF, BNAOJHPIJOE) == 0x5C, "MCDMAAEEJLF.BNAOJHPIJOE offset mismatch");
UNITYSDK_DIAG_POP
