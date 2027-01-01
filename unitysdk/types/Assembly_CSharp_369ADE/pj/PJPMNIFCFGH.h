#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PJPMNIFCFGH_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E8D10)
#define PJPMNIFCFGH_ONBIND_OFFSET UNITYSDK_OFFSET(0xD3E81E0)
#define PJPMNIFCFGH_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xD3E8540)
#define PJPMNIFCFGH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD3E86C0)
#define PJPMNIFCFGH_CMGEIPFCLKP_OFFSET UNITYSDK_OFFSET(0xD3E8880)
#define PJPMNIFCFGH_MONOGDDKHED_OFFSET UNITYSDK_OFFSET(0xD3E8B40)
#define PJPMNIFCFGH_GMGBICAHEJO_OFFSET UNITYSDK_OFFSET(0xD3E8C30)

namespace offsets {
struct PJPMNIFCFGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74801u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGMELAEAODG = 0x68u;
    static constexpr ::std::size_t kField_PNCGEDHHLFE = 0x70u;
    static constexpr ::std::size_t kField_CHHAAJJCMCF = 0x78u;
    static constexpr ::std::size_t kField_OOMNKEIGLPJ = 0x80u;
    static constexpr ::std::size_t kField_KDAOJGPBBBG = 0x88u;
    static constexpr ::std::size_t kField_ENKFGNANAEC = 0x90u;
    static constexpr ::std::size_t kField_BMPFONACADL = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E8D10u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD3E81E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xD3E8540u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD3E86C0u;
    static constexpr ::std::uintptr_t kRva_CMGEIPFCLKP = 0xD3E8880u;
    static constexpr ::std::uintptr_t kRva_MONOGDDKHED = 0xD3E8B40u;
    static constexpr ::std::uintptr_t kRva_GMGBICAHEJO = 0xD3E8C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJPMNIFCFGH_TypeDefinitionIndex = 74801u;
#pragma pack(push, 1)
class PJPMNIFCFGH : public ::FMPCODLIOLG {
public:
    ::RPG::Client::LocalizedText* GGMELAEAODG; // 0x68
    ::RPG::Client::UIValueChangeAnimation* PNCGEDHHLFE; // 0x70
    ::UnityEngine::UI::Image* CHHAAJJCMCF; // 0x78
    ::RPG::Client::UIValueChangeAnimation* OOMNKEIGLPJ; // 0x80
    ::UnityEngine::UI::Slider* KDAOJGPBBBG; // 0x88
    ::RPG::Client::LocalizedText* ENKFGNANAEC; // 0x90
    ::System::Boolean BMPFONACADL; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMNIFCFGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMNIFCFGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD3E81E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMNIFCFGH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMNIFCFGH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xD3E8540u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMNIFCFGH_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMNIFCFGH_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::FPKJDMIBKMN*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD3E86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::FPKJDMIBKMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMNIFCFGH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPKJDMIBKMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMNIFCFGH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMGEIPFCLKP = ::System::Void (*)(void*, ::FPKJDMIBKMN*, const ::MethodInfo*);
    struct Hook_CMGEIPFCLKP { static constexpr ::std::uintptr_t rva = 0xD3E8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMGEIPFCLKP"; using Fn = Fn_CMGEIPFCLKP; };
    ::System::Void CMGEIPFCLKP(::FPKJDMIBKMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMNIFCFGH_CMGEIPFCLKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPKJDMIBKMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMNIFCFGH_CMGEIPFCLKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MONOGDDKHED = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MONOGDDKHED { static constexpr ::std::uintptr_t rva = 0xD3E8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONOGDDKHED"; using Fn = Fn_MONOGDDKHED; };
    ::System::Void MONOGDDKHED(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMNIFCFGH_MONOGDDKHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMNIFCFGH_MONOGDDKHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMGBICAHEJO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GMGBICAHEJO { static constexpr ::std::uintptr_t rva = 0xD3E8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMGBICAHEJO"; using Fn = Fn_GMGBICAHEJO; };
    ::System::Void GMGBICAHEJO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPMNIFCFGH_GMGBICAHEJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPMNIFCFGH_GMGBICAHEJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJPMNIFCFGH) == 0xA0, "PJPMNIFCFGH size mismatch");
static_assert(offsetof(PJPMNIFCFGH, GGMELAEAODG) == 0x68, "PJPMNIFCFGH.GGMELAEAODG offset mismatch");
static_assert(offsetof(PJPMNIFCFGH, PNCGEDHHLFE) == 0x70, "PJPMNIFCFGH.PNCGEDHHLFE offset mismatch");
static_assert(offsetof(PJPMNIFCFGH, CHHAAJJCMCF) == 0x78, "PJPMNIFCFGH.CHHAAJJCMCF offset mismatch");
static_assert(offsetof(PJPMNIFCFGH, OOMNKEIGLPJ) == 0x80, "PJPMNIFCFGH.OOMNKEIGLPJ offset mismatch");
static_assert(offsetof(PJPMNIFCFGH, KDAOJGPBBBG) == 0x88, "PJPMNIFCFGH.KDAOJGPBBBG offset mismatch");
static_assert(offsetof(PJPMNIFCFGH, ENKFGNANAEC) == 0x90, "PJPMNIFCFGH.ENKFGNANAEC offset mismatch");
static_assert(offsetof(PJPMNIFCFGH, BMPFONACADL) == 0x98, "PJPMNIFCFGH.BMPFONACADL offset mismatch");
UNITYSDK_DIAG_POP
