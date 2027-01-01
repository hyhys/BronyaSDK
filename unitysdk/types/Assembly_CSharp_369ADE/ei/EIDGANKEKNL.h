#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EIDGANKEKNL_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB1730)
#define EIDGANKEKNL_ONBIND_OFFSET UNITYSDK_OFFSET(0x16EB12B0)
#define EIDGANKEKNL_JJKEICHBLLC_OFFSET UNITYSDK_OFFSET(0x16EB1520)
#define EIDGANKEKNL_AGLAMBFJFIA_OFFSET UNITYSDK_OFFSET(0x16EB16A0)

namespace offsets {
struct EIDGANKEKNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75118u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMCPKNPBAJN = 0x68u;
    static constexpr ::std::size_t kField_EOIBPJEAFFC = 0x70u;
    static constexpr ::std::size_t kField_LCPFCFOENPI = 0x78u;
    static constexpr ::std::size_t kField_HNKPLEBEAKM = 0x80u;
    static constexpr ::std::size_t kField_FHFGFIPPKDH = 0x88u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x90u;
    static constexpr ::std::size_t kField_MPEGEIGHBOM = 0x98u;
    static constexpr ::std::size_t kField_CNPOCMJEMLP = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB1730u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16EB12B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_JJKEICHBLLC = 0x16EB1520u;
    static constexpr ::std::uintptr_t kRva_AGLAMBFJFIA = 0x16EB16A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIDGANKEKNL_TypeDefinitionIndex = 75118u;
#pragma pack(push, 1)
class EIDGANKEKNL : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* HMCPKNPBAJN; // 0x68
    ::UnityEngine::Transform* EOIBPJEAFFC; // 0x70
    ::UnityEngine::UI::Image* LCPFCFOENPI; // 0x78
    ::UnityEngine::UI::Image* HNKPLEBEAKM; // 0x80
    ::System::String* FHFGFIPPKDH; // 0x88
    ::System::String* BDACPPLKLGL; // 0x90
    ::System::String* MPEGEIGHBOM; // 0x98
    ::UnityEngine::Transform* CNPOCMJEMLP; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDGANKEKNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDGANKEKNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16EB12B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDGANKEKNL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDGANKEKNL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JJKEICHBLLC = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_JJKEICHBLLC { static constexpr ::std::uintptr_t rva = 0x16EB1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKEICHBLLC"; using Fn = Fn_JJKEICHBLLC; };
    ::System::Void JJKEICHBLLC(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDGANKEKNL_JJKEICHBLLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDGANKEKNL_JJKEICHBLLC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGLAMBFJFIA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AGLAMBFJFIA { static constexpr ::std::uintptr_t rva = 0x16EB16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGLAMBFJFIA"; using Fn = Fn_AGLAMBFJFIA; };
    ::System::Void AGLAMBFJFIA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDGANKEKNL_AGLAMBFJFIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDGANKEKNL_AGLAMBFJFIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIDGANKEKNL) == 0xA8, "EIDGANKEKNL size mismatch");
static_assert(offsetof(EIDGANKEKNL, HMCPKNPBAJN) == 0x68, "EIDGANKEKNL.HMCPKNPBAJN offset mismatch");
static_assert(offsetof(EIDGANKEKNL, EOIBPJEAFFC) == 0x70, "EIDGANKEKNL.EOIBPJEAFFC offset mismatch");
static_assert(offsetof(EIDGANKEKNL, LCPFCFOENPI) == 0x78, "EIDGANKEKNL.LCPFCFOENPI offset mismatch");
static_assert(offsetof(EIDGANKEKNL, HNKPLEBEAKM) == 0x80, "EIDGANKEKNL.HNKPLEBEAKM offset mismatch");
static_assert(offsetof(EIDGANKEKNL, FHFGFIPPKDH) == 0x88, "EIDGANKEKNL.FHFGFIPPKDH offset mismatch");
static_assert(offsetof(EIDGANKEKNL, BDACPPLKLGL) == 0x90, "EIDGANKEKNL.BDACPPLKLGL offset mismatch");
static_assert(offsetof(EIDGANKEKNL, MPEGEIGHBOM) == 0x98, "EIDGANKEKNL.MPEGEIGHBOM offset mismatch");
static_assert(offsetof(EIDGANKEKNL, CNPOCMJEMLP) == 0xA0, "EIDGANKEKNL.CNPOCMJEMLP offset mismatch");
UNITYSDK_DIAG_POP
