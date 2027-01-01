#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define DCCHHHJHIGP_CTOR_OFFSET UNITYSDK_OFFSET(0xF85CF00)
#define DCCHHHJHIGP_ONBIND_OFFSET UNITYSDK_OFFSET(0xF85CAB0)
#define DCCHHHJHIGP_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xF85CB60)
#define DCCHHHJHIGP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xF85CBF0)
#define DCCHHHJHIGP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xF85CD10)
#define DCCHHHJHIGP_ONTICK_OFFSET UNITYSDK_OFFSET(0xF85CD50)
#define DCCHHHJHIGP_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xF85CDB0)
#define DCCHHHJHIGP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xF85CE00)
#define DCCHHHJHIGP_DMKGFDKMPPP_OFFSET UNITYSDK_OFFSET(0xF85CC90)
#define DCCHHHJHIGP_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xF85CEC0)

namespace offsets {
struct DCCHHHJHIGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74815u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJCGHJIJMEN = 0x68u;
    static constexpr ::std::size_t kField_CCIIJPPMHNB = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF85CF00u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xF85CAB0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xF85CB60u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xF85CBF0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xF85CD10u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xF85CD50u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0xF85CDB0u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xF85CE00u;
    static constexpr ::std::uintptr_t kRva_DMKGFDKMPPP = 0xF85CC90u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xF85CEC0u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCCHHHJHIGP_TypeDefinitionIndex = 74815u;
#pragma pack(push, 1)
class DCCHHHJHIGP : public ::FMPCODLIOLG {
public:
    ::DCEHAGKAHFE* EJCGHJIJMEN; // 0x68
    ::UnityEngine::UI::Text* CCIIJPPMHNB; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF85CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xF85CAB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xF85CB60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xF85CBF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xF85CD10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xF85CD50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0xF85CDB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::DCEHAGKAHFE*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xF85CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::DCEHAGKAHFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCEHAGKAHFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMKGFDKMPPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKGFDKMPPP { static constexpr ::std::uintptr_t rva = 0xF85CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKGFDKMPPP"; using Fn = Fn_DMKGFDKMPPP; };
    ::System::Void DMKGFDKMPPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_DMKGFDKMPPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_DMKGFDKMPPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xF85CEC0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCCHHHJHIGP_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCCHHHJHIGP_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCCHHHJHIGP) == 0x78, "DCCHHHJHIGP size mismatch");
static_assert(offsetof(DCCHHHJHIGP, EJCGHJIJMEN) == 0x68, "DCCHHHJHIGP.EJCGHJIJMEN offset mismatch");
static_assert(offsetof(DCCHHHJHIGP, CCIIJPPMHNB) == 0x70, "DCCHHHJHIGP.CCIIJPPMHNB offset mismatch");
UNITYSDK_DIAG_POP
