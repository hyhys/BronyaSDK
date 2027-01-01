#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define GNHEKDHMANH_CTOR_OFFSET UNITYSDK_OFFSET(0x175AAAF0)
#define GNHEKDHMANH_CCTOR_OFFSET UNITYSDK_OFFSET(0x175AAB20)
#define GNHEKDHMANH_ONBIND_OFFSET UNITYSDK_OFFSET(0x175AA490)
#define GNHEKDHMANH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x175AA680)
#define GNHEKDHMANH_NLMKFNDDHNN_OFFSET UNITYSDK_OFFSET(0x175AAA80)
#define GNHEKDHMANH_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0x175AA6F0)
#define GNHEKDHMANH_AKMGALBKAGP_OFFSET UNITYSDK_OFFSET(0x175AA8E0)

namespace offsets {
struct GNHEKDHMANH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74651u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIMAEGBDOBL = 0x68u;
    static constexpr ::std::size_t kField_HACIPINNIOG = 0x70u;
    static constexpr ::std::size_t kField_MKOCDHEFAME = 0x78u;
    static constexpr ::std::uint32_t kStatic_DOKLAJNEDGF = 0x6CBB0u;
    static constexpr ::std::uint32_t kStatic_MEGMMHLDHHF = 0x6CBB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175AAAF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175AAB20u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x175AA490u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x175AA680u;
    static constexpr ::std::uintptr_t kRva_NLMKFNDDHNN = 0x175AAA80u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0x175AA6F0u;
    static constexpr ::std::uintptr_t kRva_AKMGALBKAGP = 0x175AA8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNHEKDHMANH_TypeDefinitionIndex = 74651u;
#pragma pack(push, 1)
class GNHEKDHMANH : public ::FMPCODLIOLG {
public:
    ::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0x68
    ::UnityEngine::RectTransform* HACIPINNIOG; // 0x70
    ::UnityEngine::UI::Image* MKOCDHEFAME; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::ANFHJIOJJMG, ::System::String*>** StaticGet_DOKLAJNEDGF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::ANFHJIOJJMG, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(GNHEKDHMANH_TypeDefinitionIndex, 0x6CBB0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::ANOBAENCAOD, ::System::String*>** StaticGet_MEGMMHLDHHF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::ANOBAENCAOD, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(GNHEKDHMANH_TypeDefinitionIndex, 0x6CBB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175AAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHEKDHMANH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHEKDHMANH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175AAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHEKDHMANH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHEKDHMANH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x175AA490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHEKDHMANH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHEKDHMANH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::IOLGDGNPEEO*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x175AA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::IOLGDGNPEEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHEKDHMANH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOLGDGNPEEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHEKDHMANH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLMKFNDDHNN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NLMKFNDDHNN { static constexpr ::std::uintptr_t rva = 0x175AAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMKFNDDHNN"; using Fn = Fn_NLMKFNDDHNN; };
    ::System::Single NLMKFNDDHNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHEKDHMANH_NLMKFNDDHNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHEKDHMANH_NLMKFNDDHNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, ::ANFHJIOJJMG, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0x175AA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(::ANFHJIOJJMG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHEKDHMANH_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANFHJIOJJMG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHEKDHMANH_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKMGALBKAGP = ::System::Void (*)(void*, ::ANOBAENCAOD, const ::MethodInfo*);
    struct Hook_AKMGALBKAGP { static constexpr ::std::uintptr_t rva = 0x175AA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMGALBKAGP"; using Fn = Fn_AKMGALBKAGP; };
    ::System::Void AKMGALBKAGP(::ANOBAENCAOD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHEKDHMANH_AKMGALBKAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANOBAENCAOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHEKDHMANH_AKMGALBKAGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNHEKDHMANH) == 0x80, "GNHEKDHMANH size mismatch");
static_assert(offsetof(GNHEKDHMANH, GIMAEGBDOBL) == 0x68, "GNHEKDHMANH.GIMAEGBDOBL offset mismatch");
static_assert(offsetof(GNHEKDHMANH, HACIPINNIOG) == 0x70, "GNHEKDHMANH.HACIPINNIOG offset mismatch");
static_assert(offsetof(GNHEKDHMANH, MKOCDHEFAME) == 0x78, "GNHEKDHMANH.MKOCDHEFAME offset mismatch");
UNITYSDK_DIAG_POP
