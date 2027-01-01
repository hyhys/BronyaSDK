#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAOEEDDAPIK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define FNLLJDGBMIH_CTOR_OFFSET UNITYSDK_OFFSET(0x172EAF70)
#define FNLLJDGBMIH_ONBIND_OFFSET UNITYSDK_OFFSET(0x172EA7E0)
#define FNLLJDGBMIH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x172EA890)
#define FNLLJDGBMIH_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x172EA990)
#define FNLLJDGBMIH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x172EAA10)
#define FNLLJDGBMIH_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0x172EAA70)
#define FNLLJDGBMIH_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x172EA8E0)
#define FNLLJDGBMIH_DOEDECKEMEF_OFFSET UNITYSDK_OFFSET(0x172EAC30)
#define FNLLJDGBMIH_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x172EAE80)
#define FNLLJDGBMIH_JPIABGPFEGD_OFFSET UNITYSDK_OFFSET(0x172EAD90)
#define FNLLJDGBMIH_KBGNFAKDHEH_OFFSET UNITYSDK_OFFSET(0x172EAE00)

namespace offsets {
struct FNLLJDGBMIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74447u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0xE8u;
    static constexpr ::std::size_t kField_DIDHOFMKIFH = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172EAF70u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x172EA7E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x172EA890u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0x172EA990u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x172EAA10u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0x172EAA70u;
    static constexpr int kSlot_PEGNJCBFPFB = 25;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x172EA8E0u;
    static constexpr ::std::uintptr_t kRva_DOEDECKEMEF = 0x172EAC30u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0x172EAE80u;
    static constexpr ::std::uintptr_t kRva_JPIABGPFEGD = 0x172EAD90u;
    static constexpr ::std::uintptr_t kRva_KBGNFAKDHEH = 0x172EAE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNLLJDGBMIH_TypeDefinitionIndex = 74447u;
#pragma pack(push, 1)
class FNLLJDGBMIH : public ::CAOEEDDAPIK {
public:
    using u_u_c_u_DisplayClass6_0 = ::FNLLJDGBMIH__u_u_c_u_DisplayClass6_0;
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0xE8
    ::System::String* DIDHOFMKIFH; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172EAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x172EA7E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x172EA890u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0x172EA990u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x172EAA10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_PEGNJCBFPFB = ::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0x172EAA70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_PEGNJCBFPFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_PEGNJCBFPFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PEGNJCBFPFB(::GAHPNAEGACM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x172EA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOEDECKEMEF = ::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_DOEDECKEMEF { static constexpr ::std::uintptr_t rva = 0x172EAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOEDECKEMEF"; using Fn = Fn_DOEDECKEMEF; };
    ::System::Void DOEDECKEMEF(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_DOEDECKEMEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_DOEDECKEMEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0x172EAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPIABGPFEGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPIABGPFEGD { static constexpr ::std::uintptr_t rva = 0x172EAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPIABGPFEGD"; using Fn = Fn_JPIABGPFEGD; };
    ::System::Void JPIABGPFEGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_JPIABGPFEGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_JPIABGPFEGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBGNFAKDHEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBGNFAKDHEH { static constexpr ::std::uintptr_t rva = 0x172EAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGNFAKDHEH"; using Fn = Fn_KBGNFAKDHEH; };
    ::System::Void KBGNFAKDHEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNLLJDGBMIH_KBGNFAKDHEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNLLJDGBMIH_KBGNFAKDHEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNLLJDGBMIH) == 0xF8, "FNLLJDGBMIH size mismatch");
static_assert(offsetof(FNLLJDGBMIH, JPHOOFFIAAH) == 0xE8, "FNLLJDGBMIH.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(FNLLJDGBMIH, DIDHOFMKIFH) == 0xF0, "FNLLJDGBMIH.DIDHOFMKIFH offset mismatch");
UNITYSDK_DIAG_POP
