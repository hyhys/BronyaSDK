#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBFBED0)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_GAFCECMAHIB_OFFSET UNITYSDK_OFFSET(0xEBFA630)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_JDONBJDIGFL_OFFSET UNITYSDK_OFFSET(0xEBFAF90)
#define RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_EFNBIDMIMMH_OFFSET UNITYSDK_OFFSET(0xEBFB7F0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginDialogRenderer__LPFLKFCMFKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73167u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CFHMMIFLAKP = 0x6E050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBFBED0u;
    static constexpr ::std::uintptr_t kRva_GAFCECMAHIB = 0xEBFA630u;
    static constexpr ::std::uintptr_t kRva_JDONBJDIGFL = 0xEBFAF90u;
    static constexpr ::std::uintptr_t kRva_EFNBIDMIMMH = 0xEBFB7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginDialogRenderer__LPFLKFCMFKA_TypeDefinitionIndex = 73167u;
#pragma pack(push, 1)
class MonoEffectPluginDialogRenderer__LPFLKFCMFKA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppObject*>** StaticGet_CFHMMIFLAKP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginDialogRenderer__LPFLKFCMFKA_TypeDefinitionIndex, 0x6E050u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBFBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GAFCECMAHIB = ::System::Void (*)(::UnityEngine::GameObject*, ::RPG::Client::DialogRenderer*, const ::MethodInfo*);
    struct Hook_GAFCECMAHIB { static constexpr ::std::uintptr_t rva = 0xEBFA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAFCECMAHIB"; using Fn = Fn_GAFCECMAHIB; };
    static ::System::Void GAFCECMAHIB(::UnityEngine::GameObject* a1, ::RPG::Client::DialogRenderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_GAFCECMAHIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::RPG::Client::DialogRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_GAFCECMAHIB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDONBJDIGFL = ::System::Void (*)(::UnityEngine::GameObject*, ::RPG::Client::DialogRenderer*, const ::MethodInfo*);
    struct Hook_JDONBJDIGFL { static constexpr ::std::uintptr_t rva = 0xEBFAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDONBJDIGFL"; using Fn = Fn_JDONBJDIGFL; };
    static ::System::Void JDONBJDIGFL(::UnityEngine::GameObject* a1, ::RPG::Client::DialogRenderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_JDONBJDIGFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::RPG::Client::DialogRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_JDONBJDIGFL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EFNBIDMIMMH = ::UnityEngine::Bounds (*)(::UnityEngine::GameObject*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_EFNBIDMIMMH { static constexpr ::std::uintptr_t rva = 0xEBFB7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNBIDMIMMH"; using Fn = Fn_EFNBIDMIMMH; };
    static ::UnityEngine::Bounds EFNBIDMIMMH(::UnityEngine::GameObject* a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_EFNBIDMIMMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::UnityEngine::GameObject*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINDIALOGRENDERER_LPFLKFCMFKA_EFNBIDMIMMH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginDialogRenderer__LPFLKFCMFKA) == 0x10, "MonoEffectPluginDialogRenderer__LPFLKFCMFKA size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
