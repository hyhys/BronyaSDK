#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define PJNIKOFAFJB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E5850)
#define PJNIKOFAFJB_OJKBPPHNOIP_OFFSET UNITYSDK_OFFSET(0xD3E53E0)
#define PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_2 UNITYSDK_OFFSET(0xD3E5430)
#define PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_3 UNITYSDK_OFFSET(0xD3E5590)
#define PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_4 UNITYSDK_OFFSET(0xD3E55E0)
#define PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_5 UNITYSDK_OFFSET(0xD3E56C0)
#define PJNIKOFAFJB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD3E5710)
#define PJNIKOFAFJB_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xD3E5870)
#define PJNIKOFAFJB_BPLPBPMEODA_OFFSET_3 UNITYSDK_OFFSET(0xD3E5970)
#define PJNIKOFAFJB_BPLPBPMEODA_OFFSET_4 UNITYSDK_OFFSET(0xD3E5A40)
#define PJNIKOFAFJB_KEHEOONBAFJ_OFFSET UNITYSDK_OFFSET(0xD3E5B70)
#define PJNIKOFAFJB_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xD3E5C00)
#define PJNIKOFAFJB_CLONE_OFFSET UNITYSDK_OFFSET(0xD3E5FD0)
#define PJNIKOFAFJB_REVERSE_OFFSET UNITYSDK_OFFSET(0xD3E6030)
#define PJNIKOFAFJB_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD3E6070)

