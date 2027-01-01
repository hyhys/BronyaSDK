#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCCFELCPKH__CKKPPDFKIAN.h"

#define APCCFELCPKH_KDJBPIODGNG_CTOR_OFFSET UNITYSDK_OFFSET(0x173BECD0)
#define APCCFELCPKH_KDJBPIODGNG_GET_OVERLAYEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x173C3E70)
#define APCCFELCPKH_KDJBPIODGNG_IBDILDIDDCI_OFFSET UNITYSDK_OFFSET(0x173C3EB0)
#define APCCFELCPKH_KDJBPIODGNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173C3EC0)
#define APCCFELCPKH_KDJBPIODGNG_EDMMDOLNANO_OFFSET UNITYSDK_OFFSET(0x173C3F10)
#define APCCFELCPKH_KDJBPIODGNG_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0x173C3FE0)

namespace offsets {
struct APCCFELCPKH__KDJBPIODGNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62681u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBKCICMELMM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173BECD0u;
    static constexpr ::std::uintptr_t kRva_get_OverlayEffectPath = 0x173C3E70u;
    static constexpr int kSlot_get_OverlayEffectPath = 6;
    static constexpr ::std::uintptr_t kRva_IBDILDIDDCI = 0x173C3EB0u;
    static constexpr int kSlot_IBDILDIDDCI = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173C3EC0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_EDMMDOLNANO = 0x173C3F10u;
    static constexpr int kSlot_EDMMDOLNANO = 8;
    static constexpr ::std::uintptr_t kRva_LNGDBLEKGHG = 0x173C3FE0u;
    static constexpr int kSlot_LNGDBLEKGHG = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APCCFELCPKH__KDJBPIODGNG_TypeDefinitionIndex = 62681u;
#pragma pack(push, 1)
class APCCFELCPKH__KDJBPIODGNG : public ::APCCFELCPKH__CKKPPDFKIAN {
public:
    ::APCCFELCPKH__EFNHMODEGHL* HBKCICMELMM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCCFELCPKH__EFNHMODEGHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173BECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCCFELCPKH__EFNHMODEGHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KDJBPIODGNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCCFELCPKH__EFNHMODEGHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KDJBPIODGNG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverlayEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverlayEffectPath { static constexpr ::std::uintptr_t rva = 0x173C3E70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OverlayEffectPath"; using Fn = Fn_get_OverlayEffectPath; };
    ::System::String* get_OverlayEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KDJBPIODGNG_GET_OVERLAYEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KDJBPIODGNG_GET_OVERLAYEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_OverlayEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IBDILDIDDCI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IBDILDIDDCI { static constexpr ::std::uintptr_t rva = 0x173C3EB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IBDILDIDDCI"; using Fn = Fn_IBDILDIDDCI; };
    ::System::Boolean IBDILDIDDCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KDJBPIODGNG_IBDILDIDDCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KDJBPIODGNG_IBDILDIDDCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IBDILDIDDCI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173C3EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KDJBPIODGNG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KDJBPIODGNG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EDMMDOLNANO = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDMMDOLNANO { static constexpr ::std::uintptr_t rva = 0x173C3F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EDMMDOLNANO"; using Fn = Fn_EDMMDOLNANO; };
    ::UnityEngine::GameObject* EDMMDOLNANO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KDJBPIODGNG_EDMMDOLNANO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KDJBPIODGNG_EDMMDOLNANO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_EDMMDOLNANO(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LNGDBLEKGHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNGDBLEKGHG { static constexpr ::std::uintptr_t rva = 0x173C3FE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LNGDBLEKGHG"; using Fn = Fn_LNGDBLEKGHG; };
    ::System::Void LNGDBLEKGHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_KDJBPIODGNG_LNGDBLEKGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_KDJBPIODGNG_LNGDBLEKGHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGDBLEKGHG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APCCFELCPKH__KDJBPIODGNG) == 0x28, "APCCFELCPKH__KDJBPIODGNG size mismatch");
static_assert(offsetof(APCCFELCPKH__KDJBPIODGNG, HBKCICMELMM) == 0x20, "APCCFELCPKH__KDJBPIODGNG.HBKCICMELMM offset mismatch");
UNITYSDK_DIAG_POP
