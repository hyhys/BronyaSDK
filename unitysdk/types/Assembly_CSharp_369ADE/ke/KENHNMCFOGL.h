#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define KENHNMCFOGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F7AA0)
#define KENHNMCFOGL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2F7AB0)
#define KENHNMCFOGL_AJAKNGPDHEN_OFFSET UNITYSDK_OFFSET(0xC2F6E80)
#define KENHNMCFOGL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2F7050)
#define KENHNMCFOGL_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xC2F70C0)
#define KENHNMCFOGL_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xC2F7630)
#define KENHNMCFOGL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC2F7940)
#define KENHNMCFOGL_DOMDCBDFCGO_OFFSET UNITYSDK_OFFSET(0xC2F7110)
#define KENHNMCFOGL_LGFJONOLCEH_OFFSET UNITYSDK_OFFSET(0xC2F7680)
#define KENHNMCFOGL_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC2F79B0)
#define KENHNMCFOGL_ONPGJCHIKEO_OFFSET UNITYSDK_OFFSET(0xC2F7A20)

namespace offsets {
struct KENHNMCFOGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73255u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEBHLAMIOAE = 0x18u;
    static constexpr ::std::uint32_t kStatic_LFDEADJEJPD = 0x28E60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F7AA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2F7AB0u;
    static constexpr ::std::uintptr_t kRva_AJAKNGPDHEN = 0xC2F6E80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2F7050u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xC2F70C0u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xC2F7630u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC2F7940u;
    static constexpr ::std::uintptr_t kRva_DOMDCBDFCGO = 0xC2F7110u;
    static constexpr ::std::uintptr_t kRva_LGFJONOLCEH = 0xC2F7680u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC2F79B0u;
    static constexpr ::std::uintptr_t kRva_ONPGJCHIKEO = 0xC2F7A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KENHNMCFOGL_TypeDefinitionIndex = 73255u;
#pragma pack(push, 1)
class KENHNMCFOGL : public ::RPG::Client::BehaviorBase {
public:
    ::System::Boolean DEBHLAMIOAE; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Int32>** StaticGet_LFDEADJEJPD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(KENHNMCFOGL_TypeDefinitionIndex, 0x28E60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2F7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AJAKNGPDHEN = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AJAKNGPDHEN { static constexpr ::std::uintptr_t rva = 0xC2F6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAKNGPDHEN"; using Fn = Fn_AJAKNGPDHEN; };
    static ::System::Int32 AJAKNGPDHEN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_AJAKNGPDHEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_AJAKNGPDHEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2F7050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xC2F70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xC2F7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC2F7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOMDCBDFCGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOMDCBDFCGO { static constexpr ::std::uintptr_t rva = 0xC2F7110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMDCBDFCGO"; using Fn = Fn_DOMDCBDFCGO; };
    ::System::Void DOMDCBDFCGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_DOMDCBDFCGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_DOMDCBDFCGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGFJONOLCEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGFJONOLCEH { static constexpr ::std::uintptr_t rva = 0xC2F7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGFJONOLCEH"; using Fn = Fn_LGFJONOLCEH; };
    ::System::Void LGFJONOLCEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_LGFJONOLCEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_LGFJONOLCEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginMapImmediatelyFrameCapture* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC2F79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginMapImmediatelyFrameCapture* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginMapImmediatelyFrameCapture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONPGJCHIKEO = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_ONPGJCHIKEO { static constexpr ::std::uintptr_t rva = 0xC2F7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPGJCHIKEO"; using Fn = Fn_ONPGJCHIKEO; };
    ::RPG::Client::MonoEffect* ONPGJCHIKEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KENHNMCFOGL_ONPGJCHIKEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KENHNMCFOGL_ONPGJCHIKEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KENHNMCFOGL) == 0x20, "KENHNMCFOGL size mismatch");
static_assert(offsetof(KENHNMCFOGL, DEBHLAMIOAE) == 0x18, "KENHNMCFOGL.DEBHLAMIOAE offset mismatch");
UNITYSDK_DIAG_POP
