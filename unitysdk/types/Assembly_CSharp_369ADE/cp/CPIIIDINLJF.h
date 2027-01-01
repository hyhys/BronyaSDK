#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPBCNIIEOB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define CPIIIDINLJF_CTOR_OFFSET UNITYSDK_OFFSET(0xF305E10)
#define CPIIIDINLJF_ONBIND_OFFSET UNITYSDK_OFFSET(0xF305810)
#define CPIIIDINLJF_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF3059B0)
#define CPIIIDINLJF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF305A10)
#define CPIIIDINLJF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xF305B10)
#define CPIIIDINLJF_FIFIKEANLHL_OFFSET UNITYSDK_OFFSET(0xF305AA0)
#define CPIIIDINLJF_OBMEAIAIEJL_OFFSET UNITYSDK_OFFSET(0xF305CB0)
#define CPIIIDINLJF_JFPBKPJMLHG_OFFSET UNITYSDK_OFFSET(0xF305D10)
#define CPIIIDINLJF_AKNEFFLEMPC_OFFSET UNITYSDK_OFFSET(0xF305DB0)
#define CPIIIDINLJF_LODBIKAMBPK_OFFSET UNITYSDK_OFFSET(0xF305C00)

namespace offsets {
struct CPIIIDINLJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75524u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x170u;
    static constexpr ::std::size_t kField_MFKMHAOPMHL = 0x178u;
    static constexpr ::std::size_t kField_BHIDDJJBOMD = 0x180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF305E10u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xF305810u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xF3059B0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xF305A10u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xF305B10u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_FIFIKEANLHL = 0xF305AA0u;
    static constexpr ::std::uintptr_t kRva_OBMEAIAIEJL = 0xF305CB0u;
    static constexpr ::std::uintptr_t kRva_JFPBKPJMLHG = 0xF305D10u;
    static constexpr ::std::uintptr_t kRva_AKNEFFLEMPC = 0xF305DB0u;
    static constexpr ::std::uintptr_t kRva_LODBIKAMBPK = 0xF305C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPIIIDINLJF_TypeDefinitionIndex = 75524u;
#pragma pack(push, 1)
class CPIIIDINLJF : public ::GJPBCNIIEOB {
public:
    ::IGKFNIEJGLM PMECLILMEDH; // 0x170
    ::OIHLKADLOGH* MFKMHAOPMHL; // 0x178
    ::UnityEngine::Transform* BHIDDJJBOMD; // 0x180
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF305E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xF305810u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xF3059B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xF305A10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xF305B10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_FIFIKEANLHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIFIKEANLHL { static constexpr ::std::uintptr_t rva = 0xF305AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFIKEANLHL"; using Fn = Fn_FIFIKEANLHL; };
    ::System::Void FIFIKEANLHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_FIFIKEANLHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_FIFIKEANLHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBMEAIAIEJL = ::CAOEEDDAPIK__EKKMCPGLFAL* (*)(void*, const ::MethodInfo*);
    struct Hook_OBMEAIAIEJL { static constexpr ::std::uintptr_t rva = 0xF305CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBMEAIAIEJL"; using Fn = Fn_OBMEAIAIEJL; };
    ::CAOEEDDAPIK__EKKMCPGLFAL* OBMEAIAIEJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_OBMEAIAIEJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAOEEDDAPIK__EKKMCPGLFAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_OBMEAIAIEJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFPBKPJMLHG = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_JFPBKPJMLHG { static constexpr ::std::uintptr_t rva = 0xF305D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFPBKPJMLHG"; using Fn = Fn_JFPBKPJMLHG; };
    ::RPG::GameCore::GameEntity* JFPBKPJMLHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_JFPBKPJMLHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_JFPBKPJMLHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKNEFFLEMPC = ::RPG::GameCore::BattleEventDataComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_AKNEFFLEMPC { static constexpr ::std::uintptr_t rva = 0xF305DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKNEFFLEMPC"; using Fn = Fn_AKNEFFLEMPC; };
    ::RPG::GameCore::BattleEventDataComponent* AKNEFFLEMPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_AKNEFFLEMPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventDataComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_AKNEFFLEMPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LODBIKAMBPK = ::RPG::GameCore::BattleGridFightTeamTraitData* (*)(void*, const ::MethodInfo*);
    struct Hook_LODBIKAMBPK { static constexpr ::std::uintptr_t rva = 0xF305C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LODBIKAMBPK"; using Fn = Fn_LODBIKAMBPK; };
    ::RPG::GameCore::BattleGridFightTeamTraitData* LODBIKAMBPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIIIDINLJF_LODBIKAMBPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleGridFightTeamTraitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIIIDINLJF_LODBIKAMBPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPIIIDINLJF) == 0x188, "CPIIIDINLJF size mismatch");
static_assert(offsetof(CPIIIDINLJF, PMECLILMEDH) == 0x170, "CPIIIDINLJF.PMECLILMEDH offset mismatch");
static_assert(offsetof(CPIIIDINLJF, MFKMHAOPMHL) == 0x178, "CPIIIDINLJF.MFKMHAOPMHL offset mismatch");
static_assert(offsetof(CPIIIDINLJF, BHIDDJJBOMD) == 0x180, "CPIIIDINLJF.BHIDDJJBOMD offset mismatch");
UNITYSDK_DIAG_POP
