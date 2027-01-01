#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKANDAHDICI_CTOR_OFFSET UNITYSDK_OFFSET(0x110464C0)
#define DKANDAHDICI_ONINIT_OFFSET UNITYSDK_OFFSET(0x11045A80)
#define DKANDAHDICI_ONUNINIT_OFFSET UNITYSDK_OFFSET(0x11045B00)
#define DKANDAHDICI_ONSTART_OFFSET UNITYSDK_OFFSET(0x11045B50)
#define DKANDAHDICI_ONSTOP_OFFSET UNITYSDK_OFFSET(0x11045E70)
#define DKANDAHDICI_PKMMBEABKFM_OFFSET UNITYSDK_OFFSET(0x11045F70)
#define DKANDAHDICI_AIFBNMPDJOO_OFFSET UNITYSDK_OFFSET(0x11045FC0)
#define DKANDAHDICI_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0x11046040)
#define DKANDAHDICI_ONREFRESHPOS_OFFSET UNITYSDK_OFFSET(0x11046290)
#define DKANDAHDICI_ONREFRESHROT_OFFSET UNITYSDK_OFFSET(0x11046320)
#define DKANDAHDICI_LDGDOGKJOOD_OFFSET UNITYSDK_OFFSET(0x11045BC0)

namespace offsets {
struct DKANDAHDICI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56488u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBIGILEOMHK = 0x50u;
    static constexpr ::std::size_t kField_OGPBNBNLLEN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x110464C0u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0x11045A80u;
    static constexpr int kSlot_OnInit = 12;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0x11045B00u;
    static constexpr int kSlot_OnUninit = 13;
    static constexpr ::std::uintptr_t kRva_OnStart = 0x11045B50u;
    static constexpr int kSlot_OnStart = 14;
    static constexpr ::std::uintptr_t kRva_OnStop = 0x11045E70u;
    static constexpr int kSlot_OnStop = 16;
    static constexpr ::std::uintptr_t kRva_PKMMBEABKFM = 0x11045F70u;
    static constexpr int kSlot_PKMMBEABKFM = 24;
    static constexpr ::std::uintptr_t kRva_AIFBNMPDJOO = 0x11045FC0u;
    static constexpr int kSlot_AIFBNMPDJOO = 25;
    static constexpr ::std::uintptr_t kRva_OnAnimatorMove = 0x11046040u;
    static constexpr int kSlot_OnAnimatorMove = 21;
    static constexpr ::std::uintptr_t kRva_OnRefreshPos = 0x11046290u;
    static constexpr int kSlot_OnRefreshPos = 18;
    static constexpr ::std::uintptr_t kRva_OnRefreshRot = 0x11046320u;
    static constexpr int kSlot_OnRefreshRot = 19;
    static constexpr ::std::uintptr_t kRva_LDGDOGKJOOD = 0x11045BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKANDAHDICI_TypeDefinitionIndex = 56488u;
#pragma pack(push, 1)
class DKANDAHDICI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::EFLNKIPDCAJ* CBIGILEOMHK; // 0x50
    ::System::Single OGPBNBNLLEN; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x110464C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0x11045A80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0x11045B00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0x11045B50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStop { static constexpr ::std::uintptr_t rva = 0x11045E70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnStop"; using Fn = Fn_OnStop; };
    ::System::Void OnStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_ONSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_ONSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_PKMMBEABKFM = ::System::Void (*)(void*, ::IFMBINHDMOI*, const ::MethodInfo*);
    struct Hook_PKMMBEABKFM { static constexpr ::std::uintptr_t rva = 0x11045F70u; static constexpr int slot = 24; static constexpr ::std::string_view name = "PKMMBEABKFM"; using Fn = Fn_PKMMBEABKFM; };
    ::System::Void PKMMBEABKFM(::IFMBINHDMOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_PKMMBEABKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFMBINHDMOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_PKMMBEABKFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKMMBEABKFM(::IFMBINHDMOI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_AIFBNMPDJOO = ::System::Void (*)(void*, ::IFMBINHDMOI*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*);
    struct Hook_AIFBNMPDJOO { static constexpr ::std::uintptr_t rva = 0x11045FC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "AIFBNMPDJOO"; using Fn = Fn_AIFBNMPDJOO; };
    ::System::Void AIFBNMPDJOO(::IFMBINHDMOI* a1, ::RPG::GameCore::RtMoveStopReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_AIFBNMPDJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFMBINHDMOI*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_AIFBNMPDJOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AIFBNMPDJOO(::IFMBINHDMOI* a1, ::RPG::GameCore::RtMoveStopReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_OnAnimatorMove = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_OnAnimatorMove { static constexpr ::std::uintptr_t rva = 0x11046040u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnAnimatorMove"; using Fn = Fn_OnAnimatorMove; };
    ::System::Void OnAnimatorMove(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_ONANIMATORMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_ONANIMATORMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAnimatorMove(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_OnRefreshPos = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnRefreshPos { static constexpr ::std::uintptr_t rva = 0x11046290u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnRefreshPos"; using Fn = Fn_OnRefreshPos; };
    ::System::Void OnRefreshPos(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_ONREFRESHPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_ONREFRESHPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRefreshPos(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_OnRefreshRot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRefreshRot { static constexpr ::std::uintptr_t rva = 0x11046320u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnRefreshRot"; using Fn = Fn_OnRefreshRot; };
    ::System::Void OnRefreshRot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_ONREFRESHROT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_ONREFRESHROT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRefreshRot() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_LDGDOGKJOOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDGDOGKJOOD { static constexpr ::std::uintptr_t rva = 0x11045BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDGDOGKJOOD"; using Fn = Fn_LDGDOGKJOOD; };
    ::System::Void LDGDOGKJOOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKANDAHDICI_LDGDOGKJOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKANDAHDICI_LDGDOGKJOOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKANDAHDICI) == 0x60, "DKANDAHDICI size mismatch");
static_assert(offsetof(DKANDAHDICI, CBIGILEOMHK) == 0x50, "DKANDAHDICI.CBIGILEOMHK offset mismatch");
static_assert(offsetof(DKANDAHDICI, OGPBNBNLLEN) == 0x58, "DKANDAHDICI.OGPBNBNLLEN offset mismatch");
UNITYSDK_DIAG_POP
