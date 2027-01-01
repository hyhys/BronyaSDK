#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKJEBCHBFBN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F10C50)
#define EKJEBCHBFBN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16F10AA0)
#define EKJEBCHBFBN_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F117B0)
#define EKJEBCHBFBN_PKCKPFHCODN_OFFSET UNITYSDK_OFFSET(0x16F107E0)
#define EKJEBCHBFBN_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x16F10960)
#define EKJEBCHBFBN_ACMKLFOMPFC_OFFSET_2 UNITYSDK_OFFSET(0x16F10B30)
#define EKJEBCHBFBN_NDINLCMBHMG_OFFSET UNITYSDK_OFFSET(0x16F10CD0)
#define EKJEBCHBFBN_IPHBAEIGNCM_OFFSET UNITYSDK_OFFSET(0x16F10D60)
#define EKJEBCHBFBN_GBCKPLJAGKA_OFFSET UNITYSDK_OFFSET(0x16F10E70)
#define EKJEBCHBFBN_GCENGIHIBJF_OFFSET UNITYSDK_OFFSET(0x16F108C0)
#define EKJEBCHBFBN_AHGNCDFAFBM_OFFSET UNITYSDK_OFFSET(0x16F11210)
#define EKJEBCHBFBN_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x16F112A0)
#define EKJEBCHBFBN_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0x16F11300)
#define EKJEBCHBFBN_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x16F113E0)
#define EKJEBCHBFBN_LHMGOMFKMLB_OFFSET UNITYSDK_OFFSET(0x16F114A0)
#define EKJEBCHBFBN_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x16F11560)
#define EKJEBCHBFBN_CBPIGOCOHLK_OFFSET UNITYSDK_OFFSET(0x16F11720)

