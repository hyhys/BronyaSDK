#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IGEDAGOJCJB_CTOR_OFFSET UNITYSDK_OFFSET(0xBD6B450)
#define IGEDAGOJCJB_ONBIND_OFFSET UNITYSDK_OFFSET(0xBD6AF30)
#define IGEDAGOJCJB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBD6B0F0)
#define IGEDAGOJCJB_BGEFMOIHGIN_OFFSET UNITYSDK_OFFSET(0xBD6B3F0)

namespace offsets {
struct IGEDAGOJCJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74556u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJKPNKKJADJ = 0x68u;
    static constexpr ::std::size_t kField_ONMIFAAODML = 0x70u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x78u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD6B450u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBD6AF30u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xBD6B0F0u;
    static constexpr ::std::uintptr_t kRva_BGEFMOIHGIN = 0xBD6B3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGEDAGOJCJB_TypeDefinitionIndex = 74556u;
#pragma pack(push, 1)
class IGEDAGOJCJB : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* OJKPNKKJADJ; // 0x68
    ::System::String* ONMIFAAODML; // 0x70
    ::UnityEngine::Animation* KCOAILOHDND; // 0x78
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD6B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGEDAGOJCJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGEDAGOJCJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBD6AF30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGEDAGOJCJB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGEDAGOJCJB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::OCELNDMELEI*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xBD6B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::OCELNDMELEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGEDAGOJCJB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCELNDMELEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGEDAGOJCJB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGEFMOIHGIN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BGEFMOIHGIN { static constexpr ::std::uintptr_t rva = 0xBD6B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGEFMOIHGIN"; using Fn = Fn_BGEFMOIHGIN; };
    ::System::Void BGEFMOIHGIN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGEDAGOJCJB_BGEFMOIHGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGEDAGOJCJB_BGEFMOIHGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGEDAGOJCJB) == 0x88, "IGEDAGOJCJB size mismatch");
static_assert(offsetof(IGEDAGOJCJB, OJKPNKKJADJ) == 0x68, "IGEDAGOJCJB.OJKPNKKJADJ offset mismatch");
static_assert(offsetof(IGEDAGOJCJB, ONMIFAAODML) == 0x70, "IGEDAGOJCJB.ONMIFAAODML offset mismatch");
static_assert(offsetof(IGEDAGOJCJB, KCOAILOHDND) == 0x78, "IGEDAGOJCJB.KCOAILOHDND offset mismatch");
static_assert(offsetof(IGEDAGOJCJB, LPMHMLOGPPN) == 0x80, "IGEDAGOJCJB.LPMHMLOGPPN offset mismatch");
UNITYSDK_DIAG_POP
