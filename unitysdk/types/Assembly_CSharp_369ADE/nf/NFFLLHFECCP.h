#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFFLLHFECCP_CTOR_OFFSET UNITYSDK_OFFSET(0xCBFE5F0)
#define NFFLLHFECCP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCBFE4B0)
#define NFFLLHFECCP_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCBFE6A0)
#define NFFLLHFECCP_PRELOAD_OFFSET UNITYSDK_OFFSET(0xCBFE700)
#define NFFLLHFECCP_GET_OFFSET UNITYSDK_OFFSET(0xCBFE7E0)
#define NFFLLHFECCP_RETURN_OFFSET UNITYSDK_OFFSET(0xCBFE970)
#define NFFLLHFECCP_NNMDMKOKDPE_OFFSET UNITYSDK_OFFSET(0xCBFE8B0)
#define NFFLLHFECCP_FMPLJNILOPP_OFFSET UNITYSDK_OFFSET(0xCBFEA40)

namespace offsets {
struct NFFLLHFECCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64886u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x10u;
    static constexpr ::std::size_t kField_LJIELCLFKIK = 0x18u;
    static constexpr ::std::size_t kField_HMELCEOFACP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBFE5F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCBFE4B0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCBFE6A0u;
    static constexpr ::std::uintptr_t kRva_PreLoad = 0xCBFE700u;
    static constexpr int kSlot_PreLoad = 4;
    static constexpr ::std::uintptr_t kRva_Get = 0xCBFE7E0u;
    static constexpr int kSlot_Get = 5;
    static constexpr ::std::uintptr_t kRva_Return = 0xCBFE970u;
    static constexpr int kSlot_Return = 6;
    static constexpr ::std::uintptr_t kRva_NNMDMKOKDPE = 0xCBFE8B0u;
    static constexpr ::std::uintptr_t kRva_FMPLJNILOPP = 0xCBFEA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFFLLHFECCP_TypeDefinitionIndex = 64886u;
#pragma pack(push, 1)
class NFFLLHFECCP : public ::Il2CppObject {
public:
    ::Il2CppObject* GCIKKMGIPIO; // 0x10
    ::UnityEngine::Transform* LJIELCLFKIK; // 0x18
    ::RPG::Client::UIPrefabLoader* HMELCEOFACP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBFE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFLLHFECCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFLLHFECCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NFFLLHFECCP* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCBFE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NFFLLHFECCP* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFLLHFECCP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFFLLHFECCP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFLLHFECCP_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCBFE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::RPG::Client::UIPrefabLoader* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFLLHFECCP_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFLLHFECCP_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PreLoad = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PreLoad { static constexpr ::std::uintptr_t rva = 0xCBFE700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PreLoad"; using Fn = Fn_PreLoad; };
    ::System::Void PreLoad(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFLLHFECCP_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFLLHFECCP_PRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PreLoad(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Get = ::RPG::Client::AlleyRouteBird* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xCBFE7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::AlleyRouteBird* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFLLHFECCP_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyRouteBird* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFLLHFECCP_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AlleyRouteBird* CallVirtual_Get() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AlleyRouteBird*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Return = ::System::Void (*)(void*, ::RPG::Client::AlleyRouteBird*, const ::MethodInfo*);
    struct Hook_Return { static constexpr ::std::uintptr_t rva = 0xCBFE970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Return"; using Fn = Fn_Return; };
    ::System::Void Return(::RPG::Client::AlleyRouteBird* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFLLHFECCP_RETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AlleyRouteBird*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFLLHFECCP_RETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Return(::RPG::Client::AlleyRouteBird* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NNMDMKOKDPE = ::RPG::Client::AlleyRouteBird* (*)(void*, const ::MethodInfo*);
    struct Hook_NNMDMKOKDPE { static constexpr ::std::uintptr_t rva = 0xCBFE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNMDMKOKDPE"; using Fn = Fn_NNMDMKOKDPE; };
    ::RPG::Client::AlleyRouteBird* NNMDMKOKDPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFLLHFECCP_NNMDMKOKDPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyRouteBird* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFLLHFECCP_NNMDMKOKDPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPLJNILOPP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FMPLJNILOPP { static constexpr ::std::uintptr_t rva = 0xCBFEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPLJNILOPP"; using Fn = Fn_FMPLJNILOPP; };
    ::System::Void FMPLJNILOPP(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFLLHFECCP_FMPLJNILOPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFLLHFECCP_FMPLJNILOPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFFLLHFECCP) == 0x28, "NFFLLHFECCP size mismatch");
static_assert(offsetof(NFFLLHFECCP, GCIKKMGIPIO) == 0x10, "NFFLLHFECCP.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(NFFLLHFECCP, LJIELCLFKIK) == 0x18, "NFFLLHFECCP.LJIELCLFKIK offset mismatch");
static_assert(offsetof(NFFLLHFECCP, HMELCEOFACP) == 0x20, "NFFLLHFECCP.HMELCEOFACP offset mismatch");
UNITYSDK_DIAG_POP
