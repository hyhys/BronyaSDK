#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCEKPCDJMAD_CTOR_OFFSET UNITYSDK_OFFSET(0xCE7BCB0)
#define OCEKPCDJMAD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE7BB70)
#define OCEKPCDJMAD_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCE7BD60)
#define OCEKPCDJMAD_PRELOAD_OFFSET UNITYSDK_OFFSET(0xCE7BDC0)
#define OCEKPCDJMAD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCE7BEA0)
#define OCEKPCDJMAD_GET_OFFSET UNITYSDK_OFFSET(0xCE7BEE0)
#define OCEKPCDJMAD_RETURN_OFFSET UNITYSDK_OFFSET(0xCE7C0B0)
#define OCEKPCDJMAD_CONECKKGNJM_OFFSET UNITYSDK_OFFSET(0xCE7C030)
#define OCEKPCDJMAD_FMPLJNILOPP_OFFSET UNITYSDK_OFFSET(0xCE7C200)

namespace offsets {
struct OCEKPCDJMAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77477u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMELCEOFACP = 0x10u;
    static constexpr ::std::size_t kField_ADPIPGEDKOH = 0x18u;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE7BCB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE7BB70u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCE7BD60u;
    static constexpr ::std::uintptr_t kRva_PreLoad = 0xCE7BDC0u;
    static constexpr int kSlot_PreLoad = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCE7BEA0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xCE7BEE0u;
    static constexpr int kSlot_Get = 5;
    static constexpr ::std::uintptr_t kRva_Return = 0xCE7C0B0u;
    static constexpr int kSlot_Return = 6;
    static constexpr ::std::uintptr_t kRva_CONECKKGNJM = 0xCE7C030u;
    static constexpr ::std::uintptr_t kRva_FMPLJNILOPP = 0xCE7C200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCEKPCDJMAD_TypeDefinitionIndex = 77477u;
#pragma pack(push, 1)
class OCEKPCDJMAD : public ::Il2CppObject {
public:
    ::RPG::Client::UIPrefabLoader* HMELCEOFACP; // 0x10
    ::UnityEngine::Transform* ADPIPGEDKOH; // 0x18
    ::Il2CppObject* GCIKKMGIPIO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE7BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEKPCDJMAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEKPCDJMAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OCEKPCDJMAD* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE7BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OCEKPCDJMAD* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEKPCDJMAD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCEKPCDJMAD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEKPCDJMAD_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCE7BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::RPG::Client::UIPrefabLoader* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEKPCDJMAD_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEKPCDJMAD_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PreLoad = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PreLoad { static constexpr ::std::uintptr_t rva = 0xCE7BDC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PreLoad"; using Fn = Fn_PreLoad; };
    ::System::Void PreLoad(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEKPCDJMAD_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEKPCDJMAD_PRELOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PreLoad(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCE7BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEKPCDJMAD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEKPCDJMAD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xCE7BEE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::UnityEngine::GameObject* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEKPCDJMAD_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEKPCDJMAD_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_Get() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Return = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Return { static constexpr ::std::uintptr_t rva = 0xCE7C0B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Return"; using Fn = Fn_Return; };
    ::System::Void Return(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEKPCDJMAD_RETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEKPCDJMAD_RETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Return(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CONECKKGNJM = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CONECKKGNJM { static constexpr ::std::uintptr_t rva = 0xCE7C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONECKKGNJM"; using Fn = Fn_CONECKKGNJM; };
    ::UnityEngine::GameObject* CONECKKGNJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEKPCDJMAD_CONECKKGNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEKPCDJMAD_CONECKKGNJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPLJNILOPP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FMPLJNILOPP { static constexpr ::std::uintptr_t rva = 0xCE7C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPLJNILOPP"; using Fn = Fn_FMPLJNILOPP; };
    ::System::Void FMPLJNILOPP(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCEKPCDJMAD_FMPLJNILOPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCEKPCDJMAD_FMPLJNILOPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCEKPCDJMAD) == 0x28, "OCEKPCDJMAD size mismatch");
static_assert(offsetof(OCEKPCDJMAD, HMELCEOFACP) == 0x10, "OCEKPCDJMAD.HMELCEOFACP offset mismatch");
static_assert(offsetof(OCEKPCDJMAD, ADPIPGEDKOH) == 0x18, "OCEKPCDJMAD.ADPIPGEDKOH offset mismatch");
static_assert(offsetof(OCEKPCDJMAD, GCIKKMGIPIO) == 0x20, "OCEKPCDJMAD.GCIKKMGIPIO offset mismatch");
UNITYSDK_DIAG_POP
