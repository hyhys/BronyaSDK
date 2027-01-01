#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IBFIOLEFPBL_CTOR_OFFSET UNITYSDK_OFFSET(0x1791FB50)
#define IBFIOLEFPBL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1791FB60)
#define IBFIOLEFPBL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1791F4A0)
#define IBFIOLEFPBL_ONJFJFJHOOF_OFFSET UNITYSDK_OFFSET(0x1791F870)
#define IBFIOLEFPBL_MBBELFLFCIC_OFFSET UNITYSDK_OFFSET(0x1791F9D0)
#define IBFIOLEFPBL_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x1791F800)

namespace offsets {
struct IBFIOLEFPBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73068u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KMBKIHHGIJP = 0x14980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1791FB50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1791FB60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1791F4A0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_ONJFJFJHOOF = 0x1791F870u;
    static constexpr ::std::uintptr_t kRva_MBBELFLFCIC = 0x1791F9D0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x1791F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBFIOLEFPBL_TypeDefinitionIndex = 73068u;
#pragma pack(push, 1)
class IBFIOLEFPBL : public ::RPG::Client::BehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_KMBKIHHGIJP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(IBFIOLEFPBL_TypeDefinitionIndex, 0x14980u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1791FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFIOLEFPBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFIOLEFPBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1791FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFIOLEFPBL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFIOLEFPBL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1791F4A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFIOLEFPBL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFIOLEFPBL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ONJFJFJHOOF = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_ONJFJFJHOOF { static constexpr ::std::uintptr_t rva = 0x1791F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONJFJFJHOOF"; using Fn = Fn_ONJFJFJHOOF; };
    ::System::Void ONJFJFJHOOF(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFIOLEFPBL_ONJFJFJHOOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFIOLEFPBL_ONJFJFJHOOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBBELFLFCIC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MBBELFLFCIC { static constexpr ::std::uintptr_t rva = 0x1791F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBBELFLFCIC"; using Fn = Fn_MBBELFLFCIC; };
    ::System::String* MBBELFLFCIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFIOLEFPBL_MBBELFLFCIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFIOLEFPBL_MBBELFLFCIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginSDFText* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x1791F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginSDFText* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBFIOLEFPBL_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginSDFText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBFIOLEFPBL_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBFIOLEFPBL) == 0x18, "IBFIOLEFPBL size mismatch");
UNITYSDK_DIAG_POP
