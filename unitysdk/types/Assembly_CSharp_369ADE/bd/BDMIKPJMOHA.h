#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define BDMIKPJMOHA_CTOR_OFFSET UNITYSDK_OFFSET(0xBB3D030)
#define BDMIKPJMOHA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBB3CAB0)
#define BDMIKPJMOHA_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xBB3CB50)
#define BDMIKPJMOHA_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xBB3CD10)
#define BDMIKPJMOHA_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xBB3CE20)
#define BDMIKPJMOHA_AGPEAOPALBI_OFFSET UNITYSDK_OFFSET(0xBB3CE80)
#define BDMIKPJMOHA_KMNEJMOJEPC_OFFSET UNITYSDK_OFFSET(0xBB3CF10)
#define BDMIKPJMOHA_KHBPPHGMEBI_OFFSET UNITYSDK_OFFSET(0xBB3CC40)
#define BDMIKPJMOHA_NBANFNGAPNP_OFFSET UNITYSDK_OFFSET(0xBB3CD60)
#define BDMIKPJMOHA_JJLLFPHIHKL_OFFSET UNITYSDK_OFFSET(0xBB3CFD0)
#define BDMIKPJMOHA_NNDOGJHGEJE_OFFSET UNITYSDK_OFFSET(0xBB3CF70)

namespace offsets {
struct BDMIKPJMOHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85563u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGMKCOANOOK = 0x20u;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x28u;
    static constexpr ::std::size_t kField_NAEJCNNMAKA = 0x30u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x38u;
    static constexpr ::std::size_t kField_FILPDDOEEPD = 0x40u;
    static constexpr ::std::size_t kField_BEMMCKLJICI = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB3D030u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBB3CAB0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xBB3CB50u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xBB3CD10u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xBB3CE20u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_AGPEAOPALBI = 0xBB3CE80u;
    static constexpr ::std::uintptr_t kRva_KMNEJMOJEPC = 0xBB3CF10u;
    static constexpr ::std::uintptr_t kRva_KHBPPHGMEBI = 0xBB3CC40u;
    static constexpr ::std::uintptr_t kRva_NBANFNGAPNP = 0xBB3CD60u;
    static constexpr ::std::uintptr_t kRva_JJLLFPHIHKL = 0xBB3CFD0u;
    static constexpr ::std::uintptr_t kRva_NNDOGJHGEJE = 0xBB3CF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDMIKPJMOHA_TypeDefinitionIndex = 85563u;
#pragma pack(push, 1)
class BDMIKPJMOHA : public ::MLKDDLHNNHH {
public:
    ::System::String* FGMKCOANOOK; // 0x20
    ::RPG::Client::MonoAnimationTrigger* GALAHGAJODG; // 0x28
    ::UnityEngine::Coroutine* NAEJCNNMAKA; // 0x30
    ::Il2CppObject* MBOEDFCNCJF; // 0x38
    ::System::Single FILPDDOEEPD; // 0x40
    ::System::Boolean BEMMCKLJICI; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB3D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BDMIKPJMOHA* (*)(::RPG::Client::MonoAnimationTrigger*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBB3CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BDMIKPJMOHA* BPLPBPMEODA(::RPG::Client::MonoAnimationTrigger* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDMIKPJMOHA* (*)(::RPG::Client::MonoAnimationTrigger*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xBB3CB50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xBB3CD10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xBB3CE20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AGPEAOPALBI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AGPEAOPALBI { static constexpr ::std::uintptr_t rva = 0xBB3CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPEAOPALBI"; using Fn = Fn_AGPEAOPALBI; };
    ::System::Void AGPEAOPALBI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_AGPEAOPALBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_AGPEAOPALBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMNEJMOJEPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMNEJMOJEPC { static constexpr ::std::uintptr_t rva = 0xBB3CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNEJMOJEPC"; using Fn = Fn_KMNEJMOJEPC; };
    ::System::Void KMNEJMOJEPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_KMNEJMOJEPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_KMNEJMOJEPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHBPPHGMEBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHBPPHGMEBI { static constexpr ::std::uintptr_t rva = 0xBB3CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHBPPHGMEBI"; using Fn = Fn_KHBPPHGMEBI; };
    ::System::Void KHBPPHGMEBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_KHBPPHGMEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_KHBPPHGMEBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBANFNGAPNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBANFNGAPNP { static constexpr ::std::uintptr_t rva = 0xBB3CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBANFNGAPNP"; using Fn = Fn_NBANFNGAPNP; };
    ::System::Void NBANFNGAPNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_NBANFNGAPNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_NBANFNGAPNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJLLFPHIHKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJLLFPHIHKL { static constexpr ::std::uintptr_t rva = 0xBB3CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLLFPHIHKL"; using Fn = Fn_JJLLFPHIHKL; };
    ::System::Void JJLLFPHIHKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_JJLLFPHIHKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_JJLLFPHIHKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNDOGJHGEJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNDOGJHGEJE { static constexpr ::std::uintptr_t rva = 0xBB3CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDOGJHGEJE"; using Fn = Fn_NNDOGJHGEJE; };
    ::System::Void NNDOGJHGEJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDMIKPJMOHA_NNDOGJHGEJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDMIKPJMOHA_NNDOGJHGEJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDMIKPJMOHA) == 0x48, "BDMIKPJMOHA size mismatch");
static_assert(offsetof(BDMIKPJMOHA, FGMKCOANOOK) == 0x20, "BDMIKPJMOHA.FGMKCOANOOK offset mismatch");
static_assert(offsetof(BDMIKPJMOHA, GALAHGAJODG) == 0x28, "BDMIKPJMOHA.GALAHGAJODG offset mismatch");
static_assert(offsetof(BDMIKPJMOHA, NAEJCNNMAKA) == 0x30, "BDMIKPJMOHA.NAEJCNNMAKA offset mismatch");
static_assert(offsetof(BDMIKPJMOHA, MBOEDFCNCJF) == 0x38, "BDMIKPJMOHA.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(BDMIKPJMOHA, FILPDDOEEPD) == 0x40, "BDMIKPJMOHA.FILPDDOEEPD offset mismatch");
static_assert(offsetof(BDMIKPJMOHA, BEMMCKLJICI) == 0x44, "BDMIKPJMOHA.BEMMCKLJICI offset mismatch");
UNITYSDK_DIAG_POP
