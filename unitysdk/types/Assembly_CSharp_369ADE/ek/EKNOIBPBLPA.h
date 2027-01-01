#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHJDEAEBHGA.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/CharacterInfo.h"

#define EKNOIBPBLPA_CTOR_OFFSET UNITYSDK_OFFSET(0x16F1BF00)
#define EKNOIBPBLPA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16F1BF30)
#define EKNOIBPBLPA_CLONE_OFFSET UNITYSDK_OFFSET(0x16F1C100)
#define EKNOIBPBLPA_REVERSE_OFFSET UNITYSDK_OFFSET(0x16F1C190)
#define EKNOIBPBLPA_KFPIIOKMALE_OFFSET UNITYSDK_OFFSET(0x16F1C220)
#define EKNOIBPBLPA_EGIPMDIAFKL_OFFSET UNITYSDK_OFFSET(0x16F1C2A0)
#define EKNOIBPBLPA_EPPBMFBIDOF_OFFSET UNITYSDK_OFFSET(0x16F1C540)
#define EKNOIBPBLPA_IMPAEALBMBN_OFFSET UNITYSDK_OFFSET(0x16F1C3A0)

namespace offsets {
struct EKNOIBPBLPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76910u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHFPGLCLOMO = 0x48u;
    static constexpr ::std::size_t kField_EIDFPLNFJGI = 0x4Cu;
    static constexpr ::std::size_t kField_EHMPGINDOBA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F1BF00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16F1BF30u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x16F1C100u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0x16F1C190u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_KFPIIOKMALE = 0x16F1C220u;
    static constexpr int kSlot_KFPIIOKMALE = 14;
    static constexpr ::std::uintptr_t kRva_EGIPMDIAFKL = 0x16F1C2A0u;
    static constexpr ::std::uintptr_t kRva_EPPBMFBIDOF = 0x16F1C540u;
    static constexpr ::std::uintptr_t kRva_IMPAEALBMBN = 0x16F1C3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKNOIBPBLPA_TypeDefinitionIndex = 76910u;
#pragma pack(push, 1)
class EKNOIBPBLPA : public ::GHJDEAEBHGA {
public:
    ::UnityEngine::Color32 NHFPGLCLOMO; // 0x48
    ::System::Single EIDFPLNFJGI; // 0x4C
    ::UnityEngine::CharacterInfo EHMPGINDOBA; // 0x50
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F1BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KNBEDHIFIEE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNOIBPBLPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNBEDHIFIEE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNOIBPBLPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EKNOIBPBLPA* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Single, ::UnityEngine::Color32, ::UnityEngine::CharacterInfo, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16F1BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EKNOIBPBLPA* BPLPBPMEODA(::KNBEDHIFIEE* a1, ::System::UInt32 a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Color32 a5, ::UnityEngine::CharacterInfo a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNOIBPBLPA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKNOIBPBLPA* (*)(::KNBEDHIFIEE*, ::System::UInt32, ::System::Single, ::System::Single, ::UnityEngine::Color32, ::UnityEngine::CharacterInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNOIBPBLPA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x16F1C100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNOIBPBLPA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNOIBPBLPA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0x16F1C190u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNOIBPBLPA_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNOIBPBLPA_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KFPIIOKMALE = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_KFPIIOKMALE { static constexpr ::std::uintptr_t rva = 0x16F1C220u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KFPIIOKMALE"; using Fn = Fn_KFPIIOKMALE; };
    ::System::Void KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNOIBPBLPA_KFPIIOKMALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNOIBPBLPA_KFPIIOKMALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KFPIIOKMALE(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_EGIPMDIAFKL = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_EGIPMDIAFKL { static constexpr ::std::uintptr_t rva = 0x16F1C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGIPMDIAFKL"; using Fn = Fn_EGIPMDIAFKL; };
    ::System::Void EGIPMDIAFKL(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNOIBPBLPA_EGIPMDIAFKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNOIBPBLPA_EGIPMDIAFKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPPBMFBIDOF = ::UnityEngine::Color32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EPPBMFBIDOF { static constexpr ::std::uintptr_t rva = 0x16F1C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPPBMFBIDOF"; using Fn = Fn_EPPBMFBIDOF; };
    ::UnityEngine::Color32 EPPBMFBIDOF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNOIBPBLPA_EPPBMFBIDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNOIBPBLPA_EPPBMFBIDOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMPAEALBMBN = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*);
    struct Hook_IMPAEALBMBN { static constexpr ::std::uintptr_t rva = 0x16F1C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMPAEALBMBN"; using Fn = Fn_IMPAEALBMBN; };
    ::System::Void IMPAEALBMBN(::System::Single a1, ::Il2CppArray<::UnityEngine::UIVertex>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNOIBPBLPA_IMPAEALBMBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::UnityEngine::UIVertex>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNOIBPBLPA_IMPAEALBMBN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKNOIBPBLPA) == 0x88, "EKNOIBPBLPA size mismatch");
static_assert(offsetof(EKNOIBPBLPA, NHFPGLCLOMO) == 0x48, "EKNOIBPBLPA.NHFPGLCLOMO offset mismatch");
static_assert(offsetof(EKNOIBPBLPA, EIDFPLNFJGI) == 0x4C, "EKNOIBPBLPA.EIDFPLNFJGI offset mismatch");
static_assert(offsetof(EKNOIBPBLPA, EHMPGINDOBA) == 0x50, "EKNOIBPBLPA.EHMPGINDOBA offset mismatch");
UNITYSDK_DIAG_POP
