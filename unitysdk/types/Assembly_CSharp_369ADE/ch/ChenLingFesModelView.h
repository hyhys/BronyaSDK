#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGFESMODELVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDD223F0)
#define RPG_CLIENT_CHENLINGFESMODELVIEW_SETDITHERALPHA_OFFSET UNITYSDK_OFFSET(0xDD222A0)
#define RPG_CLIENT_CHENLINGFESMODELVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDD22390)

namespace RPG::Client {
namespace offsets {
struct ChenLingFesModelView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64022u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RendererCache = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD223F0u;
    static constexpr ::std::uintptr_t kRva_SetDitherAlpha = 0xDD222A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDD22390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesModelView_TypeDefinitionIndex = 64022u;
#pragma pack(push, 1)
class ChenLingFesModelView : public ::UnityEngine::MonoBehaviour {
public:
    ::DEBEAKKOHLN* m_RendererCache; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD223F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODELVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODELVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDitherAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDitherAlpha { static constexpr ::std::uintptr_t rva = 0xDD222A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDitherAlpha"; using Fn = Fn_SetDitherAlpha; };
    ::System::Void SetDitherAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODELVIEW_SETDITHERALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODELVIEW_SETDITHERALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDD22390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODELVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODELVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesModelView) == 0x20, "ChenLingFesModelView size mismatch");
static_assert(offsetof(ChenLingFesModelView, m_RendererCache) == 0x18, "ChenLingFesModelView.m_RendererCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
