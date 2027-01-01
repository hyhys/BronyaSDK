#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BFJPOPNHFKF_CTOR_OFFSET UNITYSDK_OFFSET(0xC204BA0)
#define BFJPOPNHFKF_OEBIKEEPOFK_OFFSET UNITYSDK_OFFSET(0xC203E60)
#define BFJPOPNHFKF_EGPABLHKDEI_OFFSET UNITYSDK_OFFSET(0xC203EF0)
#define BFJPOPNHFKF_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC204120)
#define BFJPOPNHFKF_OGGPJAJDFGL_OFFSET UNITYSDK_OFFSET(0xC204290)
#define BFJPOPNHFKF_OBAGKFNPLKN_OFFSET UNITYSDK_OFFSET(0xC204760)
#define BFJPOPNHFKF_CGMHBOEOLPP_OFFSET UNITYSDK_OFFSET(0xC204680)
#define BFJPOPNHFKF_FNNDNCPKLHP_OFFSET UNITYSDK_OFFSET(0xC204920)

namespace offsets {
struct BFJPOPNHFKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53898u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJKLKJCBJGC = 0x10u;
    static constexpr ::std::size_t kField_KAFCDFIEJAN = 0x18u;
    static constexpr ::std::size_t kField_PKJHFLIICLN = 0x20u;
    static constexpr ::std::size_t kField_EPFMNLNNADI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC204BA0u;
    static constexpr ::std::uintptr_t kRva_OEBIKEEPOFK = 0xC203E60u;
    static constexpr ::std::uintptr_t kRva_EGPABLHKDEI = 0xC203EF0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC204120u;
    static constexpr ::std::uintptr_t kRva_OGGPJAJDFGL = 0xC204290u;
    static constexpr ::std::uintptr_t kRva_OBAGKFNPLKN = 0xC204760u;
    static constexpr ::std::uintptr_t kRva_CGMHBOEOLPP = 0xC204680u;
    static constexpr ::std::uintptr_t kRva_FNNDNCPKLHP = 0xC204920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFJPOPNHFKF_TypeDefinitionIndex = 53898u;
#pragma pack(push, 1)
class BFJPOPNHFKF : public ::Il2CppObject {
public:
    using u_u_AnimateScroll_d_u_9 = ::BFJPOPNHFKF__u_u_AnimateScroll_d_u_9;
    ::Il2CppArray<::UnityEngine::Vector3>* FJKLKJCBJGC; // 0x10
    ::UnityEngine::Coroutine* KAFCDFIEJAN; // 0x18
    ::UnityEngine::UI::ScrollRect* PKJHFLIICLN; // 0x20
    ::UnityEngine::MonoBehaviour* EPFMNLNNADI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC204BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEBIKEEPOFK = ::UnityEngine::RectTransform* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_OEBIKEEPOFK { static constexpr ::std::uintptr_t rva = 0xC203E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEBIKEEPOFK"; using Fn = Fn_OEBIKEEPOFK; };
    static ::UnityEngine::RectTransform* OEBIKEEPOFK(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_OEBIKEEPOFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_OEBIKEEPOFK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EGPABLHKDEI = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::RPG::UINavigation::UINavigationScrollEdgeFlags, const ::MethodInfo*);
    struct Hook_EGPABLHKDEI { static constexpr ::std::uintptr_t rva = 0xC203EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGPABLHKDEI"; using Fn = Fn_EGPABLHKDEI; };
    ::System::Void EGPABLHKDEI(::UnityEngine::MonoBehaviour* a1, ::UnityEngine::UI::ScrollRect* a2, ::UnityEngine::RectTransform* a3, ::UnityEngine::GameObject* a4, ::System::Single a5, ::System::Single a6, ::RPG::UINavigation::UINavigationScrollEdgeFlags a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_EGPABLHKDEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::RPG::UINavigation::UINavigationScrollEdgeFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_EGPABLHKDEI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC204120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGGPJAJDFGL = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, ::System::Single, ::RPG::UINavigation::UINavigationScrollEdgeFlags, const ::MethodInfo*);
    struct Hook_OGGPJAJDFGL { static constexpr ::std::uintptr_t rva = 0xC204290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGPJAJDFGL"; using Fn = Fn_OGGPJAJDFGL; };
    ::UnityEngine::Vector2 OGGPJAJDFGL(::UnityEngine::UI::ScrollRect* a1, ::UnityEngine::RectTransform* a2, ::System::Single a3, ::RPG::UINavigation::UINavigationScrollEdgeFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_OGGPJAJDFGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, ::System::Single, ::RPG::UINavigation::UINavigationScrollEdgeFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_OGGPJAJDFGL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OBAGKFNPLKN = ::UnityEngine::Rect (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_OBAGKFNPLKN { static constexpr ::std::uintptr_t rva = 0xC204760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAGKFNPLKN"; using Fn = Fn_OBAGKFNPLKN; };
    ::UnityEngine::Rect OBAGKFNPLKN(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_OBAGKFNPLKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_OBAGKFNPLKN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGMHBOEOLPP = ::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::RPG::UINavigation::UINavigationScrollEdgeFlags, const ::MethodInfo*);
    struct Hook_CGMHBOEOLPP { static constexpr ::std::uintptr_t rva = 0xC204680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGMHBOEOLPP"; using Fn = Fn_CGMHBOEOLPP; };
    ::System::Collections::IEnumerator* CGMHBOEOLPP(::UnityEngine::UI::ScrollRect* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::GameObject* a3, ::System::Single a4, ::System::Single a5, ::RPG::UINavigation::UINavigationScrollEdgeFlags a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_CGMHBOEOLPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::UnityEngine::UI::ScrollRect*, ::UnityEngine::RectTransform*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::RPG::UINavigation::UINavigationScrollEdgeFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_CGMHBOEOLPP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FNNDNCPKLHP = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FNNDNCPKLHP { static constexpr ::std::uintptr_t rva = 0xC204920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNDNCPKLHP"; using Fn = Fn_FNNDNCPKLHP; };
    static ::System::Single FNNDNCPKLHP(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Boolean a8, ::System::Boolean a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPOPNHFKF_FNNDNCPKLHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPOPNHFKF_FNNDNCPKLHP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFJPOPNHFKF) == 0x30, "BFJPOPNHFKF size mismatch");
static_assert(offsetof(BFJPOPNHFKF, FJKLKJCBJGC) == 0x10, "BFJPOPNHFKF.FJKLKJCBJGC offset mismatch");
static_assert(offsetof(BFJPOPNHFKF, KAFCDFIEJAN) == 0x18, "BFJPOPNHFKF.KAFCDFIEJAN offset mismatch");
static_assert(offsetof(BFJPOPNHFKF, PKJHFLIICLN) == 0x20, "BFJPOPNHFKF.PKJHFLIICLN offset mismatch");
static_assert(offsetof(BFJPOPNHFKF, EPFMNLNNADI) == 0x28, "BFJPOPNHFKF.EPFMNLNNADI offset mismatch");
UNITYSDK_DIAG_POP
