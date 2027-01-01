#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlowContext.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKHDHADBMCF__IdleLiveBattleState.h"

#define CKHDHADBMCF_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA3C20)
#define CKHDHADBMCF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEAA3CF0)
#define CKHDHADBMCF_EIMIENOJBGO_OFFSET UNITYSDK_OFFSET(0xEAA3F80)
#define CKHDHADBMCF_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xEAA3E60)
#define CKHDHADBMCF_FFFMCMNHONG_OFFSET UNITYSDK_OFFSET(0xEAA45A0)
#define CKHDHADBMCF_GEJBILGPAFL_OFFSET UNITYSDK_OFFSET(0xEAA46A0)
#define CKHDHADBMCF_RECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xEAA4770)
#define CKHDHADBMCF_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0xEAA47E0)
#define CKHDHADBMCF_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xEAA4840)
#define CKHDHADBMCF_DPBLBGNBJAK_OFFSET UNITYSDK_OFFSET(0xEAA4880)
#define CKHDHADBMCF_FGIKAAACJGL_OFFSET UNITYSDK_OFFSET(0xEAA48C0)

namespace offsets {
struct CKHDHADBMCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78849u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEMMHLHDGBO = 0x20u;
    static constexpr ::std::size_t kField_KIHNNLDEOOM = 0x28u;
    static constexpr ::std::size_t kField_GLCFFOIDEMA = 0x30u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA3C20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEAA3CF0u;
    static constexpr ::std::uintptr_t kRva_EIMIENOJBGO = 0xEAA3F80u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xEAA3E60u;
    static constexpr ::std::uintptr_t kRva_FFFMCMNHONG = 0xEAA45A0u;
    static constexpr ::std::uintptr_t kRva_GEJBILGPAFL = 0xEAA46A0u;
    static constexpr ::std::uintptr_t kRva_ReceiveMessage = 0xEAA4770u;
    static constexpr int kSlot_ReceiveMessage = 5;
    static constexpr ::std::uintptr_t kRva_m_OnDestroyed = 0xEAA47E0u;
    static constexpr int kSlot_m_OnDestroyed = 4;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xEAA4840u;
    static constexpr ::std::uintptr_t kRva_DPBLBGNBJAK = 0xEAA4880u;
    static constexpr ::std::uintptr_t kRva_FGIKAAACJGL = 0xEAA48C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKHDHADBMCF_TypeDefinitionIndex = 78849u;
#pragma pack(push, 1)
class CKHDHADBMCF : public ::RPG::Client::BaseGameFlowContext {
public:
    using IdleLiveBattleState = ::CKHDHADBMCF__IdleLiveBattleState;
    ::PLLPNJOEDHF* HEMMHLHDGBO; // 0x20
    ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* KIHNNLDEOOM; // 0x28
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* GLCFFOIDEMA; // 0x30
    ::CKHDHADBMCF__IdleLiveBattleState DLNIGFGLPLJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CKHDHADBMCF* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEAA3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CKHDHADBMCF* BPLPBPMEODA(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKHDHADBMCF* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EIMIENOJBGO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EIMIENOJBGO { static constexpr ::std::uintptr_t rva = 0xEAA3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIENOJBGO"; using Fn = Fn_EIMIENOJBGO; };
    ::Il2CppObject* EIMIENOJBGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_EIMIENOJBGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_EIMIENOJBGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xEAA3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFFMCMNHONG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFFMCMNHONG { static constexpr ::std::uintptr_t rva = 0xEAA45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFFMCMNHONG"; using Fn = Fn_FFFMCMNHONG; };
    ::System::Void FFFMCMNHONG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_FFFMCMNHONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_FFFMCMNHONG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEJBILGPAFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEJBILGPAFL { static constexpr ::std::uintptr_t rva = 0xEAA46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJBILGPAFL"; using Fn = Fn_GEJBILGPAFL; };
    ::System::Void GEJBILGPAFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_GEJBILGPAFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_GEJBILGPAFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReceiveMessage { static constexpr ::std::uintptr_t rva = 0xEAA4770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ReceiveMessage"; using Fn = Fn_ReceiveMessage; };
    ::System::Void ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_RECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_RECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_m_OnDestroyed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroyed { static constexpr ::std::uintptr_t rva = 0xEAA47E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDestroyed"; using Fn = Fn_m_OnDestroyed; };
    ::System::Void m_OnDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_ONDESTROYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroyed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BGDKFHEBDFJ = ::CKHDHADBMCF__IdleLiveBattleState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xEAA4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::CKHDHADBMCF__IdleLiveBattleState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CKHDHADBMCF__IdleLiveBattleState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPBLBGNBJAK = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_DPBLBGNBJAK { static constexpr ::std::uintptr_t rva = 0xEAA4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPBLBGNBJAK"; using Fn = Fn_DPBLBGNBJAK; };
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* DPBLBGNBJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_DPBLBGNBJAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_DPBLBGNBJAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGIKAAACJGL = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_FGIKAAACJGL { static constexpr ::std::uintptr_t rva = 0xEAA48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGIKAAACJGL"; using Fn = Fn_FGIKAAACJGL; };
    ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* FGIKAAACJGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHDHADBMCF_FGIKAAACJGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHDHADBMCF_FGIKAAACJGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKHDHADBMCF) == 0x40, "CKHDHADBMCF size mismatch");
static_assert(offsetof(CKHDHADBMCF, HEMMHLHDGBO) == 0x20, "CKHDHADBMCF.HEMMHLHDGBO offset mismatch");
static_assert(offsetof(CKHDHADBMCF, KIHNNLDEOOM) == 0x28, "CKHDHADBMCF.KIHNNLDEOOM offset mismatch");
static_assert(offsetof(CKHDHADBMCF, GLCFFOIDEMA) == 0x30, "CKHDHADBMCF.GLCFFOIDEMA offset mismatch");
static_assert(offsetof(CKHDHADBMCF, DLNIGFGLPLJ) == 0x38, "CKHDHADBMCF.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
