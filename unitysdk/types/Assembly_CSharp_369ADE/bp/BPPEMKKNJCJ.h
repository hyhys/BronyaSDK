#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define BPPEMKKNJCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD5107C0)
#define BPPEMKKNJCJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xD510250)
#define BPPEMKKNJCJ_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xD510400)
#define BPPEMKKNJCJ_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD510440)
#define BPPEMKKNJCJ_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xD510480)
#define BPPEMKKNJCJ_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD5104E0)
#define BPPEMKKNJCJ_MLHNIPNABAA_OFFSET UNITYSDK_OFFSET(0xD510520)
#define BPPEMKKNJCJ_DFEBHAEEPMJ_OFFSET UNITYSDK_OFFSET(0xD510700)
#define BPPEMKKNJCJ_OFGEPHCCHNO_OFFSET UNITYSDK_OFFSET(0xD510750)

namespace offsets {
struct BPPEMKKNJCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75079u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_AADENDDMEBP = 0x70u;
    static constexpr ::std::size_t kField_CAJFGLLLNLA = 0x78u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x80u;
    static constexpr ::std::size_t kField_JJDGIADDPHM = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5107C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD510250u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xD510400u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD510440u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0xD510480u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD5104E0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_MLHNIPNABAA = 0xD510520u;
    static constexpr ::std::uintptr_t kRva_DFEBHAEEPMJ = 0xD510700u;
    static constexpr ::std::uintptr_t kRva_OFGEPHCCHNO = 0xD510750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPPEMKKNJCJ_TypeDefinitionIndex = 75079u;
#pragma pack(push, 1)
class BPPEMKKNJCJ : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::RPG::Client::LocalizedTextSDF* AADENDDMEBP; // 0x70
    ::RPG::Client::LocalizedTextSDF* CAJFGLLLNLA; // 0x78
    ::System::String* KCOAILOHDND; // 0x80
    ::System::String* JJDGIADDPHM; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5107C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPEMKKNJCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPEMKKNJCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD510250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPEMKKNJCJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPEMKKNJCJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xD510400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPEMKKNJCJ_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPEMKKNJCJ_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD510440u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPEMKKNJCJ_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPEMKKNJCJ_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0xD510480u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPEMKKNJCJ_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPEMKKNJCJ_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD5104E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPEMKKNJCJ_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPEMKKNJCJ_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MLHNIPNABAA = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLHNIPNABAA { static constexpr ::std::uintptr_t rva = 0xD510520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHNIPNABAA"; using Fn = Fn_MLHNIPNABAA; };
    ::System::Void MLHNIPNABAA(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPEMKKNJCJ_MLHNIPNABAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPEMKKNJCJ_MLHNIPNABAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFEBHAEEPMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFEBHAEEPMJ { static constexpr ::std::uintptr_t rva = 0xD510700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFEBHAEEPMJ"; using Fn = Fn_DFEBHAEEPMJ; };
    ::System::Void DFEBHAEEPMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPEMKKNJCJ_DFEBHAEEPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPEMKKNJCJ_DFEBHAEEPMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFGEPHCCHNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFGEPHCCHNO { static constexpr ::std::uintptr_t rva = 0xD510750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGEPHCCHNO"; using Fn = Fn_OFGEPHCCHNO; };
    ::System::Void OFGEPHCCHNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPPEMKKNJCJ_OFGEPHCCHNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPPEMKKNJCJ_OFGEPHCCHNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPPEMKKNJCJ) == 0x90, "BPPEMKKNJCJ size mismatch");
static_assert(offsetof(BPPEMKKNJCJ, JPHOOFFIAAH) == 0x68, "BPPEMKKNJCJ.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(BPPEMKKNJCJ, AADENDDMEBP) == 0x70, "BPPEMKKNJCJ.AADENDDMEBP offset mismatch");
static_assert(offsetof(BPPEMKKNJCJ, CAJFGLLLNLA) == 0x78, "BPPEMKKNJCJ.CAJFGLLLNLA offset mismatch");
static_assert(offsetof(BPPEMKKNJCJ, KCOAILOHDND) == 0x80, "BPPEMKKNJCJ.KCOAILOHDND offset mismatch");
static_assert(offsetof(BPPEMKKNJCJ, JJDGIADDPHM) == 0x88, "BPPEMKKNJCJ.JJDGIADDPHM offset mismatch");
UNITYSDK_DIAG_POP
