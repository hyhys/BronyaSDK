#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define JPKECMHCCFH_OJMLGOMNPFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E45B0)
#define JPKECMHCCFH_OJMLGOMNPFI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC1E4190)
#define JPKECMHCCFH_OJMLGOMNPFI_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC1E3C70)
#define JPKECMHCCFH_OJMLGOMNPFI_LEEIHAAIGCB_OFFSET UNITYSDK_OFFSET(0xC1E3EE0)
#define JPKECMHCCFH_OJMLGOMNPFI_PODMDJECIHD_OFFSET UNITYSDK_OFFSET(0xC1E42D0)
#define JPKECMHCCFH_OJMLGOMNPFI_KLGGNBKDKCF_OFFSET UNITYSDK_OFFSET(0xC1E41F0)
#define JPKECMHCCFH_OJMLGOMNPFI_ECEACGGFAOP_OFFSET UNITYSDK_OFFSET(0xC1E4430)
#define JPKECMHCCFH_OJMLGOMNPFI_GET_TOSTSTYLE_OFFSET UNITYSDK_OFFSET(0xC1E4570)
#define JPKECMHCCFH_OJMLGOMNPFI_SET_TOSTSTYLE_OFFSET UNITYSDK_OFFSET(0xC1E4580)
#define JPKECMHCCFH_OJMLGOMNPFI_GET_PANEL_OFFSET UNITYSDK_OFFSET(0xC1E4590)
#define JPKECMHCCFH_OJMLGOMNPFI_SET_PANEL_OFFSET UNITYSDK_OFFSET(0xC1E45A0)

namespace offsets {
struct JPKECMHCCFH__OJMLGOMNPFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75385u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TostStyle_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Panel_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E45B0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC1E4190u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC1E3C70u;
    static constexpr ::std::uintptr_t kRva_LEEIHAAIGCB = 0xC1E3EE0u;
    static constexpr ::std::uintptr_t kRva_PODMDJECIHD = 0xC1E42D0u;
    static constexpr ::std::uintptr_t kRva_KLGGNBKDKCF = 0xC1E41F0u;
    static constexpr ::std::uintptr_t kRva_ECEACGGFAOP = 0xC1E4430u;
    static constexpr ::std::uintptr_t kRva_get_TostStyle = 0xC1E4570u;
    static constexpr ::std::uintptr_t kRva_set_TostStyle = 0xC1E4580u;
    static constexpr ::std::uintptr_t kRva_get_Panel = 0xC1E4590u;
    static constexpr ::std::uintptr_t kRva_set_Panel = 0xC1E45A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKECMHCCFH__OJMLGOMNPFI_TypeDefinitionIndex = 75385u;
#pragma pack(push, 1)
class JPKECMHCCFH__OJMLGOMNPFI : public ::FMPCODLIOLG {
public:
    ::FLFFOGEGIDK* m_TostStyle_k_u_BackingField; // 0x68
    ::OMMAEOLAAPD* m_Panel_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC1E4190u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::CKMNJCKACJB*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC1E3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::CKMNJCKACJB* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKMNJCKACJB*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEEIHAAIGCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEEIHAAIGCB { static constexpr ::std::uintptr_t rva = 0xC1E3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEIHAAIGCB"; using Fn = Fn_LEEIHAAIGCB; };
    ::System::Void LEEIHAAIGCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_LEEIHAAIGCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_LEEIHAAIGCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PODMDJECIHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PODMDJECIHD { static constexpr ::std::uintptr_t rva = 0xC1E42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PODMDJECIHD"; using Fn = Fn_PODMDJECIHD; };
    ::System::Void PODMDJECIHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_PODMDJECIHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_PODMDJECIHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLGGNBKDKCF = ::OMMAEOLAAPD__HONPAJEPDJI* (*)(void*, ::CKMNJCKACJB*, ::System::Action*, const ::MethodInfo*);
    struct Hook_KLGGNBKDKCF { static constexpr ::std::uintptr_t rva = 0xC1E41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLGGNBKDKCF"; using Fn = Fn_KLGGNBKDKCF; };
    ::OMMAEOLAAPD__HONPAJEPDJI* KLGGNBKDKCF(::CKMNJCKACJB* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_KLGGNBKDKCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMMAEOLAAPD__HONPAJEPDJI* (*)(void*, ::CKMNJCKACJB*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_KLGGNBKDKCF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECEACGGFAOP = ::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ECEACGGFAOP { static constexpr ::std::uintptr_t rva = 0xC1E4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEACGGFAOP"; using Fn = Fn_ECEACGGFAOP; };
    ::System::String* ECEACGGFAOP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_ECEACGGFAOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_ECEACGGFAOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TostStyle = ::FLFFOGEGIDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TostStyle { static constexpr ::std::uintptr_t rva = 0xC1E4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TostStyle"; using Fn = Fn_get_TostStyle; };
    ::FLFFOGEGIDK* get_TostStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_GET_TOSTSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLFFOGEGIDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_GET_TOSTSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TostStyle = ::System::Void (*)(void*, ::FLFFOGEGIDK*, const ::MethodInfo*);
    struct Hook_set_TostStyle { static constexpr ::std::uintptr_t rva = 0xC1E4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TostStyle"; using Fn = Fn_set_TostStyle; };
    ::System::Void set_TostStyle(::FLFFOGEGIDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_SET_TOSTSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLFFOGEGIDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_SET_TOSTSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Panel = ::OMMAEOLAAPD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Panel { static constexpr ::std::uintptr_t rva = 0xC1E4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Panel"; using Fn = Fn_get_Panel; };
    ::OMMAEOLAAPD* get_Panel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_GET_PANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMMAEOLAAPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_GET_PANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Panel = ::System::Void (*)(void*, ::OMMAEOLAAPD*, const ::MethodInfo*);
    struct Hook_set_Panel { static constexpr ::std::uintptr_t rva = 0xC1E45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Panel"; using Fn = Fn_set_Panel; };
    ::System::Void set_Panel(::OMMAEOLAAPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKECMHCCFH_OJMLGOMNPFI_SET_PANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMMAEOLAAPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKECMHCCFH_OJMLGOMNPFI_SET_PANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKECMHCCFH__OJMLGOMNPFI) == 0x78, "JPKECMHCCFH__OJMLGOMNPFI size mismatch");
static_assert(offsetof(JPKECMHCCFH__OJMLGOMNPFI, m_TostStyle_k_u_BackingField) == 0x68, "JPKECMHCCFH__OJMLGOMNPFI.m_TostStyle_k_u_BackingField offset mismatch");
static_assert(offsetof(JPKECMHCCFH__OJMLGOMNPFI, m_Panel_k_u_BackingField) == 0x70, "JPKECMHCCFH__OJMLGOMNPFI.m_Panel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
