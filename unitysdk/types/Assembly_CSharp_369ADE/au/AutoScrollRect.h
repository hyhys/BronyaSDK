#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/sc/ScrollRect.h"

#define RPG_CLIENT_AUTOSCROLLRECT_CTOR_OFFSET UNITYSDK_OFFSET(0xD913750)
#define RPG_CLIENT_AUTOSCROLLRECT_NBMOPGJNFGK_OFFSET UNITYSDK_OFFSET(0xD912E20)
#define RPG_CLIENT_AUTOSCROLLRECT_SETITEMSELECTCALLBACK_OFFSET UNITYSDK_OFFSET(0xD912E70)
#define RPG_CLIENT_AUTOSCROLLRECT_NKGKCNKEDEF_OFFSET UNITYSDK_OFFSET(0xD913130)
#define RPG_CLIENT_AUTOSCROLLRECT_SNAPTO_OFFSET UNITYSDK_OFFSET(0xD9131A0)

namespace RPG::Client {
namespace offsets {
struct AutoScrollRect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75796u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANCCPEPECNA = 0x188u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD913750u;
    static constexpr ::std::uintptr_t kRva_NBMOPGJNFGK = 0xD912E20u;
    static constexpr ::std::uintptr_t kRva_SetItemSelectCallback = 0xD912E70u;
    static constexpr ::std::uintptr_t kRva_NKGKCNKEDEF = 0xD913130u;
    static constexpr ::std::uintptr_t kRva_SnapTo = 0xD9131A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoScrollRect_TypeDefinitionIndex = 75796u;
#pragma pack(push, 1)
class AutoScrollRect : public ::UnityEngine::UI::ScrollRect {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* ANCCPEPECNA; // 0x188
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD913750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTOSCROLLRECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTOSCROLLRECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBMOPGJNFGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBMOPGJNFGK { static constexpr ::std::uintptr_t rva = 0xD912E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBMOPGJNFGK"; using Fn = Fn_NBMOPGJNFGK; };
    ::System::Void NBMOPGJNFGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTOSCROLLRECT_NBMOPGJNFGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTOSCROLLRECT_NBMOPGJNFGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetItemSelectCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetItemSelectCallback { static constexpr ::std::uintptr_t rva = 0xD912E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemSelectCallback"; using Fn = Fn_SetItemSelectCallback; };
    ::System::Void SetItemSelectCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTOSCROLLRECT_SETITEMSELECTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTOSCROLLRECT_SETITEMSELECTCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKGKCNKEDEF = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*);
    struct Hook_NKGKCNKEDEF { static constexpr ::std::uintptr_t rva = 0xD913130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKGKCNKEDEF"; using Fn = Fn_NKGKCNKEDEF; };
    ::System::Void NKGKCNKEDEF(::RPG::Client::AnimatorButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTOSCROLLRECT_NKGKCNKEDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTOSCROLLRECT_NKGKCNKEDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SnapTo = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SnapTo { static constexpr ::std::uintptr_t rva = 0xD9131A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapTo"; using Fn = Fn_SnapTo; };
    ::System::Void SnapTo(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUTOSCROLLRECT_SNAPTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUTOSCROLLRECT_SNAPTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoScrollRect) == 0x190, "AutoScrollRect size mismatch");
static_assert(offsetof(AutoScrollRect, ANCCPEPECNA) == 0x188, "AutoScrollRect.ANCCPEPECNA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
