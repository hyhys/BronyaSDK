#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLNHPKNONLM_CTOR_OFFSET UNITYSDK_OFFSET(0xED63150)
#define CLNHPKNONLM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xED63010)
#define CLNHPKNONLM_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xED63200)
#define CLNHPKNONLM_PRELOAD_OFFSET UNITYSDK_OFFSET(0xED63270)
#define CLNHPKNONLM_GET_OFFSET UNITYSDK_OFFSET(0xED63350)
#define CLNHPKNONLM_RETURN_OFFSET UNITYSDK_OFFSET(0xED63530)
#define CLNHPKNONLM_EGCEBCLDALM_OFFSET UNITYSDK_OFFSET(0xED63420)
#define CLNHPKNONLM_FMPLJNILOPP_OFFSET UNITYSDK_OFFSET(0xED635D0)

namespace offsets {
struct CLNHPKNONLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64910u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMELCEOFACP = 0x10u;
    static constexpr ::std::size_t kField_IPBJJAJCCKD = 0x18u;
    static constexpr ::std::size_t kField_GICBFAEGNJG = 0x20u;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x28u;
    static constexpr ::std::size_t kField_NJFKHPIHDEF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED63150u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xED63010u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xED63200u;
    static constexpr ::std::uintptr_t kRva_PreLoad = 0xED63270u;
    static constexpr int kSlot_PreLoad = 4;
    static constexpr ::std::uintptr_t kRva_Get = 0xED63350u;
    static constexpr int kSlot_Get = 5;
    static constexpr ::std::uintptr_t kRva_Return = 0xED63530u;
    static constexpr int kSlot_Return = 6;
    static constexpr ::std::uintptr_t kRva_EGCEBCLDALM = 0xED63420u;
    static constexpr ::std::uintptr_t kRva_FMPLJNILOPP = 0xED635D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLNHPKNONLM_TypeDefinitionIndex = 64910u;
#pragma pack(push, 1)
class CLNHPKNONLM : public ::Il2CppObject {
public:
    ::RPG::Client::UIPrefabLoader* HMELCEOFACP; // 0x10
    ::APGBLBKCHAB* IPBJJAJCCKD; // 0x18
    ::UnityEngine::Transform* GICBFAEGNJG; // 0x20
    ::Il2CppObject* GCIKKMGIPIO; // 0x28
    ::System::Int32 NJFKHPIHDEF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED63150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNHPKNONLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNHPKNONLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CLNHPKNONLM* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xED63010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CLNHPKNONLM* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNHPKNONLM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLNHPKNONLM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNHPKNONLM_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::APGBLBKCHAB*, ::RPG::Client::UIPrefabLoader*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xED63200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::APGBLBKCHAB* a1, ::RPG::Client::UIPrefabLoader* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNHPKNONLM_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APGBLBKCHAB*, ::RPG::Client::UIPrefabLoader*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNHPKNONLM_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PreLoad = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PreLoad { static constexpr ::std::uintptr_t rva = 0xED63270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PreLoad"; using Fn = Fn_PreLoad; };
    ::System::Void PreLoad(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNHPKNONLM_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNHPKNONLM_PRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PreLoad(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Get = ::OBOJAKCHDBN* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xED63350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::OBOJAKCHDBN* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNHPKNONLM_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBOJAKCHDBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNHPKNONLM_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OBOJAKCHDBN* CallVirtual_Get() {
        return ::unitysdk::invoke_virtual<::OBOJAKCHDBN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Return = ::System::Void (*)(void*, ::OBOJAKCHDBN*, const ::MethodInfo*);
    struct Hook_Return { static constexpr ::std::uintptr_t rva = 0xED63530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Return"; using Fn = Fn_Return; };
    ::System::Void Return(::OBOJAKCHDBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNHPKNONLM_RETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBOJAKCHDBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNHPKNONLM_RETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Return(::OBOJAKCHDBN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EGCEBCLDALM = ::OBOJAKCHDBN* (*)(void*, const ::MethodInfo*);
    struct Hook_EGCEBCLDALM { static constexpr ::std::uintptr_t rva = 0xED63420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGCEBCLDALM"; using Fn = Fn_EGCEBCLDALM; };
    ::OBOJAKCHDBN* EGCEBCLDALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNHPKNONLM_EGCEBCLDALM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBOJAKCHDBN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNHPKNONLM_EGCEBCLDALM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPLJNILOPP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FMPLJNILOPP { static constexpr ::std::uintptr_t rva = 0xED635D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPLJNILOPP"; using Fn = Fn_FMPLJNILOPP; };
    ::System::Void FMPLJNILOPP(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNHPKNONLM_FMPLJNILOPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNHPKNONLM_FMPLJNILOPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLNHPKNONLM) == 0x38, "CLNHPKNONLM size mismatch");
static_assert(offsetof(CLNHPKNONLM, HMELCEOFACP) == 0x10, "CLNHPKNONLM.HMELCEOFACP offset mismatch");
static_assert(offsetof(CLNHPKNONLM, IPBJJAJCCKD) == 0x18, "CLNHPKNONLM.IPBJJAJCCKD offset mismatch");
static_assert(offsetof(CLNHPKNONLM, GICBFAEGNJG) == 0x20, "CLNHPKNONLM.GICBFAEGNJG offset mismatch");
static_assert(offsetof(CLNHPKNONLM, GCIKKMGIPIO) == 0x28, "CLNHPKNONLM.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(CLNHPKNONLM, NJFKHPIHDEF) == 0x30, "CLNHPKNONLM.NJFKHPIHDEF offset mismatch");
UNITYSDK_DIAG_POP
