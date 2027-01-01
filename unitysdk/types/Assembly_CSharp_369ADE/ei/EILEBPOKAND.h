#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EILEBPOKAND_CTOR_OFFSET UNITYSDK_OFFSET(0x16ECE0B0)
#define EILEBPOKAND_ONBIND_OFFSET UNITYSDK_OFFSET(0x16ECDAC0)
#define EILEBPOKAND_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16ECDB60)
#define EILEBPOKAND_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0x16ECDCC0)
#define EILEBPOKAND_JHJODHHJLAK_OFFSET UNITYSDK_OFFSET(0x16ECDC40)
#define EILEBPOKAND_LGAKMADLGFF_OFFSET UNITYSDK_OFFSET(0x16ECDDD0)
#define EILEBPOKAND_LJLAKGCEBLE_OFFSET UNITYSDK_OFFSET(0x16ECDE60)
#define EILEBPOKAND_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x16ECDEF0)
#define EILEBPOKAND_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x16ECDFE0)

namespace offsets {
struct EILEBPOKAND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75082u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ECE0B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16ECDAC0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16ECDB60u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0x16ECDCC0u;
    static constexpr int kSlot_JJBGNJFCHPL = 23;
    static constexpr ::std::uintptr_t kRva_JHJODHHJLAK = 0x16ECDC40u;
    static constexpr ::std::uintptr_t kRva_LGAKMADLGFF = 0x16ECDDD0u;
    static constexpr ::std::uintptr_t kRva_LJLAKGCEBLE = 0x16ECDE60u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x16ECDEF0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x16ECDFE0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EILEBPOKAND_TypeDefinitionIndex = 75082u;
#pragma pack(push, 1)
class EILEBPOKAND : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::System::Boolean AKBPNMEFGAO; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ECE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILEBPOKAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILEBPOKAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16ECDAC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILEBPOKAND_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILEBPOKAND_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16ECDB60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILEBPOKAND_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILEBPOKAND_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0x16ECDCC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILEBPOKAND_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILEBPOKAND_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJBGNJFCHPL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_JHJODHHJLAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHJODHHJLAK { static constexpr ::std::uintptr_t rva = 0x16ECDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJODHHJLAK"; using Fn = Fn_JHJODHHJLAK; };
    ::System::Void JHJODHHJLAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILEBPOKAND_JHJODHHJLAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILEBPOKAND_JHJODHHJLAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGAKMADLGFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAKMADLGFF { static constexpr ::std::uintptr_t rva = 0x16ECDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAKMADLGFF"; using Fn = Fn_LGAKMADLGFF; };
    ::System::Void LGAKMADLGFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILEBPOKAND_LGAKMADLGFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILEBPOKAND_LGAKMADLGFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJLAKGCEBLE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJLAKGCEBLE { static constexpr ::std::uintptr_t rva = 0x16ECDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLAKGCEBLE"; using Fn = Fn_LJLAKGCEBLE; };
    ::System::Void LJLAKGCEBLE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILEBPOKAND_LJLAKGCEBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILEBPOKAND_LJLAKGCEBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x16ECDEF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILEBPOKAND_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILEBPOKAND_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x16ECDFE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILEBPOKAND_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILEBPOKAND_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EILEBPOKAND) == 0x78, "EILEBPOKAND size mismatch");
static_assert(offsetof(EILEBPOKAND, JPHOOFFIAAH) == 0x68, "EILEBPOKAND.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(EILEBPOKAND, AKBPNMEFGAO) == 0x70, "EILEBPOKAND.AKBPNMEFGAO offset mismatch");
UNITYSDK_DIAG_POP
