#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define AILMGJDHBHC_CTOR_OFFSET UNITYSDK_OFFSET(0x12A3C1C0)
#define AILMGJDHBHC_ONBIND_OFFSET UNITYSDK_OFFSET(0x12A3B4C0)
#define AILMGJDHBHC_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x12A3B6A0)
#define AILMGJDHBHC_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0x12A3B830)
#define AILMGJDHBHC_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0x12A3B8B0)
#define AILMGJDHBHC_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0x12A3B960)
#define AILMGJDHBHC_AKBIKLJIBHO_OFFSET UNITYSDK_OFFSET(0x12A3B9B0)
#define AILMGJDHBHC_NECEALBHFAB_OFFSET UNITYSDK_OFFSET(0x12A3BC20)
#define AILMGJDHBHC_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0x12A3BC70)
#define AILMGJDHBHC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x12A3BD80)
#define AILMGJDHBHC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x12A3BFC0)

namespace offsets {
struct AILMGJDHBHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75075u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_HNKGKMAIIJC = 0x70u;
    static constexpr ::std::size_t kField_FIOKDNAFFBF = 0x78u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A3C1C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x12A3B4C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x12A3B6A0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_DOFNOIEDPFN = 0x12A3B830u;
    static constexpr ::std::uintptr_t kRva_KGDIPFNECJH = 0x12A3B8B0u;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0x12A3B960u;
    static constexpr ::std::uintptr_t kRva_AKBIKLJIBHO = 0x12A3B9B0u;
    static constexpr ::std::uintptr_t kRva_NECEALBHFAB = 0x12A3BC20u;
    static constexpr ::std::uintptr_t kRva_LJDOJCKMMDD = 0x12A3BC70u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x12A3BD80u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x12A3BFC0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AILMGJDHBHC_TypeDefinitionIndex = 75075u;
#pragma pack(push, 1)
class AILMGJDHBHC : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::UnityEngine::UI::Text* HNKGKMAIIJC; // 0x70
    ::UnityEngine::UI::Button* FIOKDNAFFBF; // 0x78
    ::System::Boolean AKBPNMEFGAO; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A3C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x12A3B4C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x12A3B6A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_DOFNOIEDPFN = ::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*);
    struct Hook_DOFNOIEDPFN { static constexpr ::std::uintptr_t rva = 0x12A3B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNOIEDPFN"; using Fn = Fn_DOFNOIEDPFN; };
    ::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_DOFNOIEDPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_DOFNOIEDPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGDIPFNECJH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGDIPFNECJH { static constexpr ::std::uintptr_t rva = 0x12A3B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDIPFNECJH"; using Fn = Fn_KGDIPFNECJH; };
    ::System::Void KGDIPFNECJH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_KGDIPFNECJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_KGDIPFNECJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0x12A3B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKBIKLJIBHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKBIKLJIBHO { static constexpr ::std::uintptr_t rva = 0x12A3B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBIKLJIBHO"; using Fn = Fn_AKBIKLJIBHO; };
    ::System::Void AKBIKLJIBHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_AKBIKLJIBHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_AKBIKLJIBHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NECEALBHFAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NECEALBHFAB { static constexpr ::std::uintptr_t rva = 0x12A3BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECEALBHFAB"; using Fn = Fn_NECEALBHFAB; };
    ::System::Boolean NECEALBHFAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_NECEALBHFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_NECEALBHFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDOJCKMMDD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJDOJCKMMDD { static constexpr ::std::uintptr_t rva = 0x12A3BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDOJCKMMDD"; using Fn = Fn_LJDOJCKMMDD; };
    ::System::Void LJDOJCKMMDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_LJDOJCKMMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_LJDOJCKMMDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x12A3BD80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x12A3BFC0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AILMGJDHBHC_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AILMGJDHBHC_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AILMGJDHBHC) == 0x88, "AILMGJDHBHC size mismatch");
static_assert(offsetof(AILMGJDHBHC, JPHOOFFIAAH) == 0x68, "AILMGJDHBHC.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(AILMGJDHBHC, HNKGKMAIIJC) == 0x70, "AILMGJDHBHC.HNKGKMAIIJC offset mismatch");
static_assert(offsetof(AILMGJDHBHC, FIOKDNAFFBF) == 0x78, "AILMGJDHBHC.FIOKDNAFFBF offset mismatch");
static_assert(offsetof(AILMGJDHBHC, AKBPNMEFGAO) == 0x80, "AILMGJDHBHC.AKBPNMEFGAO offset mismatch");
UNITYSDK_DIAG_POP
