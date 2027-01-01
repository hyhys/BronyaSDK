#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ko/KOINLDBGPJB.h"

#define GFBAMFMOJAH_CTOR_OFFSET UNITYSDK_OFFSET(0x17471200)
#define GFBAMFMOJAH_DOSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0x17471790)
#define GFBAMFMOJAH_DOCHECK_OFFSET UNITYSDK_OFFSET(0x174717F0)

namespace offsets {
struct GFBAMFMOJAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87913u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMBGMJMJJNP = 0x30u;
    static constexpr ::std::size_t kField_JLOAGDPKCOE = 0x38u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17471200u;
    static constexpr ::std::uintptr_t kRva_m_DoSubscribe = 0x17471790u;
    static constexpr int kSlot_m_DoSubscribe = 15;
    static constexpr ::std::uintptr_t kRva_m_DoCheck = 0x174717F0u;
    static constexpr int kSlot_m_DoCheck = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFBAMFMOJAH_TypeDefinitionIndex = 87913u;
#pragma pack(push, 1)
class GFBAMFMOJAH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppObject* OMBGMJMJJNP; // 0x30
    ::GFJLJCGAJLA* JLOAGDPKCOE; // 0x38
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GFJLJCGAJLA*, ::AMKNOKFMPKG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17471200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GFJLJCGAJLA* a1, ::AMKNOKFMPKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBAMFMOJAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFJLJCGAJLA*, ::AMKNOKFMPKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBAMFMOJAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoSubscribe = ::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*);
    struct Hook_m_DoSubscribe { static constexpr ::std::uintptr_t rva = 0x17471790u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_DoSubscribe"; using Fn = Fn_m_DoSubscribe; };
    ::System::Void m_DoSubscribe(::KOINLDBGPJB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBAMFMOJAH_DOSUBSCRIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBAMFMOJAH_DOSUBSCRIBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoSubscribe(::KOINLDBGPJB a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_DoCheck = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DoCheck { static constexpr ::std::uintptr_t rva = 0x174717F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_DoCheck"; using Fn = Fn_m_DoCheck; };
    ::System::Void m_DoCheck(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBAMFMOJAH_DOCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBAMFMOJAH_DOCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoCheck(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFBAMFMOJAH) == 0x48, "GFBAMFMOJAH size mismatch");
static_assert(offsetof(GFBAMFMOJAH, OMBGMJMJJNP) == 0x30, "GFBAMFMOJAH.OMBGMJMJJNP offset mismatch");
static_assert(offsetof(GFBAMFMOJAH, JLOAGDPKCOE) == 0x38, "GFBAMFMOJAH.JLOAGDPKCOE offset mismatch");
static_assert(offsetof(GFBAMFMOJAH, NFBAGCBPONC) == 0x40, "GFBAMFMOJAH.NFBAGCBPONC offset mismatch");
UNITYSDK_DIAG_POP
