#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define JHDMGHJHLGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B02E0)
#define JHDMGHJHLGK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC0AFE70)
#define JHDMGHJHLGK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC0AFED0)
#define JHDMGHJHLGK_HHNCOGOHCHC_OFFSET UNITYSDK_OFFSET(0xC0B0090)
#define JHDMGHJHLGK_EJDAKAECODE_OFFSET UNITYSDK_OFFSET(0xC0B0140)

namespace offsets {
struct JHDMGHJHLGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74599u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGLCKKBLNPL = 0x68u;
    static constexpr ::std::size_t kField_EPCFHPAJBOI = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B02E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC0AFE70u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC0AFED0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_HHNCOGOHCHC = 0xC0B0090u;
    static constexpr ::std::uintptr_t kRva_EJDAKAECODE = 0xC0B0140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHDMGHJHLGK_TypeDefinitionIndex = 74599u;
#pragma pack(push, 1)
class JHDMGHJHLGK : public ::FMPCODLIOLG {
public:
    ::Il2CppArray<::AEIDHPBIDKK*>* EGLCKKBLNPL; // 0x68
    ::System::UInt32 EPCFHPAJBOI; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMGHJHLGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMGHJHLGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC0AFE70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMGHJHLGK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMGHJHLGK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC0AFED0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMGHJHLGK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMGHJHLGK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HHNCOGOHCHC = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_HHNCOGOHCHC { static constexpr ::std::uintptr_t rva = 0xC0B0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNCOGOHCHC"; using Fn = Fn_HHNCOGOHCHC; };
    ::System::Void HHNCOGOHCHC(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMGHJHLGK_HHNCOGOHCHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMGHJHLGK_HHNCOGOHCHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJDAKAECODE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EJDAKAECODE { static constexpr ::std::uintptr_t rva = 0xC0B0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDAKAECODE"; using Fn = Fn_EJDAKAECODE; };
    ::System::Void EJDAKAECODE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMGHJHLGK_EJDAKAECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMGHJHLGK_EJDAKAECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHDMGHJHLGK) == 0x78, "JHDMGHJHLGK size mismatch");
static_assert(offsetof(JHDMGHJHLGK, EGLCKKBLNPL) == 0x68, "JHDMGHJHLGK.EGLCKKBLNPL offset mismatch");
static_assert(offsetof(JHDMGHJHLGK, EPCFHPAJBOI) == 0x70, "JHDMGHJHLGK.EPCFHPAJBOI offset mismatch");
UNITYSDK_DIAG_POP
