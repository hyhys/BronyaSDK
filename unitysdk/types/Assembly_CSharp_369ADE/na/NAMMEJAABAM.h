#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NAMMEJAABAM_CTOR_OFFSET UNITYSDK_OFFSET(0xCB0D260)
#define NAMMEJAABAM_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCB0CD90)
#define NAMMEJAABAM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCB0CFB0)
#define NAMMEJAABAM_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCB0CE30)
#define NAMMEJAABAM_NDDPPAILJPD_OFFSET UNITYSDK_OFFSET(0xCB0D130)
#define NAMMEJAABAM_EBEHFIGHJAM_OFFSET UNITYSDK_OFFSET(0xCB0D000)

namespace offsets {
struct NAMMEJAABAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74863u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIJODBLPFHG = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB0D260u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCB0CD90u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCB0CFB0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xCB0CE30u;
    static constexpr ::std::uintptr_t kRva_NDDPPAILJPD = 0xCB0D130u;
    static constexpr ::std::uintptr_t kRva_EBEHFIGHJAM = 0xCB0D000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAMMEJAABAM_TypeDefinitionIndex = 74863u;
#pragma pack(push, 1)
class NAMMEJAABAM : public ::FMPCODLIOLG {
public:
    ::HCGJNLDAIPI* AIJODBLPFHG; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB0D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMMEJAABAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMMEJAABAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::HCGJNLDAIPI*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCB0CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::HCGJNLDAIPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMMEJAABAM_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCGJNLDAIPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMMEJAABAM_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCB0CFB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMMEJAABAM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMMEJAABAM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xCB0CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMMEJAABAM_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMMEJAABAM_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDDPPAILJPD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NDDPPAILJPD { static constexpr ::std::uintptr_t rva = 0xCB0D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDDPPAILJPD"; using Fn = Fn_NDDPPAILJPD; };
    ::System::Single NDDPPAILJPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMMEJAABAM_NDDPPAILJPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMMEJAABAM_NDDPPAILJPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBEHFIGHJAM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EBEHFIGHJAM { static constexpr ::std::uintptr_t rva = 0xCB0D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBEHFIGHJAM"; using Fn = Fn_EBEHFIGHJAM; };
    ::System::Boolean EBEHFIGHJAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMMEJAABAM_EBEHFIGHJAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMMEJAABAM_EBEHFIGHJAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAMMEJAABAM) == 0x70, "NAMMEJAABAM size mismatch");
static_assert(offsetof(NAMMEJAABAM, AIJODBLPFHG) == 0x68, "NAMMEJAABAM.AIJODBLPFHG offset mismatch");
UNITYSDK_DIAG_POP
