#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define CKODJIFHIPI_CTOR_OFFSET UNITYSDK_OFFSET(0xED3B680)
#define CKODJIFHIPI_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xED3B0F0)
#define CKODJIFHIPI_NMPNHKOLHNM_OFFSET UNITYSDK_OFFSET(0xED3B3F0)
#define CKODJIFHIPI_ONBIND_OFFSET UNITYSDK_OFFSET(0xED3B480)
#define CKODJIFHIPI_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xED3B630)
#define CKODJIFHIPI_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0xED3B1A0)

namespace offsets {
struct CKODJIFHIPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75005u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AONLGGIGCKE = 0x68u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x70u;
    static constexpr ::std::size_t kField_EIAEMNMJOJI = 0x78u;
    static constexpr ::std::size_t kField_HBKCICMELMM = 0x80u;
    static constexpr ::std::size_t kField_CKCJMAHPDCK = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED3B680u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xED3B0F0u;
    static constexpr ::std::uintptr_t kRva_NMPNHKOLHNM = 0xED3B3F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xED3B480u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xED3B630u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NAJOPNMPHPF = 0xED3B1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKODJIFHIPI_TypeDefinitionIndex = 75005u;
#pragma pack(push, 1)
class CKODJIFHIPI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* AONLGGIGCKE; // 0x68
    ::UnityEngine::Animation* KCOAILOHDND; // 0x70
    ::UnityEngine::UI::Image* EIAEMNMJOJI; // 0x78
    ::KILLLKIAIDO* HBKCICMELMM; // 0x80
    ::System::Boolean CKCJMAHPDCK; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED3B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODJIFHIPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODJIFHIPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::KILLLKIAIDO*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xED3B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::KILLLKIAIDO* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODJIFHIPI_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KILLLKIAIDO*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODJIFHIPI_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMPNHKOLHNM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMPNHKOLHNM { static constexpr ::std::uintptr_t rva = 0xED3B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPNHKOLHNM"; using Fn = Fn_NMPNHKOLHNM; };
    ::System::Void NMPNHKOLHNM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODJIFHIPI_NMPNHKOLHNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODJIFHIPI_NMPNHKOLHNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xED3B480u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODJIFHIPI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODJIFHIPI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xED3B630u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODJIFHIPI_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODJIFHIPI_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NAJOPNMPHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAJOPNMPHPF { static constexpr ::std::uintptr_t rva = 0xED3B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJOPNMPHPF"; using Fn = Fn_NAJOPNMPHPF; };
    ::System::Void NAJOPNMPHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODJIFHIPI_NAJOPNMPHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODJIFHIPI_NAJOPNMPHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKODJIFHIPI) == 0x90, "CKODJIFHIPI size mismatch");
static_assert(offsetof(CKODJIFHIPI, AONLGGIGCKE) == 0x68, "CKODJIFHIPI.AONLGGIGCKE offset mismatch");
static_assert(offsetof(CKODJIFHIPI, KCOAILOHDND) == 0x70, "CKODJIFHIPI.KCOAILOHDND offset mismatch");
static_assert(offsetof(CKODJIFHIPI, EIAEMNMJOJI) == 0x78, "CKODJIFHIPI.EIAEMNMJOJI offset mismatch");
static_assert(offsetof(CKODJIFHIPI, HBKCICMELMM) == 0x80, "CKODJIFHIPI.HBKCICMELMM offset mismatch");
static_assert(offsetof(CKODJIFHIPI, CKCJMAHPDCK) == 0x88, "CKODJIFHIPI.CKCJMAHPDCK offset mismatch");
UNITYSDK_DIAG_POP
