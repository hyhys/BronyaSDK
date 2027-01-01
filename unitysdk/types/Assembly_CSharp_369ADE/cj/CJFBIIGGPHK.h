#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBMOHEFENME__DFJEKJNLAGA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define CJFBIIGGPHK_CTOR_OFFSET UNITYSDK_OFFSET(0xE576070)
#define CJFBIIGGPHK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xE575B60)
#define CJFBIIGGPHK_ONBIND_OFFSET UNITYSDK_OFFSET(0xE575BE0)
#define CJFBIIGGPHK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xE575C90)
#define CJFBIIGGPHK_NDGGKOOELEE_OFFSET UNITYSDK_OFFSET(0xE575E80)
#define CJFBIIGGPHK_ILAPPOHFAMP_OFFSET UNITYSDK_OFFSET(0xE575D50)
#define CJFBIIGGPHK_IEFPFENDHMF_OFFSET UNITYSDK_OFFSET(0xE575FB0)
#define CJFBIIGGPHK_LEFNCDCLHCK_OFFSET UNITYSDK_OFFSET(0xE575F00)

namespace offsets {
struct CJFBIIGGPHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75511u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCPELAJLCAF = 0x68u;
    static constexpr ::std::size_t kField_CFACCLOBGIM = 0x78u;
    static constexpr ::std::size_t kField_LMLNMBIKDAE = 0x80u;
    static constexpr ::std::size_t kField_GEEHIBLJIDK = 0x88u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE576070u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xE575B60u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xE575BE0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xE575C90u;
    static constexpr ::std::uintptr_t kRva_NDGGKOOELEE = 0xE575E80u;
    static constexpr ::std::uintptr_t kRva_ILAPPOHFAMP = 0xE575D50u;
    static constexpr ::std::uintptr_t kRva_IEFPFENDHMF = 0xE575FB0u;
    static constexpr ::std::uintptr_t kRva_LEFNCDCLHCK = 0xE575F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJFBIIGGPHK_TypeDefinitionIndex = 75511u;
#pragma pack(push, 1)
class CJFBIIGGPHK : public ::FMPCODLIOLG {
public:
    using FJGJIBCDGCA = ::CJFBIIGGPHK__FJGJIBCDGCA;
    ::FBMOHEFENME__DFJEKJNLAGA LCPELAJLCAF; // 0x68
    ::AOCHEBFKDIE* CFACCLOBGIM; // 0x78
    ::FBMOHEFENME* LMLNMBIKDAE; // 0x80
    ::DGKOJPFODLC* GEEHIBLJIDK; // 0x88
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE576070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFBIIGGPHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFBIIGGPHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xE575B60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFBIIGGPHK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFBIIGGPHK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xE575BE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFBIIGGPHK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFBIIGGPHK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xE575C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFBIIGGPHK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFBIIGGPHK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDGGKOOELEE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NDGGKOOELEE { static constexpr ::std::uintptr_t rva = 0xE575E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGGKOOELEE"; using Fn = Fn_NDGGKOOELEE; };
    ::System::Void NDGGKOOELEE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFBIIGGPHK_NDGGKOOELEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFBIIGGPHK_NDGGKOOELEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILAPPOHFAMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILAPPOHFAMP { static constexpr ::std::uintptr_t rva = 0xE575D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILAPPOHFAMP"; using Fn = Fn_ILAPPOHFAMP; };
    ::System::Void ILAPPOHFAMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFBIIGGPHK_ILAPPOHFAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFBIIGGPHK_ILAPPOHFAMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEFPFENDHMF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEFPFENDHMF { static constexpr ::std::uintptr_t rva = 0xE575FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFPFENDHMF"; using Fn = Fn_IEFPFENDHMF; };
    ::System::Boolean IEFPFENDHMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFBIIGGPHK_IEFPFENDHMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFBIIGGPHK_IEFPFENDHMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEFNCDCLHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEFNCDCLHCK { static constexpr ::std::uintptr_t rva = 0xE575F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFNCDCLHCK"; using Fn = Fn_LEFNCDCLHCK; };
    ::System::Void LEFNCDCLHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFBIIGGPHK_LEFNCDCLHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFBIIGGPHK_LEFNCDCLHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJFBIIGGPHK) == 0x98, "CJFBIIGGPHK size mismatch");
static_assert(offsetof(CJFBIIGGPHK, LCPELAJLCAF) == 0x68, "CJFBIIGGPHK.LCPELAJLCAF offset mismatch");
static_assert(offsetof(CJFBIIGGPHK, CFACCLOBGIM) == 0x78, "CJFBIIGGPHK.CFACCLOBGIM offset mismatch");
static_assert(offsetof(CJFBIIGGPHK, LMLNMBIKDAE) == 0x80, "CJFBIIGGPHK.LMLNMBIKDAE offset mismatch");
static_assert(offsetof(CJFBIIGGPHK, GEEHIBLJIDK) == 0x88, "CJFBIIGGPHK.GEEHIBLJIDK offset mismatch");
static_assert(offsetof(CJFBIIGGPHK, IFKCCHIFMOC) == 0x90, "CJFBIIGGPHK.IFKCCHIFMOC offset mismatch");
UNITYSDK_DIAG_POP
