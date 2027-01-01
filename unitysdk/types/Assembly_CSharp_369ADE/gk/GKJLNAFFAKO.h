#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define GKJLNAFFAKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1753BA90)
#define GKJLNAFFAKO_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0x1753BAD0)
#define GKJLNAFFAKO_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0x1753BB20)
#define GKJLNAFFAKO_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0x1753BDA0)
#define GKJLNAFFAKO_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1753BDE0)
#define GKJLNAFFAKO_IDMNDBNJKEM_OFFSET UNITYSDK_OFFSET(0x1753BFA0)
#define GKJLNAFFAKO_ADMKEMKCDFD_OFFSET UNITYSDK_OFFSET(0x1753BFF0)
#define GKJLNAFFAKO_EAHGPDEJIIP_OFFSET UNITYSDK_OFFSET(0x1753BE30)
#define GKJLNAFFAKO_OJJDNLFFLBK_OFFSET UNITYSDK_OFFSET(0x1753C110)
#define GKJLNAFFAKO_OPDHLJFDPIK_OFFSET UNITYSDK_OFFSET(0x1753C1D0)
#define GKJLNAFFAKO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1753C2D0)
#define GKJLNAFFAKO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1753C3F0)

namespace offsets {
struct GKJLNAFFAKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74913u;
    static constexpr ::std::size_t kSize = 0x1B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x198u;
    static constexpr ::std::size_t kField_BFNDFBEECCP = 0x1A0u;
    static constexpr ::std::size_t kField_EDDPHDAKMMM = 0x1A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1753BA90u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0x1753BAD0u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0x1753BB20u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0x1753BDA0u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1753BDE0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_IDMNDBNJKEM = 0x1753BFA0u;
    static constexpr ::std::uintptr_t kRva_ADMKEMKCDFD = 0x1753BFF0u;
    static constexpr ::std::uintptr_t kRva_EAHGPDEJIIP = 0x1753BE30u;
    static constexpr ::std::uintptr_t kRva_OJJDNLFFLBK = 0x1753C110u;
    static constexpr ::std::uintptr_t kRva_OPDHLJFDPIK = 0x1753C1D0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1753C2D0u;
    static constexpr int kSlot_AutoBindCallback = 19;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1753C3F0u;
    static constexpr int kSlot_AutoRemoveCallback = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKJLNAFFAKO_TypeDefinitionIndex = 74913u;
#pragma pack(push, 1)
class GKJLNAFFAKO : public ::RPG::Client::UIController {
public:
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x198
    ::UnityEngine::Transform* BFNDFBEECCP; // 0x1A0
    ::UnityEngine::UI::Image* EDDPHDAKMMM; // 0x1A8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1753BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0x1753BAD0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0x1753BB20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0x1753BDA0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1753BDE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_IDMNDBNJKEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDMNDBNJKEM { static constexpr ::std::uintptr_t rva = 0x1753BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMNDBNJKEM"; using Fn = Fn_IDMNDBNJKEM; };
    ::System::Void IDMNDBNJKEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_IDMNDBNJKEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_IDMNDBNJKEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADMKEMKCDFD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADMKEMKCDFD { static constexpr ::std::uintptr_t rva = 0x1753BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADMKEMKCDFD"; using Fn = Fn_ADMKEMKCDFD; };
    ::System::Void ADMKEMKCDFD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_ADMKEMKCDFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_ADMKEMKCDFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAHGPDEJIIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAHGPDEJIIP { static constexpr ::std::uintptr_t rva = 0x1753BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAHGPDEJIIP"; using Fn = Fn_EAHGPDEJIIP; };
    ::System::Void EAHGPDEJIIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_EAHGPDEJIIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_EAHGPDEJIIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJJDNLFFLBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OJJDNLFFLBK { static constexpr ::std::uintptr_t rva = 0x1753C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJJDNLFFLBK"; using Fn = Fn_OJJDNLFFLBK; };
    ::System::Void OJJDNLFFLBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_OJJDNLFFLBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_OJJDNLFFLBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPDHLJFDPIK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OPDHLJFDPIK { static constexpr ::std::uintptr_t rva = 0x1753C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDHLJFDPIK"; using Fn = Fn_OPDHLJFDPIK; };
    ::System::Void OPDHLJFDPIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_OPDHLJFDPIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_OPDHLJFDPIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1753C2D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1753C3F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJLNAFFAKO_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJLNAFFAKO_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKJLNAFFAKO) == 0x1B0, "GKJLNAFFAKO size mismatch");
static_assert(offsetof(GKJLNAFFAKO, GEAHNEAGEBG) == 0x198, "GKJLNAFFAKO.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(GKJLNAFFAKO, BFNDFBEECCP) == 0x1A0, "GKJLNAFFAKO.BFNDFBEECCP offset mismatch");
static_assert(offsetof(GKJLNAFFAKO, EDDPHDAKMMM) == 0x1A8, "GKJLNAFFAKO.EDDPHDAKMMM offset mismatch");
UNITYSDK_DIAG_POP
