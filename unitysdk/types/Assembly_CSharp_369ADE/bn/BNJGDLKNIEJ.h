#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlowContext.h"

#define BNJGDLKNIEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE4CBE0)
#define BNJGDLKNIEJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE4CB20)
#define BNJGDLKNIEJ_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0xCE4CC40)
#define BNJGDLKNIEJ_GET_PHASEMANAGER_OFFSET UNITYSDK_OFFSET(0xCE4CC90)
#define BNJGDLKNIEJ_SET_PHASEMANAGER_OFFSET UNITYSDK_OFFSET(0xCE4CCA0)
#define BNJGDLKNIEJ_BCHGDJDOAEC_OFFSET UNITYSDK_OFFSET(0xCE4CCB0)
#define BNJGDLKNIEJ_OCMLGEGEONE_OFFSET UNITYSDK_OFFSET(0xCE4CD30)
#define BNJGDLKNIEJ_OPBJDFIMEJN_OFFSET UNITYSDK_OFFSET(0xCE4CE60)
#define BNJGDLKNIEJ_FOEGMPIAPDG_OFFSET UNITYSDK_OFFSET(0xCE4CEC0)
#define BNJGDLKNIEJ_JGMFFLNAAPC_OFFSET UNITYSDK_OFFSET(0xCE4CF30)

namespace offsets {
struct BNJGDLKNIEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82039u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseManager_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE4CBE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE4CB20u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroyed = 0xCE4CC40u;
    static constexpr int kSlot_m_OnDestroyed = 4;
    static constexpr ::std::uintptr_t kRva_get_PhaseManager = 0xCE4CC90u;
    static constexpr ::std::uintptr_t kRva_set_PhaseManager = 0xCE4CCA0u;
    static constexpr ::std::uintptr_t kRva_BCHGDJDOAEC = 0xCE4CCB0u;
    static constexpr ::std::uintptr_t kRva_OCMLGEGEONE = 0xCE4CD30u;
    static constexpr ::std::uintptr_t kRva_OPBJDFIMEJN = 0xCE4CE60u;
    static constexpr ::std::uintptr_t kRva_FOEGMPIAPDG = 0xCE4CEC0u;
    static constexpr ::std::uintptr_t kRva_JGMFFLNAAPC = 0xCE4CF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNJGDLKNIEJ_TypeDefinitionIndex = 82039u;
#pragma pack(push, 1)
class BNJGDLKNIEJ : public ::RPG::Client::BaseGameFlowContext {
public:
    ::CPJNHBCIMGA* m_PhaseManager_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE4CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BNJGDLKNIEJ* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE4CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BNJGDLKNIEJ* BPLPBPMEODA(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNJGDLKNIEJ* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnDestroyed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroyed { static constexpr ::std::uintptr_t rva = 0xCE4CC40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDestroyed"; using Fn = Fn_m_OnDestroyed; };
    ::System::Void m_OnDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_ONDESTROYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroyed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PhaseManager = ::CPJNHBCIMGA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseManager { static constexpr ::std::uintptr_t rva = 0xCE4CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseManager"; using Fn = Fn_get_PhaseManager; };
    ::CPJNHBCIMGA* get_PhaseManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_GET_PHASEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPJNHBCIMGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_GET_PHASEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseManager = ::System::Void (*)(void*, ::CPJNHBCIMGA*, const ::MethodInfo*);
    struct Hook_set_PhaseManager { static constexpr ::std::uintptr_t rva = 0xCE4CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseManager"; using Fn = Fn_set_PhaseManager; };
    ::System::Void set_PhaseManager(::CPJNHBCIMGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_SET_PHASEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPJNHBCIMGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_SET_PHASEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCHGDJDOAEC = ::GLOCAENEKMK* (*)(void*, const ::MethodInfo*);
    struct Hook_BCHGDJDOAEC { static constexpr ::std::uintptr_t rva = 0xCE4CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHGDJDOAEC"; using Fn = Fn_BCHGDJDOAEC; };
    ::GLOCAENEKMK* BCHGDJDOAEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_BCHGDJDOAEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLOCAENEKMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_BCHGDJDOAEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCMLGEGEONE = ::RPG::Client::ChenLingFesGameInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_OCMLGEGEONE { static constexpr ::std::uintptr_t rva = 0xCE4CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMLGEGEONE"; using Fn = Fn_OCMLGEGEONE; };
    ::RPG::Client::ChenLingFesGameInstance* OCMLGEGEONE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_OCMLGEGEONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFesGameInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_OCMLGEGEONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPBJDFIMEJN = ::AJOPMLKHAGC* (*)(void*, const ::MethodInfo*);
    struct Hook_OPBJDFIMEJN { static constexpr ::std::uintptr_t rva = 0xCE4CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPBJDFIMEJN"; using Fn = Fn_OPBJDFIMEJN; };
    ::AJOPMLKHAGC* OPBJDFIMEJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_OPBJDFIMEJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJOPMLKHAGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_OPBJDFIMEJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOEGMPIAPDG = ::OBJANKHLNGO* (*)(void*, const ::MethodInfo*);
    struct Hook_FOEGMPIAPDG { static constexpr ::std::uintptr_t rva = 0xCE4CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEGMPIAPDG"; using Fn = Fn_FOEGMPIAPDG; };
    ::OBJANKHLNGO* FOEGMPIAPDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_FOEGMPIAPDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBJANKHLNGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_FOEGMPIAPDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGMFFLNAAPC = ::FNKIAFBAMEE* (*)(void*, const ::MethodInfo*);
    struct Hook_JGMFFLNAAPC { static constexpr ::std::uintptr_t rva = 0xCE4CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMFFLNAAPC"; using Fn = Fn_JGMFFLNAAPC; };
    ::FNKIAFBAMEE* JGMFFLNAAPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJGDLKNIEJ_JGMFFLNAAPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNKIAFBAMEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJGDLKNIEJ_JGMFFLNAAPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNJGDLKNIEJ) == 0x28, "BNJGDLKNIEJ size mismatch");
static_assert(offsetof(BNJGDLKNIEJ, m_PhaseManager_k_u_BackingField) == 0x20, "BNJGDLKNIEJ.m_PhaseManager_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
