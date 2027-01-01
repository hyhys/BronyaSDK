#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KNGCMDJBJEE_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DA310)
#define KNGCMDJBJEE_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC4D9EC0)
#define KNGCMDJBJEE_PFJDLLGFCOD_OFFSET UNITYSDK_OFFSET(0xC4DA040)
#define KNGCMDJBJEE_JDDAEOBDBNK_OFFSET UNITYSDK_OFFSET(0xC4DA130)
#define KNGCMDJBJEE_ONBIND_OFFSET UNITYSDK_OFFSET(0xC4DA1E0)

namespace offsets {
struct KNGCMDJBJEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75618u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHMFMBBLADC = 0x68u;
    static constexpr ::std::size_t kField_LOPDDKFEJEH = 0x70u;
    static constexpr ::std::size_t kField_FDPNCEAAMII = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DA310u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC4D9EC0u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_PFJDLLGFCOD = 0xC4DA040u;
    static constexpr ::std::uintptr_t kRva_JDDAEOBDBNK = 0xC4DA130u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC4DA1E0u;
    static constexpr int kSlot_m_OnBind = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNGCMDJBJEE_TypeDefinitionIndex = 75618u;
#pragma pack(push, 1)
class KNGCMDJBJEE : public ::FMPCODLIOLG {
public:
    using u_u_c_u_DisplayClass0_0 = ::KNGCMDJBJEE__u_u_c_u_DisplayClass0_0;
    ::UnityEngine::UI::Image* BHMFMBBLADC; // 0x68
    ::RPG::Client::UIStateCtrl* LOPDDKFEJEH; // 0x70
    ::Il2CppDictionary<::System::Int32, ::System::String*>* FDPNCEAAMII; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGCMDJBJEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGCMDJBJEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC4D9EC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::JsonConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGCMDJBJEE_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::GameCore::JsonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGCMDJBJEE_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::RPG::GameCore::JsonConfig* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4, a5);
    }
    using Fn_PFJDLLGFCOD = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFJDLLGFCOD { static constexpr ::std::uintptr_t rva = 0xC4DA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJDLLGFCOD"; using Fn = Fn_PFJDLLGFCOD; };
    ::System::Void PFJDLLGFCOD(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGCMDJBJEE_PFJDLLGFCOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGCMDJBJEE_PFJDLLGFCOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JDDAEOBDBNK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JDDAEOBDBNK { static constexpr ::std::uintptr_t rva = 0xC4DA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDAEOBDBNK"; using Fn = Fn_JDDAEOBDBNK; };
    ::System::Void JDDAEOBDBNK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGCMDJBJEE_JDDAEOBDBNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGCMDJBJEE_JDDAEOBDBNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC4DA1E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNGCMDJBJEE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNGCMDJBJEE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNGCMDJBJEE) == 0x80, "KNGCMDJBJEE size mismatch");
static_assert(offsetof(KNGCMDJBJEE, BHMFMBBLADC) == 0x68, "KNGCMDJBJEE.BHMFMBBLADC offset mismatch");
static_assert(offsetof(KNGCMDJBJEE, LOPDDKFEJEH) == 0x70, "KNGCMDJBJEE.LOPDDKFEJEH offset mismatch");
static_assert(offsetof(KNGCMDJBJEE, FDPNCEAAMII) == 0x78, "KNGCMDJBJEE.FDPNCEAAMII offset mismatch");
UNITYSDK_DIAG_POP
