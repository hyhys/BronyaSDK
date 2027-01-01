#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCCFELCPKH__CKKPPDFKIAN.h"

#define APCCFELCPKH_MCMCHLJCKDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1767A370)
#define APCCFELCPKH_MCMCHLJCKDF_GET_OVERLAYEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1767A360)
#define APCCFELCPKH_MCMCHLJCKDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1767A310)
#define APCCFELCPKH_MCMCHLJCKDF_EDMMDOLNANO_OFFSET UNITYSDK_OFFSET(0x1767A460)

namespace offsets {
struct APCCFELCPKH__MCMCHLJCKDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62682u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverlayEffectPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767A370u;
    static constexpr ::std::uintptr_t kRva_get_OverlayEffectPath = 0x1767A360u;
    static constexpr int kSlot_get_OverlayEffectPath = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1767A310u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_EDMMDOLNANO = 0x1767A460u;
    static constexpr int kSlot_EDMMDOLNANO = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APCCFELCPKH__MCMCHLJCKDF_TypeDefinitionIndex = 62682u;
#pragma pack(push, 1)
class APCCFELCPKH__MCMCHLJCKDF : public ::APCCFELCPKH__CKKPPDFKIAN {
public:
    ::System::String* m_OverlayEffectPath_k_u_BackingField; // 0x20
    ::UnityEngine::GameObject* GKNBCPMJHMN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_MCMCHLJCKDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_MCMCHLJCKDF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OverlayEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverlayEffectPath { static constexpr ::std::uintptr_t rva = 0x1767A360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OverlayEffectPath"; using Fn = Fn_get_OverlayEffectPath; };
    ::System::String* get_OverlayEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_MCMCHLJCKDF_GET_OVERLAYEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_MCMCHLJCKDF_GET_OVERLAYEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_OverlayEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1767A310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_MCMCHLJCKDF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_MCMCHLJCKDF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EDMMDOLNANO = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDMMDOLNANO { static constexpr ::std::uintptr_t rva = 0x1767A460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EDMMDOLNANO"; using Fn = Fn_EDMMDOLNANO; };
    ::UnityEngine::GameObject* EDMMDOLNANO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_MCMCHLJCKDF_EDMMDOLNANO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_MCMCHLJCKDF_EDMMDOLNANO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_EDMMDOLNANO(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APCCFELCPKH__MCMCHLJCKDF) == 0x30, "APCCFELCPKH__MCMCHLJCKDF size mismatch");
static_assert(offsetof(APCCFELCPKH__MCMCHLJCKDF, m_OverlayEffectPath_k_u_BackingField) == 0x20, "APCCFELCPKH__MCMCHLJCKDF.m_OverlayEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(APCCFELCPKH__MCMCHLJCKDF, GKNBCPMJHMN) == 0x28, "APCCFELCPKH__MCMCHLJCKDF.GKNBCPMJHMN offset mismatch");
UNITYSDK_DIAG_POP
