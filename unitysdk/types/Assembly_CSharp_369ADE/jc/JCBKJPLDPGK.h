#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define JCBKJPLDPGK_CTOR_OFFSET UNITYSDK_OFFSET(0xBF90950)
#define JCBKJPLDPGK_ONBIND_OFFSET UNITYSDK_OFFSET(0xBF8F9B0)
#define JCBKJPLDPGK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBF8FBE0)
#define JCBKJPLDPGK_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xBF8FCA0)
#define JCBKJPLDPGK_ONRETURN_OFFSET UNITYSDK_OFFSET(0xBF90170)
#define JCBKJPLDPGK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBF8FD50)
#define JCBKJPLDPGK_KPPNNPEIMNK_OFFSET UNITYSDK_OFFSET(0xBF901C0)
#define JCBKJPLDPGK_JCHNLIJAPFL_OFFSET UNITYSDK_OFFSET(0xBF905D0)

namespace offsets {
struct JCBKJPLDPGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75140u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLJDAEMEBFJ = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_HFFKONIDMGL = 0x78u;
    static constexpr ::std::size_t kField_CIAIBKIAHLB = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF90950u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBF8F9B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xBF8FBE0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xBF8FCA0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xBF90170u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xBF8FD50u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_KPPNNPEIMNK = 0xBF901C0u;
    static constexpr ::std::uintptr_t kRva_JCHNLIJAPFL = 0xBF905D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCBKJPLDPGK_TypeDefinitionIndex = 75140u;
#pragma pack(push, 1)
class JCBKJPLDPGK : public ::FMPCODLIOLG {
public:
    ::Il2CppList<::FDIJOIBLFPA*>* MLJDAEMEBFJ; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::RPG::GameCore::TurnBasedAbilityComponent* HFFKONIDMGL; // 0x78
    ::System::Int32 CIAIBKIAHLB; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF90950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBKJPLDPGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBKJPLDPGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBF8F9B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBKJPLDPGK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBKJPLDPGK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xBF8FBE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBKJPLDPGK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBKJPLDPGK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xBF8FCA0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBKJPLDPGK_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBKJPLDPGK_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xBF90170u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBKJPLDPGK_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBKJPLDPGK_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xBF8FD50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBKJPLDPGK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBKJPLDPGK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_KPPNNPEIMNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPPNNPEIMNK { static constexpr ::std::uintptr_t rva = 0xBF901C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPNNPEIMNK"; using Fn = Fn_KPPNNPEIMNK; };
    ::System::Void KPPNNPEIMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBKJPLDPGK_KPPNNPEIMNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBKJPLDPGK_KPPNNPEIMNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCHNLIJAPFL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JCHNLIJAPFL { static constexpr ::std::uintptr_t rva = 0xBF905D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCHNLIJAPFL"; using Fn = Fn_JCHNLIJAPFL; };
    ::System::Void JCHNLIJAPFL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCBKJPLDPGK_JCHNLIJAPFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCBKJPLDPGK_JCHNLIJAPFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCBKJPLDPGK) == 0x88, "JCBKJPLDPGK size mismatch");
static_assert(offsetof(JCBKJPLDPGK, MLJDAEMEBFJ) == 0x68, "JCBKJPLDPGK.MLJDAEMEBFJ offset mismatch");
static_assert(offsetof(JCBKJPLDPGK, KAKEIDJDNHJ) == 0x70, "JCBKJPLDPGK.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(JCBKJPLDPGK, HFFKONIDMGL) == 0x78, "JCBKJPLDPGK.HFFKONIDMGL offset mismatch");
static_assert(offsetof(JCBKJPLDPGK, CIAIBKIAHLB) == 0x80, "JCBKJPLDPGK.CIAIBKIAHLB offset mismatch");
UNITYSDK_DIAG_POP
