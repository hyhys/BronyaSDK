#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define MIIEBLKAENA_CTOR_OFFSET UNITYSDK_OFFSET(0xC99D4D0)
#define MIIEBLKAENA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC99CF50)
#define MIIEBLKAENA_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC99CFF0)
#define MIIEBLKAENA_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xC99D1B0)
#define MIIEBLKAENA_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xC99D2C0)
#define MIIEBLKAENA_AGPEAOPALBI_OFFSET UNITYSDK_OFFSET(0xC99D320)
#define MIIEBLKAENA_KMNEJMOJEPC_OFFSET UNITYSDK_OFFSET(0xC99D3B0)
#define MIIEBLKAENA_KHBPPHGMEBI_OFFSET UNITYSDK_OFFSET(0xC99D0E0)
#define MIIEBLKAENA_NBANFNGAPNP_OFFSET UNITYSDK_OFFSET(0xC99D200)
#define MIIEBLKAENA_JJLLFPHIHKL_OFFSET UNITYSDK_OFFSET(0xC99D470)
#define MIIEBLKAENA_NNDOGJHGEJE_OFFSET UNITYSDK_OFFSET(0xC99D410)

namespace offsets {
struct MIIEBLKAENA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81686u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGMKCOANOOK = 0x20u;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x28u;
    static constexpr ::std::size_t kField_NAEJCNNMAKA = 0x30u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x38u;
    static constexpr ::std::size_t kField_BEMMCKLJICI = 0x40u;
    static constexpr ::std::size_t kField_FILPDDOEEPD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99D4D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC99CF50u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC99CFF0u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xC99D1B0u;
    static constexpr int kSlot_EPJFIHHDMAK = 10;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xC99D2C0u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_AGPEAOPALBI = 0xC99D320u;
    static constexpr ::std::uintptr_t kRva_KMNEJMOJEPC = 0xC99D3B0u;
    static constexpr ::std::uintptr_t kRva_KHBPPHGMEBI = 0xC99D0E0u;
    static constexpr ::std::uintptr_t kRva_NBANFNGAPNP = 0xC99D200u;
    static constexpr ::std::uintptr_t kRva_JJLLFPHIHKL = 0xC99D470u;
    static constexpr ::std::uintptr_t kRva_NNDOGJHGEJE = 0xC99D410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIIEBLKAENA_TypeDefinitionIndex = 81686u;
#pragma pack(push, 1)
class MIIEBLKAENA : public ::MLKDDLHNNHH {
public:
    ::System::String* FGMKCOANOOK; // 0x20
    ::RPG::Client::MonoAnimationTrigger* GALAHGAJODG; // 0x28
    ::UnityEngine::Coroutine* NAEJCNNMAKA; // 0x30
    ::Il2CppObject* MBOEDFCNCJF; // 0x38
    ::System::Boolean BEMMCKLJICI; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single FILPDDOEEPD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MIIEBLKAENA* (*)(::RPG::Client::MonoAnimationTrigger*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC99CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MIIEBLKAENA* BPLPBPMEODA(::RPG::Client::MonoAnimationTrigger* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIIEBLKAENA* (*)(::RPG::Client::MonoAnimationTrigger*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC99CFF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xC99D1B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xC99D2C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_AGPEAOPALBI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AGPEAOPALBI { static constexpr ::std::uintptr_t rva = 0xC99D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPEAOPALBI"; using Fn = Fn_AGPEAOPALBI; };
    ::System::Void AGPEAOPALBI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_AGPEAOPALBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_AGPEAOPALBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMNEJMOJEPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMNEJMOJEPC { static constexpr ::std::uintptr_t rva = 0xC99D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMNEJMOJEPC"; using Fn = Fn_KMNEJMOJEPC; };
    ::System::Void KMNEJMOJEPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_KMNEJMOJEPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_KMNEJMOJEPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHBPPHGMEBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHBPPHGMEBI { static constexpr ::std::uintptr_t rva = 0xC99D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHBPPHGMEBI"; using Fn = Fn_KHBPPHGMEBI; };
    ::System::Void KHBPPHGMEBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_KHBPPHGMEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_KHBPPHGMEBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBANFNGAPNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBANFNGAPNP { static constexpr ::std::uintptr_t rva = 0xC99D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBANFNGAPNP"; using Fn = Fn_NBANFNGAPNP; };
    ::System::Void NBANFNGAPNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_NBANFNGAPNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_NBANFNGAPNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJLLFPHIHKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJLLFPHIHKL { static constexpr ::std::uintptr_t rva = 0xC99D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLLFPHIHKL"; using Fn = Fn_JJLLFPHIHKL; };
    ::System::Void JJLLFPHIHKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_JJLLFPHIHKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_JJLLFPHIHKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNDOGJHGEJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNDOGJHGEJE { static constexpr ::std::uintptr_t rva = 0xC99D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDOGJHGEJE"; using Fn = Fn_NNDOGJHGEJE; };
    ::System::Void NNDOGJHGEJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIEBLKAENA_NNDOGJHGEJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIEBLKAENA_NNDOGJHGEJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIIEBLKAENA) == 0x48, "MIIEBLKAENA size mismatch");
static_assert(offsetof(MIIEBLKAENA, FGMKCOANOOK) == 0x20, "MIIEBLKAENA.FGMKCOANOOK offset mismatch");
static_assert(offsetof(MIIEBLKAENA, GALAHGAJODG) == 0x28, "MIIEBLKAENA.GALAHGAJODG offset mismatch");
static_assert(offsetof(MIIEBLKAENA, NAEJCNNMAKA) == 0x30, "MIIEBLKAENA.NAEJCNNMAKA offset mismatch");
static_assert(offsetof(MIIEBLKAENA, MBOEDFCNCJF) == 0x38, "MIIEBLKAENA.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(MIIEBLKAENA, BEMMCKLJICI) == 0x40, "MIIEBLKAENA.BEMMCKLJICI offset mismatch");
static_assert(offsetof(MIIEBLKAENA, FILPDDOEEPD) == 0x44, "MIIEBLKAENA.FILPDDOEEPD offset mismatch");
UNITYSDK_DIAG_POP
