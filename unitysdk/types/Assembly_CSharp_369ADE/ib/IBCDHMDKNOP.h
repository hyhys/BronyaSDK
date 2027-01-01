#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBCDHMDKNOP_CTOR_OFFSET UNITYSDK_OFFSET(0x17917920)
#define IBCDHMDKNOP_IEHFMKKFBPC_OFFSET UNITYSDK_OFFSET(0x17917A90)
#define IBCDHMDKNOP_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x17917AD0)
#define IBCDHMDKNOP_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x17917CB0)
#define IBCDHMDKNOP_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x17917E60)
#define IBCDHMDKNOP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17918100)
#define IBCDHMDKNOP_HLIKJIKNOIL_OFFSET UNITYSDK_OFFSET(0x17918430)
#define IBCDHMDKNOP_EDMMDOLNANO_OFFSET UNITYSDK_OFFSET(0x17918520)
#define IBCDHMDKNOP_LNBPHPMAHFC_OFFSET UNITYSDK_OFFSET(0x179185B0)
#define IBCDHMDKNOP_KPLEOIILCHE_OFFSET UNITYSDK_OFFSET(0x17918650)

namespace offsets {
struct IBCDHMDKNOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72359u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PADIDNAAMON = 0x10u;
    static constexpr ::std::size_t kField_MIPMCEJIAMC = 0x18u;
    static constexpr ::std::size_t kField_EJJEEJENLDA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17917920u;
    static constexpr ::std::uintptr_t kRva_IEHFMKKFBPC = 0x17917A90u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x17917AD0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x17917CB0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x17917E60u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17918100u;
    static constexpr ::std::uintptr_t kRva_HLIKJIKNOIL = 0x17918430u;
    static constexpr ::std::uintptr_t kRva_EDMMDOLNANO = 0x17918520u;
    static constexpr ::std::uintptr_t kRva_LNBPHPMAHFC = 0x179185B0u;
    static constexpr ::std::uintptr_t kRva_KPLEOIILCHE = 0x17918650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBCDHMDKNOP_TypeDefinitionIndex = 72359u;
#pragma pack(push, 1)
class IBCDHMDKNOP : public ::Il2CppObject {
public:
    ::Il2CppList<::MAGCBFJCKLE*>* PADIDNAAMON; // 0x10
    ::CMPCKAGMFGF* MIPMCEJIAMC; // 0x18
    ::RPG::GameCore::MunicipalChatNodeInfo* EJJEEJENLDA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CMPCKAGMFGF*, ::RPG::GameCore::MunicipalChatNodeInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17917920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CMPCKAGMFGF* a1, ::RPG::GameCore::MunicipalChatNodeInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMPCKAGMFGF*, ::RPG::GameCore::MunicipalChatNodeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEHFMKKFBPC = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IEHFMKKFBPC { static constexpr ::std::uintptr_t rva = 0x17917A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEHFMKKFBPC"; using Fn = Fn_IEHFMKKFBPC; };
    static ::System::Void IEHFMKKFBPC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_IEHFMKKFBPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_IEHFMKKFBPC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x17917AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x17917CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x17917E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17918100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLIKJIKNOIL = ::System::Boolean (*)(void*, ::RPG::GameCore::MunicipalChatNodeTransitionInfo**, const ::MethodInfo*);
    struct Hook_HLIKJIKNOIL { static constexpr ::std::uintptr_t rva = 0x17918430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLIKJIKNOIL"; using Fn = Fn_HLIKJIKNOIL; };
    ::System::Boolean HLIKJIKNOIL(::RPG::GameCore::MunicipalChatNodeTransitionInfo** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_HLIKJIKNOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MunicipalChatNodeTransitionInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_HLIKJIKNOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDMMDOLNANO = ::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EDMMDOLNANO { static constexpr ::std::uintptr_t rva = 0x17918520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMMDOLNANO"; using Fn = Fn_EDMMDOLNANO; };
    ::RPG::GameCore::GameEntity* EDMMDOLNANO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_EDMMDOLNANO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_EDMMDOLNANO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNBPHPMAHFC = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LNBPHPMAHFC { static constexpr ::std::uintptr_t rva = 0x179185B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNBPHPMAHFC"; using Fn = Fn_LNBPHPMAHFC; };
    ::System::Boolean LNBPHPMAHFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_LNBPHPMAHFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_LNBPHPMAHFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPLEOIILCHE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KPLEOIILCHE { static constexpr ::std::uintptr_t rva = 0x17918650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLEOIILCHE"; using Fn = Fn_KPLEOIILCHE; };
    ::System::String* KPLEOIILCHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDHMDKNOP_KPLEOIILCHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDHMDKNOP_KPLEOIILCHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBCDHMDKNOP) == 0x28, "IBCDHMDKNOP size mismatch");
static_assert(offsetof(IBCDHMDKNOP, PADIDNAAMON) == 0x10, "IBCDHMDKNOP.PADIDNAAMON offset mismatch");
static_assert(offsetof(IBCDHMDKNOP, MIPMCEJIAMC) == 0x18, "IBCDHMDKNOP.MIPMCEJIAMC offset mismatch");
static_assert(offsetof(IBCDHMDKNOP, EJJEEJENLDA) == 0x20, "IBCDHMDKNOP.EJJEEJENLDA offset mismatch");
UNITYSDK_DIAG_POP
