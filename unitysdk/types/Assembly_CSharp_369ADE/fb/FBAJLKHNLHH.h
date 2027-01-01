#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FBAJLKHNLHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1707D3F0)
#define FBAJLKHNLHH_ONBIND_OFFSET UNITYSDK_OFFSET(0x1707D0B0)
#define FBAJLKHNLHH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1707D180)
#define FBAJLKHNLHH_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0x1707D230)
#define FBAJLKHNLHH_MPGLJNHHKDF_OFFSET UNITYSDK_OFFSET(0x1707D340)

namespace offsets {
struct FBAJLKHNLHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75052u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x68u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1707D3F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1707D0B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1707D180u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0x1707D230u;
    static constexpr int kSlot_JJBGNJFCHPL = 23;
    static constexpr ::std::uintptr_t kRva_MPGLJNHHKDF = 0x1707D340u;
    static constexpr int kSlot_MPGLJNHHKDF = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBAJLKHNLHH_TypeDefinitionIndex = 75052u;
#pragma pack(push, 1)
class FBAJLKHNLHH : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x68
    ::System::Boolean AKBPNMEFGAO; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1707D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAJLKHNLHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAJLKHNLHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1707D0B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAJLKHNLHH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAJLKHNLHH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1707D180u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAJLKHNLHH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAJLKHNLHH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0x1707D230u; static constexpr int slot = 23; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAJLKHNLHH_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAJLKHNLHH_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJBGNJFCHPL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_MPGLJNHHKDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPGLJNHHKDF { static constexpr ::std::uintptr_t rva = 0x1707D340u; static constexpr int slot = 24; static constexpr ::std::string_view name = "MPGLJNHHKDF"; using Fn = Fn_MPGLJNHHKDF; };
    ::System::Void MPGLJNHHKDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBAJLKHNLHH_MPGLJNHHKDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBAJLKHNLHH_MPGLJNHHKDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPGLJNHHKDF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBAJLKHNLHH) == 0x78, "FBAJLKHNLHH size mismatch");
static_assert(offsetof(FBAJLKHNLHH, APPGGMLEPLN) == 0x68, "FBAJLKHNLHH.APPGGMLEPLN offset mismatch");
static_assert(offsetof(FBAJLKHNLHH, AKBPNMEFGAO) == 0x70, "FBAJLKHNLHH.AKBPNMEFGAO offset mismatch");
UNITYSDK_DIAG_POP
