#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGELIFAKDMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC684680)
#define LGELIFAKDMI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC6846D0)
#define LGELIFAKDMI_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xC684720)
#define LGELIFAKDMI_LMABHMJNBBM_OFFSET UNITYSDK_OFFSET(0xC684760)
#define LGELIFAKDMI_MMPNOMJPIJE_OFFSET UNITYSDK_OFFSET(0xC6847A0)
#define LGELIFAKDMI_LMLGIJLNNMA_OFFSET UNITYSDK_OFFSET(0xC684800)
#define LGELIFAKDMI_MINODBHAAOB_OFFSET UNITYSDK_OFFSET(0xC684850)
#define LGELIFAKDMI_MGFPAIGJCDF_OFFSET UNITYSDK_OFFSET(0xC6848A0)
#define LGELIFAKDMI_HMCJNJFJACO_OFFSET UNITYSDK_OFFSET(0xC684910)
#define LGELIFAKDMI_JOGIJHPNCOJ_OFFSET UNITYSDK_OFFSET(0xC684970)
#define LGELIFAKDMI_PDFMCHGIPBG_OFFSET UNITYSDK_OFFSET(0xC6849D0)

namespace offsets {
struct LGELIFAKDMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51013u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICIMIPJLMJJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC684680u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC6846D0u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xC684720u;
    static constexpr int kSlot_FNACALDOOIF = 5;
    static constexpr ::std::uintptr_t kRva_LMABHMJNBBM = 0xC684760u;
    static constexpr int kSlot_LMABHMJNBBM = 4;
    static constexpr ::std::uintptr_t kRva_MMPNOMJPIJE = 0xC6847A0u;
    static constexpr int kSlot_MMPNOMJPIJE = 6;
    static constexpr ::std::uintptr_t kRva_LMLGIJLNNMA = 0xC684800u;
    static constexpr int kSlot_LMLGIJLNNMA = 7;
    static constexpr ::std::uintptr_t kRva_MINODBHAAOB = 0xC684850u;
    static constexpr int kSlot_MINODBHAAOB = 8;
    static constexpr ::std::uintptr_t kRva_MGFPAIGJCDF = 0xC6848A0u;
    static constexpr int kSlot_MGFPAIGJCDF = 9;
    static constexpr ::std::uintptr_t kRva_HMCJNJFJACO = 0xC684910u;
    static constexpr int kSlot_HMCJNJFJACO = 10;
    static constexpr ::std::uintptr_t kRva_JOGIJHPNCOJ = 0xC684970u;
    static constexpr int kSlot_JOGIJHPNCOJ = 11;
    static constexpr ::std::uintptr_t kRva_PDFMCHGIPBG = 0xC6849D0u;
    static constexpr int kSlot_PDFMCHGIPBG = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGELIFAKDMI_TypeDefinitionIndex = 51013u;
#pragma pack(push, 1)
class LGELIFAKDMI : public ::Il2CppObject {
public:
    ::UnityEngine::Component* ICIMIPJLMJJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC684680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC6846D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xC684720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMABHMJNBBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMABHMJNBBM { static constexpr ::std::uintptr_t rva = 0xC684760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMABHMJNBBM"; using Fn = Fn_LMABHMJNBBM; };
    ::System::Void LMABHMJNBBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_LMABHMJNBBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_LMABHMJNBBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LMABHMJNBBM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMPNOMJPIJE = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_MMPNOMJPIJE { static constexpr ::std::uintptr_t rva = 0xC6847A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MMPNOMJPIJE"; using Fn = Fn_MMPNOMJPIJE; };
    ::System::Void MMPNOMJPIJE(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_MMPNOMJPIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_MMPNOMJPIJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MMPNOMJPIJE(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_LMLGIJLNNMA = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_LMLGIJLNNMA { static constexpr ::std::uintptr_t rva = 0xC684800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LMLGIJLNNMA"; using Fn = Fn_LMLGIJLNNMA; };
    ::System::Void LMLGIJLNNMA(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_LMLGIJLNNMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_LMLGIJLNNMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LMLGIJLNNMA(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MINODBHAAOB = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_MINODBHAAOB { static constexpr ::std::uintptr_t rva = 0xC684850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MINODBHAAOB"; using Fn = Fn_MINODBHAAOB; };
    ::System::Void MINODBHAAOB(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_MINODBHAAOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_MINODBHAAOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MINODBHAAOB(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MGFPAIGJCDF = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MGFPAIGJCDF { static constexpr ::std::uintptr_t rva = 0xC6848A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFPAIGJCDF"; using Fn = Fn_MGFPAIGJCDF; };
    ::System::Void MGFPAIGJCDF(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_MGFPAIGJCDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_MGFPAIGJCDF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFPAIGJCDF(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_HMCJNJFJACO = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HMCJNJFJACO { static constexpr ::std::uintptr_t rva = 0xC684910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HMCJNJFJACO"; using Fn = Fn_HMCJNJFJACO; };
    ::System::Void HMCJNJFJACO(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_HMCJNJFJACO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_HMCJNJFJACO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HMCJNJFJACO(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_JOGIJHPNCOJ = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JOGIJHPNCOJ { static constexpr ::std::uintptr_t rva = 0xC684970u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JOGIJHPNCOJ"; using Fn = Fn_JOGIJHPNCOJ; };
    ::System::Void JOGIJHPNCOJ(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_JOGIJHPNCOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_JOGIJHPNCOJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_JOGIJHPNCOJ(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_PDFMCHGIPBG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PDFMCHGIPBG { static constexpr ::std::uintptr_t rva = 0xC6849D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PDFMCHGIPBG"; using Fn = Fn_PDFMCHGIPBG; };
    ::System::Void PDFMCHGIPBG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGELIFAKDMI_PDFMCHGIPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGELIFAKDMI_PDFMCHGIPBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PDFMCHGIPBG(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGELIFAKDMI) == 0x18, "LGELIFAKDMI size mismatch");
static_assert(offsetof(LGELIFAKDMI, ICIMIPJLMJJ) == 0x10, "LGELIFAKDMI.ICIMIPJLMJJ offset mismatch");
UNITYSDK_DIAG_POP
