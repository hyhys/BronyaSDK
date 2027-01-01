#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ej/EJLNMFOPGOP.h"

#define ELKKLAGDAKL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F328E0)
#define ELKKLAGDAKL_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F32920)
#define ELKKLAGDAKL_ONBIND_OFFSET UNITYSDK_OFFSET(0x16F32610)
#define ELKKLAGDAKL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16F326C0)
#define ELKKLAGDAKL_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0x16F32830)
#define ELKKLAGDAKL_JHJODHHJLAK_OFFSET UNITYSDK_OFFSET(0x16F327A0)

namespace offsets {
struct ELKKLAGDAKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75097u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0xD8u;
    static constexpr ::std::uint32_t kStatic_DJCBDJMACFH = 0x6D880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F328E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F32920u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16F32610u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16F326C0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_DALIOPHDBIP = 0x16F32830u;
    static constexpr int kSlot_DALIOPHDBIP = 34;
    static constexpr ::std::uintptr_t kRva_JHJODHHJLAK = 0x16F327A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELKKLAGDAKL_TypeDefinitionIndex = 75097u;
#pragma pack(push, 1)
class ELKKLAGDAKL : public ::EJLNMFOPGOP {
public:
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DJCBDJMACFH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ELKKLAGDAKL_TypeDefinitionIndex, 0x6D880u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F328E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKKLAGDAKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKKLAGDAKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F32920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKKLAGDAKL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKKLAGDAKL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16F32610u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKKLAGDAKL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKKLAGDAKL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16F326C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKKLAGDAKL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKKLAGDAKL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_DALIOPHDBIP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DALIOPHDBIP { static constexpr ::std::uintptr_t rva = 0x16F32830u; static constexpr int slot = 34; static constexpr ::std::string_view name = "DALIOPHDBIP"; using Fn = Fn_DALIOPHDBIP; };
    ::System::Void DALIOPHDBIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKKLAGDAKL_DALIOPHDBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKKLAGDAKL_DALIOPHDBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DALIOPHDBIP(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_JHJODHHJLAK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JHJODHHJLAK { static constexpr ::std::uintptr_t rva = 0x16F327A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJODHHJLAK"; using Fn = Fn_JHJODHHJLAK; };
    ::System::Void JHJODHHJLAK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKKLAGDAKL_JHJODHHJLAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKKLAGDAKL_JHJODHHJLAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELKKLAGDAKL) == 0xE0, "ELKKLAGDAKL size mismatch");
static_assert(offsetof(ELKKLAGDAKL, JPHOOFFIAAH) == 0xD8, "ELKKLAGDAKL.JPHOOFFIAAH offset mismatch");
UNITYSDK_DIAG_POP
