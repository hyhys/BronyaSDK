#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define MIHFMNGIOII_CTOR_OFFSET UNITYSDK_OFFSET(0xC99C380)
#define MIHFMNGIOII_ONBIND_OFFSET UNITYSDK_OFFSET(0xC99BD00)
#define MIHFMNGIOII_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC99BEC0)
#define MIHFMNGIOII_FNFEMGIBECE_OFFSET UNITYSDK_OFFSET(0xC99C2C0)
#define MIHFMNGIOII_MGKONMGHOKE_OFFSET UNITYSDK_OFFSET(0xC99C330)
#define MIHFMNGIOII_SETUPVIEW_B_4_0_OFFSET UNITYSDK_OFFSET(0xC99C3B0)

namespace offsets {
struct MIHFMNGIOII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74550u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHMIOEDNCAJ = 0x68u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x70u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x78u;
    static constexpr ::std::size_t kField_EMHAACACFOM = 0x80u;
    static constexpr ::std::size_t kField_CHDGJKAEJOF = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99C380u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC99BD00u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC99BEC0u;
    static constexpr ::std::uintptr_t kRva_FNFEMGIBECE = 0xC99C2C0u;
    static constexpr ::std::uintptr_t kRva_MGKONMGHOKE = 0xC99C330u;
    static constexpr ::std::uintptr_t kRva_m_SetupView_b_u_4_0 = 0xC99C3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIHFMNGIOII_TypeDefinitionIndex = 74550u;
#pragma pack(push, 1)
class MIHFMNGIOII : public ::FMPCODLIOLG {
public:
    ::RPG::Client::RPGAnimationEvent* LHMIOEDNCAJ; // 0x68
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x70
    ::UnityEngine::Animation* KCOAILOHDND; // 0x78
    ::System::Boolean EMHAACACFOM; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::UInt32 CHDGJKAEJOF; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHFMNGIOII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHFMNGIOII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC99BD00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHFMNGIOII_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHFMNGIOII_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::OCELNDMELEI*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC99BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::OCELNDMELEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHFMNGIOII_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCELNDMELEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHFMNGIOII_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNFEMGIBECE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNFEMGIBECE { static constexpr ::std::uintptr_t rva = 0xC99C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNFEMGIBECE"; using Fn = Fn_FNFEMGIBECE; };
    ::System::Void FNFEMGIBECE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHFMNGIOII_FNFEMGIBECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHFMNGIOII_FNFEMGIBECE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGKONMGHOKE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MGKONMGHOKE { static constexpr ::std::uintptr_t rva = 0xC99C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGKONMGHOKE"; using Fn = Fn_MGKONMGHOKE; };
    ::System::UInt32 MGKONMGHOKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHFMNGIOII_MGKONMGHOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHFMNGIOII_MGKONMGHOKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupView_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xC99C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupView>b__4_0"; using Fn = Fn_m_SetupView_b_u_4_0; };
    ::System::Void m_SetupView_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHFMNGIOII_SETUPVIEW_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHFMNGIOII_SETUPVIEW_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIHFMNGIOII) == 0x88, "MIHFMNGIOII size mismatch");
static_assert(offsetof(MIHFMNGIOII, LHMIOEDNCAJ) == 0x68, "MIHFMNGIOII.LHMIOEDNCAJ offset mismatch");
static_assert(offsetof(MIHFMNGIOII, LPMHMLOGPPN) == 0x70, "MIHFMNGIOII.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(MIHFMNGIOII, KCOAILOHDND) == 0x78, "MIHFMNGIOII.KCOAILOHDND offset mismatch");
static_assert(offsetof(MIHFMNGIOII, EMHAACACFOM) == 0x80, "MIHFMNGIOII.EMHAACACFOM offset mismatch");
static_assert(offsetof(MIHFMNGIOII, CHDGJKAEJOF) == 0x84, "MIHFMNGIOII.CHDGJKAEJOF offset mismatch");
UNITYSDK_DIAG_POP
