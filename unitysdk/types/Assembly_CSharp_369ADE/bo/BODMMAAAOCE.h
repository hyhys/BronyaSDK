#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define BODMMAAAOCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD13E9A0)
#define BODMMAAAOCE_ONBIND_OFFSET UNITYSDK_OFFSET(0xD13E450)
#define BODMMAAAOCE_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD13E6C0)
#define BODMMAAAOCE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD13E750)
#define BODMMAAAOCE_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD13E880)
#define BODMMAAAOCE_APKGDDHOEGH_OFFSET UNITYSDK_OFFSET(0xD13E920)
#define BODMMAAAOCE_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD13E7A0)

namespace offsets {
struct BODMMAAAOCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75665u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIKMMMMFNJK = 0x68u;
    static constexpr ::std::size_t kField_ALLFDHFKBKD = 0x70u;
    static constexpr ::std::size_t kField_AFOIAANLENO = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD13E9A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD13E450u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD13E6C0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD13E750u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD13E880u;
    static constexpr ::std::uintptr_t kRva_APKGDDHOEGH = 0xD13E920u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xD13E7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BODMMAAAOCE_TypeDefinitionIndex = 75665u;
#pragma pack(push, 1)
class BODMMAAAOCE : public ::FMPCODLIOLG {
public:
    using AGFKMBIAHAH = ::BODMMAAAOCE__AGFKMBIAHAH;
    ::PAFPMNHFBME* PIKMMMMFNJK; // 0x68
    ::BODMMAAAOCE__AGFKMBIAHAH* ALLFDHFKBKD; // 0x70
    ::HDLBCFBLGKN* AFOIAANLENO; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD13E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODMMAAAOCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODMMAAAOCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD13E450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODMMAAAOCE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODMMAAAOCE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD13E6C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODMMAAAOCE_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODMMAAAOCE_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD13E750u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODMMAAAOCE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODMMAAAOCE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::BODMMAAAOCE__AGFKMBIAHAH*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD13E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::BODMMAAAOCE__AGFKMBIAHAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODMMAAAOCE_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BODMMAAAOCE__AGFKMBIAHAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODMMAAAOCE_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APKGDDHOEGH = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_APKGDDHOEGH { static constexpr ::std::uintptr_t rva = 0xD13E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKGDDHOEGH"; using Fn = Fn_APKGDDHOEGH; };
    ::System::Boolean APKGDDHOEGH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODMMAAAOCE_APKGDDHOEGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODMMAAAOCE_APKGDDHOEGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xD13E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BODMMAAAOCE_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BODMMAAAOCE_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BODMMAAAOCE) == 0x80, "BODMMAAAOCE size mismatch");
static_assert(offsetof(BODMMAAAOCE, PIKMMMMFNJK) == 0x68, "BODMMAAAOCE.PIKMMMMFNJK offset mismatch");
static_assert(offsetof(BODMMAAAOCE, ALLFDHFKBKD) == 0x70, "BODMMAAAOCE.ALLFDHFKBKD offset mismatch");
static_assert(offsetof(BODMMAAAOCE, AFOIAANLENO) == 0x78, "BODMMAAAOCE.AFOIAANLENO offset mismatch");
UNITYSDK_DIAG_POP
