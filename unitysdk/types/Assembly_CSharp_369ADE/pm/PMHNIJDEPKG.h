#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PMHNIJDEPKG_CTOR_OFFSET UNITYSDK_OFFSET(0xD478FF0)
#define PMHNIJDEPKG_APIKODKFJAB_OFFSET UNITYSDK_OFFSET(0xD478D70)
#define PMHNIJDEPKG_KCOKMIEDKGG_OFFSET UNITYSDK_OFFSET(0xD478DD0)
#define PMHNIJDEPKG_CKFCBJDOJHB_OFFSET UNITYSDK_OFFSET(0xD478E30)
#define PMHNIJDEPKG_ONBIND_OFFSET UNITYSDK_OFFSET(0xD478EE0)

namespace offsets {
struct PMHNIJDEPKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75063u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHGGCPKAPF = 0x68u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x70u;
    static constexpr ::std::size_t kField_DNICBKPAIDN = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD478FF0u;
    static constexpr ::std::uintptr_t kRva_APIKODKFJAB = 0xD478D70u;
    static constexpr ::std::uintptr_t kRva_KCOKMIEDKGG = 0xD478DD0u;
    static constexpr ::std::uintptr_t kRva_CKFCBJDOJHB = 0xD478E30u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD478EE0u;
    static constexpr int kSlot_m_OnBind = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMHNIJDEPKG_TypeDefinitionIndex = 75063u;
#pragma pack(push, 1)
class PMHNIJDEPKG : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* DPHGGCPKAPF; // 0x68
    ::System::String* OLOIFNNLKJP; // 0x70
    ::UnityEngine::UI::Image* DNICBKPAIDN; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD478FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNIJDEPKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNIJDEPKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APIKODKFJAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APIKODKFJAB { static constexpr ::std::uintptr_t rva = 0xD478D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIKODKFJAB"; using Fn = Fn_APIKODKFJAB; };
    ::System::Void APIKODKFJAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNIJDEPKG_APIKODKFJAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNIJDEPKG_APIKODKFJAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCOKMIEDKGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCOKMIEDKGG { static constexpr ::std::uintptr_t rva = 0xD478DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCOKMIEDKGG"; using Fn = Fn_KCOKMIEDKGG; };
    ::System::Void KCOKMIEDKGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNIJDEPKG_KCOKMIEDKGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNIJDEPKG_KCOKMIEDKGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKFCBJDOJHB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CKFCBJDOJHB { static constexpr ::std::uintptr_t rva = 0xD478E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFCBJDOJHB"; using Fn = Fn_CKFCBJDOJHB; };
    ::System::Void CKFCBJDOJHB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNIJDEPKG_CKFCBJDOJHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNIJDEPKG_CKFCBJDOJHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD478EE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHNIJDEPKG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHNIJDEPKG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMHNIJDEPKG) == 0x80, "PMHNIJDEPKG size mismatch");
static_assert(offsetof(PMHNIJDEPKG, DPHGGCPKAPF) == 0x68, "PMHNIJDEPKG.DPHGGCPKAPF offset mismatch");
static_assert(offsetof(PMHNIJDEPKG, OLOIFNNLKJP) == 0x70, "PMHNIJDEPKG.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(PMHNIJDEPKG, DNICBKPAIDN) == 0x78, "PMHNIJDEPKG.DNICBKPAIDN offset mismatch");
UNITYSDK_DIAG_POP
