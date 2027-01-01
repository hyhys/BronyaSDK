#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FNAMEPPFEJI_CTOR_OFFSET UNITYSDK_OFFSET(0x172D49F0)
#define FNAMEPPFEJI_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0x172D4680)
#define FNAMEPPFEJI_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x172D4820)
#define FNAMEPPFEJI_ONBIND_OFFSET UNITYSDK_OFFSET(0x172D48C0)
#define FNAMEPPFEJI_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x172D4980)
#define FNAMEPPFEJI_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x172D4740)

namespace offsets {
struct FNAMEPPFEJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75114u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x68u;
    static constexpr ::std::size_t kField_IGJJHEEENHC = 0x70u;
    static constexpr ::std::size_t kField_ADPMMNEFDPA = 0x78u;
    static constexpr ::std::size_t kField_IDBHEIBEGBA = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D49F0u;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0x172D4680u;
    static constexpr int kSlot_DKKJNPPHDPM = 23;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x172D4820u;
    static constexpr int kSlot_BLILDBCEGFH = 24;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x172D48C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x172D4980u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0x172D4740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNAMEPPFEJI_TypeDefinitionIndex = 75114u;
#pragma pack(push, 1)
class FNAMEPPFEJI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x68
    ::System::String* IGJJHEEENHC; // 0x70
    ::System::Single ADPMMNEFDPA; // 0x78
    ::System::Boolean IDBHEIBEGBA; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMEPPFEJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMEPPFEJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0x172D4680u; static constexpr int slot = 23; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMEPPFEJI_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMEPPFEJI_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DKKJNPPHDPM(::System::String* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x172D4820u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMEPPFEJI_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMEPPFEJI_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x172D48C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMEPPFEJI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMEPPFEJI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x172D4980u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMEPPFEJI_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMEPPFEJI_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0x172D4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNAMEPPFEJI_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNAMEPPFEJI_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNAMEPPFEJI) == 0x80, "FNAMEPPFEJI size mismatch");
static_assert(offsetof(FNAMEPPFEJI, APPGGMLEPLN) == 0x68, "FNAMEPPFEJI.APPGGMLEPLN offset mismatch");
static_assert(offsetof(FNAMEPPFEJI, IGJJHEEENHC) == 0x70, "FNAMEPPFEJI.IGJJHEEENHC offset mismatch");
static_assert(offsetof(FNAMEPPFEJI, ADPMMNEFDPA) == 0x78, "FNAMEPPFEJI.ADPMMNEFDPA offset mismatch");
static_assert(offsetof(FNAMEPPFEJI, IDBHEIBEGBA) == 0x7C, "FNAMEPPFEJI.IDBHEIBEGBA offset mismatch");
UNITYSDK_DIAG_POP
