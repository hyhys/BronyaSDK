#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IMOAFBKNDGG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE983A0)
#define IMOAFBKNDGG_ONBIND_OFFSET UNITYSDK_OFFSET(0xBE98130)
#define IMOAFBKNDGG_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBE982E0)

namespace offsets {
struct IMOAFBKNDGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75104u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHGAKNDLKGM = 0x68u;
    static constexpr ::std::size_t kField_NLOFDELKDOI = 0x70u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE983A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBE98130u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xBE982E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMOAFBKNDGG_TypeDefinitionIndex = 75104u;
#pragma pack(push, 1)
class IMOAFBKNDGG : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* GHGAKNDLKGM; // 0x68
    ::UnityEngine::Transform* NLOFDELKDOI; // 0x70
    ::UnityEngine::Animation* KCOAILOHDND; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE983A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOAFBKNDGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOAFBKNDGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBE98130u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOAFBKNDGG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOAFBKNDGG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xBE982E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOAFBKNDGG_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOAFBKNDGG_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMOAFBKNDGG) == 0x80, "IMOAFBKNDGG size mismatch");
static_assert(offsetof(IMOAFBKNDGG, GHGAKNDLKGM) == 0x68, "IMOAFBKNDGG.GHGAKNDLKGM offset mismatch");
static_assert(offsetof(IMOAFBKNDGG, NLOFDELKDOI) == 0x70, "IMOAFBKNDGG.NLOFDELKDOI offset mismatch");
static_assert(offsetof(IMOAFBKNDGG, KCOAILOHDND) == 0x78, "IMOAFBKNDGG.KCOAILOHDND offset mismatch");
UNITYSDK_DIAG_POP
