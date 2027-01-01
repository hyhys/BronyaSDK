#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHHDJMPICDB_CTOR_OFFSET UNITYSDK_OFFSET(0xD38DA40)
#define PHHDJMPICDB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD38DB10)
#define PHHDJMPICDB_FNACALDOOIF_OFFSET UNITYSDK_OFFSET(0xD38DBC0)
#define PHHDJMPICDB_LMABHMJNBBM_OFFSET UNITYSDK_OFFSET(0xD38DC00)
#define PHHDJMPICDB_MMPNOMJPIJE_OFFSET UNITYSDK_OFFSET(0xD38DC60)
#define PHHDJMPICDB_LMLGIJLNNMA_OFFSET UNITYSDK_OFFSET(0xD38DCE0)
#define PHHDJMPICDB_MINODBHAAOB_OFFSET UNITYSDK_OFFSET(0xD38DD70)
#define PHHDJMPICDB_MGFPAIGJCDF_OFFSET UNITYSDK_OFFSET(0xD38DE00)
#define PHHDJMPICDB_HMCJNJFJACO_OFFSET UNITYSDK_OFFSET(0xD38DE70)
#define PHHDJMPICDB_JOGIJHPNCOJ_OFFSET UNITYSDK_OFFSET(0xD38DED0)
#define PHHDJMPICDB_PDFMCHGIPBG_OFFSET UNITYSDK_OFFSET(0xD38DF30)

namespace offsets {
struct PHHDJMPICDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51014u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAJAOHNCIFF = 0x10u;
    static constexpr ::std::size_t kField_CCIDCHOPEJO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD38DA40u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD38DB10u;
    static constexpr ::std::uintptr_t kRva_FNACALDOOIF = 0xD38DBC0u;
    static constexpr int kSlot_FNACALDOOIF = 5;
    static constexpr ::std::uintptr_t kRva_LMABHMJNBBM = 0xD38DC00u;
    static constexpr int kSlot_LMABHMJNBBM = 4;
    static constexpr ::std::uintptr_t kRva_MMPNOMJPIJE = 0xD38DC60u;
    static constexpr int kSlot_MMPNOMJPIJE = 6;
    static constexpr ::std::uintptr_t kRva_LMLGIJLNNMA = 0xD38DCE0u;
    static constexpr int kSlot_LMLGIJLNNMA = 7;
    static constexpr ::std::uintptr_t kRva_MINODBHAAOB = 0xD38DD70u;
    static constexpr int kSlot_MINODBHAAOB = 8;
    static constexpr ::std::uintptr_t kRva_MGFPAIGJCDF = 0xD38DE00u;
    static constexpr int kSlot_MGFPAIGJCDF = 9;
    static constexpr ::std::uintptr_t kRva_HMCJNJFJACO = 0xD38DE70u;
    static constexpr int kSlot_HMCJNJFJACO = 10;
    static constexpr ::std::uintptr_t kRva_JOGIJHPNCOJ = 0xD38DED0u;
    static constexpr int kSlot_JOGIJHPNCOJ = 11;
    static constexpr ::std::uintptr_t kRva_PDFMCHGIPBG = 0xD38DF30u;
    static constexpr int kSlot_PDFMCHGIPBG = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHHDJMPICDB_TypeDefinitionIndex = 51014u;
#pragma pack(push, 1)
class PHHDJMPICDB : public ::Il2CppObject {
public:
    ::UnityEngine::FogEmissionBakeVolume* OAJAOHNCIFF; // 0x10
    ::System::Single CCIDCHOPEJO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD38DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD38DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNACALDOOIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNACALDOOIF { static constexpr ::std::uintptr_t rva = 0xD38DBC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FNACALDOOIF"; using Fn = Fn_FNACALDOOIF; };
    ::System::Void FNACALDOOIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_FNACALDOOIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_FNACALDOOIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNACALDOOIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMABHMJNBBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMABHMJNBBM { static constexpr ::std::uintptr_t rva = 0xD38DC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMABHMJNBBM"; using Fn = Fn_LMABHMJNBBM; };
    ::System::Void LMABHMJNBBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_LMABHMJNBBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_LMABHMJNBBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LMABHMJNBBM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMPNOMJPIJE = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_MMPNOMJPIJE { static constexpr ::std::uintptr_t rva = 0xD38DC60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MMPNOMJPIJE"; using Fn = Fn_MMPNOMJPIJE; };
    ::System::Void MMPNOMJPIJE(::System::Single a1, ::ScenenLightManager::FadingState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_MMPNOMJPIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_MMPNOMJPIJE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MMPNOMJPIJE(::System::Single a1, ::ScenenLightManager::FadingState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_LMLGIJLNNMA = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_LMLGIJLNNMA { static constexpr ::std::uintptr_t rva = 0xD38DCE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LMLGIJLNNMA"; using Fn = Fn_LMLGIJLNNMA; };
    ::System::Void LMLGIJLNNMA(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_LMLGIJLNNMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_LMLGIJLNNMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LMLGIJLNNMA(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MINODBHAAOB = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*);
    struct Hook_MINODBHAAOB { static constexpr ::std::uintptr_t rva = 0xD38DD70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MINODBHAAOB"; using Fn = Fn_MINODBHAAOB; };
    ::System::Void MINODBHAAOB(::ScenenLightManager::FadingState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_MINODBHAAOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_MINODBHAAOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MINODBHAAOB(::ScenenLightManager::FadingState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MGFPAIGJCDF = ::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MGFPAIGJCDF { static constexpr ::std::uintptr_t rva = 0xD38DE00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFPAIGJCDF"; using Fn = Fn_MGFPAIGJCDF; };
    ::System::Void MGFPAIGJCDF(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_MGFPAIGJCDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_MGFPAIGJCDF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFPAIGJCDF(::System::Single a1, ::ScenenLightManager::FadingState a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
    using Fn_HMCJNJFJACO = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HMCJNJFJACO { static constexpr ::std::uintptr_t rva = 0xD38DE70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HMCJNJFJACO"; using Fn = Fn_HMCJNJFJACO; };
    ::System::Void HMCJNJFJACO(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_HMCJNJFJACO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_HMCJNJFJACO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HMCJNJFJACO(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_JOGIJHPNCOJ = ::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JOGIJHPNCOJ { static constexpr ::std::uintptr_t rva = 0xD38DED0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JOGIJHPNCOJ"; using Fn = Fn_JOGIJHPNCOJ; };
    ::System::Void JOGIJHPNCOJ(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_JOGIJHPNCOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::FadingState, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_JOGIJHPNCOJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_JOGIJHPNCOJ(::ScenenLightManager::FadingState a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_PDFMCHGIPBG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PDFMCHGIPBG { static constexpr ::std::uintptr_t rva = 0xD38DF30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PDFMCHGIPBG"; using Fn = Fn_PDFMCHGIPBG; };
    ::System::Void PDFMCHGIPBG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHHDJMPICDB_PDFMCHGIPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHHDJMPICDB_PDFMCHGIPBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PDFMCHGIPBG(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHHDJMPICDB) == 0x20, "PHHDJMPICDB size mismatch");
static_assert(offsetof(PHHDJMPICDB, OAJAOHNCIFF) == 0x10, "PHHDJMPICDB.OAJAOHNCIFF offset mismatch");
static_assert(offsetof(PHHDJMPICDB, CCIDCHOPEJO) == 0x18, "PHHDJMPICDB.CCIDCHOPEJO offset mismatch");
UNITYSDK_DIAG_POP
