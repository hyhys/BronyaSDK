#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OGKEIFJPPEK_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3A030)
#define OGKEIFJPPEK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCF3A080)
#define OGKEIFJPPEK_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xCF3A0D0)
#define OGKEIFJPPEK_LMABHMJNBBM_OFFSET UNITYSDK_OFFSET(0xCF3A110)
#define OGKEIFJPPEK_MMPNOMJPIJE_OFFSET UNITYSDK_OFFSET(0xCF3A1B0)
#define OGKEIFJPPEK_LMLGIJLNNMA_OFFSET UNITYSDK_OFFSET(0xCF3A280)
#define OGKEIFJPPEK_MINODBHAAOB_OFFSET UNITYSDK_OFFSET(0xCF3A2D0)
#define OGKEIFJPPEK_MGFPAIGJCDF_OFFSET UNITYSDK_OFFSET(0xCF3A360)
#define OGKEIFJPPEK_HMCJNJFJACO_OFFSET UNITYSDK_OFFSET(0xCF3A3D0)
#define OGKEIFJPPEK_JOGIJHPNCOJ_OFFSET UNITYSDK_OFFSET(0xCF3A430)
#define OGKEIFJPPEK_PDFMCHGIPBG_OFFSET UNITYSDK_OFFSET(0xCF3A490)

namespace offsets {
struct OGKEIFJPPEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50979u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICIMIPJLMJJ = 0x10u;
    static constexpr ::std::size_t kField_EJCFLGHGNNB = 0x18u;
    static constexpr ::std::size_t kField_HNBILCCOCHE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF3A030u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCF3A080u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xCF3A0D0u;
    static constexpr int kSlot_FNACALDOOIF = 5;
    static constexpr ::std::uintptr_t kRva_LMABHMJNBBM = 0xCF3A110u;
    static constexpr int kSlot_LMABHMJNBBM = 4;
    static constexpr ::std::uintptr_t kRva_MMPNOMJPIJE = 0xCF3A1B0u;
    static constexpr int kSlot_MMPNOMJPIJE = 6;
    static constexpr ::std::uintptr_t kRva_LMLGIJLNNMA = 0xCF3A280u;
    static constexpr int kSlot_LMLGIJLNNMA = 7;
    static constexpr ::std::uintptr_t kRva_MINODBHAAOB = 0xCF3A2D0u;
    static constexpr int kSlot_MINODBHAAOB = 8;
    static constexpr ::std::uintptr_t kRva_MGFPAIGJCDF = 0xCF3A360u;
    static constexpr int kSlot_MGFPAIGJCDF = 9;
    static constexpr ::std::uintptr_t kRva_HMCJNJFJACO = 0xCF3A3D0u;
    static constexpr int kSlot_HMCJNJFJACO = 10;
    static constexpr ::std::uintptr_t kRva_JOGIJHPNCOJ = 0xCF3A430u;
    static constexpr int kSlot_JOGIJHPNCOJ = 11;
    static constexpr ::std::uintptr_t kRva_PDFMCHGIPBG = 0xCF3A490u;
    static constexpr int kSlot_PDFMCHGIPBG = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGKEIFJPPEK_TypeDefinitionIndex = 50979u;
#pragma pack(push, 1)
class OGKEIFJPPEK : public ::Il2CppObject {
public:
    ::UnityEngine::Component* ICIMIPJLMJJ; // 0x10
    ::UnityEngine::Vector3 EJCFLGHGNNB; // 0x18
    ::System::Single HNBILCCOCHE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF3A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCF3A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xCF3A0D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMABHMJNBBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMABHMJNBBM { static constexpr ::std::uintptr_t rva = 0xCF3A110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMABHMJNBBM"; using Fn = Fn_LMABHMJNBBM; };
    ::System::Void LMABHMJNBBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_LMABHMJNBBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_LMABHMJNBBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LMABHMJNBBM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMPNOMJPIJE = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_MMPNOMJPIJE { static constexpr ::std::uintptr_t rva = 0xCF3A1B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MMPNOMJPIJE"; using Fn = Fn_MMPNOMJPIJE; };
    ::System::Void MMPNOMJPIJE(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_MMPNOMJPIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_MMPNOMJPIJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MMPNOMJPIJE(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_LMLGIJLNNMA = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_LMLGIJLNNMA { static constexpr ::std::uintptr_t rva = 0xCF3A280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LMLGIJLNNMA"; using Fn = Fn_LMLGIJLNNMA; };
    ::System::Void LMLGIJLNNMA(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_LMLGIJLNNMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_LMLGIJLNNMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LMLGIJLNNMA(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MINODBHAAOB = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_MINODBHAAOB { static constexpr ::std::uintptr_t rva = 0xCF3A2D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MINODBHAAOB"; using Fn = Fn_MINODBHAAOB; };
    ::System::Void MINODBHAAOB(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_MINODBHAAOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_MINODBHAAOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MINODBHAAOB(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MGFPAIGJCDF = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MGFPAIGJCDF { static constexpr ::std::uintptr_t rva = 0xCF3A360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFPAIGJCDF"; using Fn = Fn_MGFPAIGJCDF; };
    ::System::Void MGFPAIGJCDF(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_MGFPAIGJCDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_MGFPAIGJCDF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFPAIGJCDF(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_HMCJNJFJACO = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HMCJNJFJACO { static constexpr ::std::uintptr_t rva = 0xCF3A3D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HMCJNJFJACO"; using Fn = Fn_HMCJNJFJACO; };
    ::System::Void HMCJNJFJACO(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_HMCJNJFJACO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_HMCJNJFJACO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HMCJNJFJACO(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_JOGIJHPNCOJ = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JOGIJHPNCOJ { static constexpr ::std::uintptr_t rva = 0xCF3A430u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JOGIJHPNCOJ"; using Fn = Fn_JOGIJHPNCOJ; };
    ::System::Void JOGIJHPNCOJ(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_JOGIJHPNCOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_JOGIJHPNCOJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_JOGIJHPNCOJ(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_PDFMCHGIPBG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PDFMCHGIPBG { static constexpr ::std::uintptr_t rva = 0xCF3A490u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PDFMCHGIPBG"; using Fn = Fn_PDFMCHGIPBG; };
    ::System::Void PDFMCHGIPBG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKEIFJPPEK_PDFMCHGIPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKEIFJPPEK_PDFMCHGIPBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PDFMCHGIPBG(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGKEIFJPPEK) == 0x28, "OGKEIFJPPEK size mismatch");
static_assert(offsetof(OGKEIFJPPEK, ICIMIPJLMJJ) == 0x10, "OGKEIFJPPEK.ICIMIPJLMJJ offset mismatch");
static_assert(offsetof(OGKEIFJPPEK, EJCFLGHGNNB) == 0x18, "OGKEIFJPPEK.EJCFLGHGNNB offset mismatch");
static_assert(offsetof(OGKEIFJPPEK, HNBILCCOCHE) == 0x24, "OGKEIFJPPEK.HNBILCCOCHE offset mismatch");
UNITYSDK_DIAG_POP