namespace offsets {
struct EKJEBCHBFBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51467u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x78AE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F10C50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16F10AA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F117B0u;
    static constexpr ::std::uintptr_t kRva_PKCKPFHCODN = 0x16F107E0u;
    static constexpr int kSlot_PKCKPFHCODN = 6;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x16F10960u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_2 = 0x16F10B30u;
    static constexpr ::std::uintptr_t kRva_NDINLCMBHMG = 0x16F10CD0u;
    static constexpr ::std::uintptr_t kRva_IPHBAEIGNCM = 0x16F10D60u;
    static constexpr ::std::uintptr_t kRva_GBCKPLJAGKA = 0x16F10E70u;
    static constexpr ::std::uintptr_t kRva_GCENGIHIBJF = 0x16F108C0u;
    static constexpr ::std::uintptr_t kRva_AHGNCDFAFBM = 0x16F11210u;
    static constexpr int kSlot_AHGNCDFAFBM = 26;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x16F112A0u;
    static constexpr int kSlot_HKEPJLDBGIG = 24;
    static constexpr ::std::uintptr_t kRva_PEECNCABGFD = 0x16F11300u;
    static constexpr int kSlot_PEECNCABGFD = 25;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x16F113E0u;
    static constexpr int kSlot_ABKBOGIGAEH = 7;
    static constexpr ::std::uintptr_t kRva_LHMGOMFKMLB = 0x16F114A0u;
    static constexpr int kSlot_LHMGOMFKMLB = 11;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x16F11560u;
    static constexpr int kSlot_PPEGOIODAKI = 12;
    static constexpr ::std::uintptr_t kRva_CBPIGOCOHLK = 0x16F11720u;
    static constexpr int kSlot_CBPIGOCOHLK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKJEBCHBFBN_TypeDefinitionIndex = 51467u;
#pragma pack(push, 1)
class EKJEBCHBFBN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGJFAFONDHN__EEKAKLHGDHM** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::GGJFAFONDHN__EEKAKLHGDHM**>(::Il2CppClass::GetStaticFieldFromIndex(EKJEBCHBFBN_TypeDefinitionIndex, 0x78AE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F10C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16F10AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F117B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKCKPFHCODN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKCKPFHCODN { static constexpr ::std::uintptr_t rva = 0x16F107E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKCKPFHCODN"; using Fn = Fn_PKCKPFHCODN; };
    ::System::Void PKCKPFHCODN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_PKCKPFHCODN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_PKCKPFHCODN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PKCKPFHCODN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACMKLFOMPFC = ::EKJEBCHBFBN* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x16F10960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::EKJEBCHBFBN* ACMKLFOMPFC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKJEBCHBFBN* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC_2 = ::EKJEBCHBFBN* (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_2 { static constexpr ::std::uintptr_t rva = 0x16F10B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_2; };
    static ::EKJEBCHBFBN* ACMKLFOMPFC_2(::UnityEngine::RenderTexture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_ACMKLFOMPFC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKJEBCHBFBN* (*)(::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_ACMKLFOMPFC_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDINLCMBHMG = ::System::Void (*)(::EKJEBCHBFBN*, const ::MethodInfo*);
    struct Hook_NDINLCMBHMG { static constexpr ::std::uintptr_t rva = 0x16F10CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDINLCMBHMG"; using Fn = Fn_NDINLCMBHMG; };
    static ::System::Void NDINLCMBHMG(::EKJEBCHBFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_NDINLCMBHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EKJEBCHBFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_NDINLCMBHMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IPHBAEIGNCM = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_IPHBAEIGNCM { static constexpr ::std::uintptr_t rva = 0x16F10D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHBAEIGNCM"; using Fn = Fn_IPHBAEIGNCM; };
    static ::Il2CppObject* IPHBAEIGNCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_IPHBAEIGNCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_IPHBAEIGNCM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GBCKPLJAGKA = ::EKJEBCHBFBN* (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GBCKPLJAGKA { static constexpr ::std::uintptr_t rva = 0x16F10E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCKPLJAGKA"; using Fn = Fn_GBCKPLJAGKA; };
    static ::EKJEBCHBFBN* GBCKPLJAGKA(::UnityEngine::Texture* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_GBCKPLJAGKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKJEBCHBFBN* (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_GBCKPLJAGKA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GCENGIHIBJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GCENGIHIBJF { static constexpr ::std::uintptr_t rva = 0x16F108C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCENGIHIBJF"; using Fn = Fn_GCENGIHIBJF; };
    ::System::Void GCENGIHIBJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_GCENGIHIBJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_GCENGIHIBJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHGNCDFAFBM = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_AHGNCDFAFBM { static constexpr ::std::uintptr_t rva = 0x16F11210u; static constexpr int slot = 26; static constexpr ::std::string_view name = "AHGNCDFAFBM"; using Fn = Fn_AHGNCDFAFBM; };
    ::System::Void AHGNCDFAFBM(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_AHGNCDFAFBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_AHGNCDFAFBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHGNCDFAFBM(::UnityEngine::Object* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_HKEPJLDBGIG = ::ODGPPIHLOFF* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x16F112A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::ODGPPIHLOFF* HKEPJLDBGIG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_HKEPJLDBGIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ODGPPIHLOFF* CallVirtual_HKEPJLDBGIG(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::ODGPPIHLOFF*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_PEECNCABGFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEECNCABGFD { static constexpr ::std::uintptr_t rva = 0x16F11300u; static constexpr int slot = 25; static constexpr ::std::string_view name = "PEECNCABGFD"; using Fn = Fn_PEECNCABGFD; };
    ::System::Void PEECNCABGFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_PEECNCABGFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_PEECNCABGFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEECNCABGFD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x16F113E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LHMGOMFKMLB = ::System::Boolean (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_LHMGOMFKMLB { static constexpr ::std::uintptr_t rva = 0x16F114A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LHMGOMFKMLB"; using Fn = Fn_LHMGOMFKMLB; };
    ::System::Boolean LHMGOMFKMLB(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_LHMGOMFKMLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_LHMGOMFKMLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LHMGOMFKMLB(::GGJFAFONDHN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x16F11560u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::GGJFAFONDHN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CBPIGOCOHLK = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_CBPIGOCOHLK { static constexpr ::std::uintptr_t rva = 0x16F11720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CBPIGOCOHLK"; using Fn = Fn_CBPIGOCOHLK; };
    ::GGJFAFONDHN* CBPIGOCOHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEBCHBFBN_CBPIGOCOHLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEBCHBFBN_CBPIGOCOHLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_CBPIGOCOHLK() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