namespace offsets {
struct PJNIKOFAFJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76862u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGKGKOKFOI = 0x38u;
    static constexpr ::std::size_t kField_NMGMIPBGBMC = 0x40u;
    static constexpr ::std::size_t kField_FPEOGMOECCA = 0x48u;
    static constexpr ::std::size_t kField_EEOPLKALBCO = 0x50u;
    static constexpr ::std::size_t kField_BCPALOGBPJG = 0x54u;
    static constexpr ::std::size_t kField_KELKCOPECNE = 0x64u;
    static constexpr ::std::size_t kField_AALFLILCNJF = 0x74u;
    static constexpr ::std::size_t kField_BMLPHBLODCO = 0x78u;
    static constexpr ::std::size_t kField_DCNCHLBJJLE = 0x7Cu;
    static constexpr ::std::size_t kField_EOBGEMOHJIN = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E5850u;
    static constexpr ::std::uintptr_t kRva_OJKBPPHNOIP = 0xD3E53E0u;
    static constexpr ::std::uintptr_t kRva_OJKBPPHNOIP_2 = 0xD3E5430u;
    static constexpr ::std::uintptr_t kRva_OJKBPPHNOIP_3 = 0xD3E5590u;
    static constexpr ::std::uintptr_t kRva_OJKBPPHNOIP_4 = 0xD3E55E0u;
    static constexpr ::std::uintptr_t kRva_OJKBPPHNOIP_5 = 0xD3E56C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD3E5710u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xD3E5870u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_3 = 0xD3E5970u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_4 = 0xD3E5A40u;
    static constexpr ::std::uintptr_t kRva_KEHEOONBAFJ = 0xD3E5B70u;
    static constexpr int kSlot_KEHEOONBAFJ = 14;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xD3E5C00u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xD3E5FD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xD3E6030u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD3E6070u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJNIKOFAFJB_TypeDefinitionIndex = 76862u;
#pragma pack(push, 1)
class PJNIKOFAFJB : public ::MOGBNBGMIHF {
public:
    ::UnityEngine::Material* CEGKGKOKFOI; // 0x38
    ::UnityEngine::CanvasGroup* NMGMIPBGBMC; // 0x40
    ::UnityEngine::UI::Graphic* FPEOGMOECCA; // 0x48
    ::System::Single EEOPLKALBCO; // 0x50
    ::UnityEngine::Color BCPALOGBPJG; // 0x54
    ::UnityEngine::Color KELKCOPECNE; // 0x64
    ::System::Single AALFLILCNJF; // 0x74
    ::System::Single BMLPHBLODCO; // 0x78
    ::System::Single DCNCHLBJJLE; // 0x7C
    ::UnityEngine::Color EOBGEMOHJIN; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJKBPPHNOIP = ::PJNIKOFAFJB* (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*);
    struct Hook_OJKBPPHNOIP { static constexpr ::std::uintptr_t rva = 0xD3E53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKBPPHNOIP"; using Fn = Fn_OJKBPPHNOIP; };
    ::PJNIKOFAFJB* OJKBPPHNOIP(::UnityEngine::UI::Graphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_OJKBPPHNOIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJNIKOFAFJB* (*)(void*, ::UnityEngine::UI::Graphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_OJKBPPHNOIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJKBPPHNOIP_2 = ::PJNIKOFAFJB* (*)(void*, ::UnityEngine::UI::Button*, const ::MethodInfo*);
    struct Hook_OJKBPPHNOIP_2 { static constexpr ::std::uintptr_t rva = 0xD3E5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKBPPHNOIP"; using Fn = Fn_OJKBPPHNOIP_2; };
    ::PJNIKOFAFJB* OJKBPPHNOIP_2(::UnityEngine::UI::Button* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJNIKOFAFJB* (*)(void*, ::UnityEngine::UI::Button*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJKBPPHNOIP_3 = ::PJNIKOFAFJB* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_OJKBPPHNOIP_3 { static constexpr ::std::uintptr_t rva = 0xD3E5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKBPPHNOIP"; using Fn = Fn_OJKBPPHNOIP_3; };
    ::PJNIKOFAFJB* OJKBPPHNOIP_3(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJNIKOFAFJB* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJKBPPHNOIP_4 = ::PJNIKOFAFJB* (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*);
    struct Hook_OJKBPPHNOIP_4 { static constexpr ::std::uintptr_t rva = 0xD3E55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKBPPHNOIP"; using Fn = Fn_OJKBPPHNOIP_4; };
    ::PJNIKOFAFJB* OJKBPPHNOIP_4(::UnityEngine::MeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJNIKOFAFJB* (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJKBPPHNOIP_5 = ::PJNIKOFAFJB* (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*);
    struct Hook_OJKBPPHNOIP_5 { static constexpr ::std::uintptr_t rva = 0xD3E56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKBPPHNOIP"; using Fn = Fn_OJKBPPHNOIP_5; };
    ::PJNIKOFAFJB* OJKBPPHNOIP_5(::UnityEngine::CanvasGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJNIKOFAFJB* (*)(void*, ::UnityEngine::CanvasGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_OJKBPPHNOIP_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PJNIKOFAFJB* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD3E5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PJNIKOFAFJB* BPLPBPMEODA(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJNIKOFAFJB* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::PJNIKOFAFJB* (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xD3E5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::PJNIKOFAFJB* BPLPBPMEODA_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJNIKOFAFJB* (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_3 = ::PJNIKOFAFJB* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_3 { static constexpr ::std::uintptr_t rva = 0xD3E5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_3; };
    static ::PJNIKOFAFJB* BPLPBPMEODA_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_BPLPBPMEODA_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJNIKOFAFJB* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_BPLPBPMEODA_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_4 = ::PJNIKOFAFJB* (*)(::System::Single, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_4 { static constexpr ::std::uintptr_t rva = 0xD3E5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_4; };
    static ::PJNIKOFAFJB* BPLPBPMEODA_4(::System::Single a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_BPLPBPMEODA_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJNIKOFAFJB* (*)(::System::Single, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_BPLPBPMEODA_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KEHEOONBAFJ = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_KEHEOONBAFJ { static constexpr ::std::uintptr_t rva = 0xD3E5B70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KEHEOONBAFJ"; using Fn = Fn_KEHEOONBAFJ; };
    ::System::Void KEHEOONBAFJ(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_KEHEOONBAFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_KEHEOONBAFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KEHEOONBAFJ(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xD3E5C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xD3E5FD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xD3E6030u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD3E6070u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJNIKOFAFJB_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJNIKOFAFJB_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJNIKOFAFJB) == 0x90, "PJNIKOFAFJB size mismatch");
static_assert(offsetof(PJNIKOFAFJB, CEGKGKOKFOI) == 0x38, "PJNIKOFAFJB.CEGKGKOKFOI offset mismatch");
static_assert(offsetof(PJNIKOFAFJB, NMGMIPBGBMC) == 0x40, "PJNIKOFAFJB.NMGMIPBGBMC offset mismatch");
static_assert(offsetof(PJNIKOFAFJB, FPEOGMOECCA) == 0x48, "PJNIKOFAFJB.FPEOGMOECCA offset mismatch");
static_assert(offsetof(PJNIKOFAFJB, EEOPLKALBCO) == 0x50, "PJNIKOFAFJB.EEOPLKALBCO offset mismatch");
static_assert(offsetof(PJNIKOFAFJB, BCPALOGBPJG) == 0x54, "PJNIKOFAFJB.BCPALOGBPJG offset mismatch");
static_assert(offsetof(PJNIKOFAFJB, KELKCOPECNE) == 0x64, "PJNIKOFAFJB.KELKCOPECNE offset mismatch");
static_assert(offsetof(PJNIKOFAFJB, AALFLILCNJF) == 0x74, "PJNIKOFAFJB.AALFLILCNJF offset mismatch");
static_assert(offsetof(PJNIKOFAFJB, BMLPHBLODCO) == 0x78, "PJNIKOFAFJB.BMLPHBLODCO offset mismatch");
static_assert(offsetof(PJNIKOFAFJB, DCNCHLBJJLE) == 0x7C, "PJNIKOFAFJB.DCNCHLBJJLE offset mismatch");
static_assert(offsetof(PJNIKOFAFJB, EOBGEMOHJIN) == 0x80, "PJNIKOFAFJB.EOBGEMOHJIN offset mismatch");
UNITYSDK_DIAG_POP
