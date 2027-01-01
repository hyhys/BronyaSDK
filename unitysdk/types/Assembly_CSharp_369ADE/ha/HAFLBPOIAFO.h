#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define HAFLBPOIAFO_CTOR_OFFSET UNITYSDK_OFFSET(0x176234B0)
#define HAFLBPOIAFO_ONBIND_OFFSET UNITYSDK_OFFSET(0x17622FA0)
#define HAFLBPOIAFO_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x176230D0)
#define HAFLBPOIAFO_PEODBEAFGAD_OFFSET UNITYSDK_OFFSET(0x176232B0)
#define HAFLBPOIAFO_EEHAFGBMFAA_OFFSET UNITYSDK_OFFSET(0x17623120)
#define HAFLBPOIAFO_MPFLEGNNDCH_OFFSET UNITYSDK_OFFSET(0x17623440)

namespace offsets {
struct HAFLBPOIAFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75459u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x68u;
    static constexpr ::std::size_t kField_BFOLJLOAOCF = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176234B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x17622FA0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x176230D0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_PEODBEAFGAD = 0x176232B0u;
    static constexpr ::std::uintptr_t kRva_EEHAFGBMFAA = 0x17623120u;
    static constexpr ::std::uintptr_t kRva_MPFLEGNNDCH = 0x17623440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAFLBPOIAFO_TypeDefinitionIndex = 75459u;
#pragma pack(push, 1)
class HAFLBPOIAFO : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x68
    ::RPG::Client::RPGFadeAnimation* BFOLJLOAOCF; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176234B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFLBPOIAFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFLBPOIAFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x17622FA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFLBPOIAFO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFLBPOIAFO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x176230D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFLBPOIAFO_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFLBPOIAFO_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PEODBEAFGAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEODBEAFGAD { static constexpr ::std::uintptr_t rva = 0x176232B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEODBEAFGAD"; using Fn = Fn_PEODBEAFGAD; };
    ::System::Void PEODBEAFGAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFLBPOIAFO_PEODBEAFGAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFLBPOIAFO_PEODBEAFGAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEHAFGBMFAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEHAFGBMFAA { static constexpr ::std::uintptr_t rva = 0x17623120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHAFGBMFAA"; using Fn = Fn_EEHAFGBMFAA; };
    ::System::Void EEHAFGBMFAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFLBPOIAFO_EEHAFGBMFAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFLBPOIAFO_EEHAFGBMFAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFLEGNNDCH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MPFLEGNNDCH { static constexpr ::std::uintptr_t rva = 0x17623440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFLEGNNDCH"; using Fn = Fn_MPFLEGNNDCH; };
    ::System::Single MPFLEGNNDCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAFLBPOIAFO_MPFLEGNNDCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAFLBPOIAFO_MPFLEGNNDCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAFLBPOIAFO) == 0x78, "HAFLBPOIAFO size mismatch");
static_assert(offsetof(HAFLBPOIAFO, KCOAILOHDND) == 0x68, "HAFLBPOIAFO.KCOAILOHDND offset mismatch");
static_assert(offsetof(HAFLBPOIAFO, BFOLJLOAOCF) == 0x70, "HAFLBPOIAFO.BFOLJLOAOCF offset mismatch");
UNITYSDK_DIAG_POP
