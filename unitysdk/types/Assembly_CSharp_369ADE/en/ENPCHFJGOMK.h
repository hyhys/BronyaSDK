#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define ENPCHFJGOMK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F90B40)
#define ENPCHFJGOMK_ONBIND_OFFSET UNITYSDK_OFFSET(0x16F90470)
#define ENPCHFJGOMK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16F90600)
#define ENPCHFJGOMK_HPKAAIMCAPC_OFFSET UNITYSDK_OFFSET(0x16F909C0)
#define ENPCHFJGOMK_EGLHCCFNAGK_OFFSET UNITYSDK_OFFSET(0x16F90A10)
#define ENPCHFJGOMK_COPGACEDIEI_OFFSET UNITYSDK_OFFSET(0x16F90AD0)

namespace offsets {
struct ENPCHFJGOMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75575u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBMGJNFEFLN = 0x68u;
    static constexpr ::std::size_t kField_PFKCKIOAOFO = 0x70u;
    static constexpr ::std::size_t kField_HJLKNPIFNGI = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F90B40u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16F90470u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16F90600u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_HPKAAIMCAPC = 0x16F909C0u;
    static constexpr ::std::uintptr_t kRva_EGLHCCFNAGK = 0x16F90A10u;
    static constexpr ::std::uintptr_t kRva_COPGACEDIEI = 0x16F90AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENPCHFJGOMK_TypeDefinitionIndex = 75575u;
#pragma pack(push, 1)
class ENPCHFJGOMK : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Slider* HBMGJNFEFLN; // 0x68
    ::NNCKBIHOFIP* PFKCKIOAOFO; // 0x70
    ::Il2CppObject* HJLKNPIFNGI; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F90B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCHFJGOMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCHFJGOMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16F90470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCHFJGOMK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCHFJGOMK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16F90600u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCHFJGOMK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCHFJGOMK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HPKAAIMCAPC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HPKAAIMCAPC { static constexpr ::std::uintptr_t rva = 0x16F909C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKAAIMCAPC"; using Fn = Fn_HPKAAIMCAPC; };
    ::System::Void HPKAAIMCAPC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCHFJGOMK_HPKAAIMCAPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCHFJGOMK_HPKAAIMCAPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGLHCCFNAGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGLHCCFNAGK { static constexpr ::std::uintptr_t rva = 0x16F90A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLHCCFNAGK"; using Fn = Fn_EGLHCCFNAGK; };
    ::System::Void EGLHCCFNAGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCHFJGOMK_EGLHCCFNAGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCHFJGOMK_EGLHCCFNAGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COPGACEDIEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COPGACEDIEI { static constexpr ::std::uintptr_t rva = 0x16F90AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPGACEDIEI"; using Fn = Fn_COPGACEDIEI; };
    ::System::Void COPGACEDIEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPCHFJGOMK_COPGACEDIEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPCHFJGOMK_COPGACEDIEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENPCHFJGOMK) == 0x80, "ENPCHFJGOMK size mismatch");
static_assert(offsetof(ENPCHFJGOMK, HBMGJNFEFLN) == 0x68, "ENPCHFJGOMK.HBMGJNFEFLN offset mismatch");
static_assert(offsetof(ENPCHFJGOMK, PFKCKIOAOFO) == 0x70, "ENPCHFJGOMK.PFKCKIOAOFO offset mismatch");
static_assert(offsetof(ENPCHFJGOMK, HJLKNPIFNGI) == 0x78, "ENPCHFJGOMK.HJLKNPIFNGI offset mismatch");
UNITYSDK_DIAG_POP
