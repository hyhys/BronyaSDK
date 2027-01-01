#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eg/EGKICDECDMA.h"

#define DMKNKKKMMHK_FLKHCKHDLNK_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC74E0)
#define DMKNKKKMMHK_FLKHCKHDLNK_CCTOR_OFFSET UNITYSDK_OFFSET(0x11CC7920)
#define DMKNKKKMMHK_FLKHCKHDLNK_HAIGNFCCNIK_OFFSET UNITYSDK_OFFSET(0x11CC7560)
#define DMKNKKKMMHK_FLKHCKHDLNK_COKJKBEGGME_OFFSET UNITYSDK_OFFSET(0x11CC63C0)
#define DMKNKKKMMHK_FLKHCKHDLNK_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x11CC76B0)
#define DMKNKKKMMHK_FLKHCKHDLNK_BCIAKFBMDOA_OFFSET UNITYSDK_OFFSET(0x11CC78E0)

namespace offsets {
struct DMKNKKKMMHK__FLKHCKHDLNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51384u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IIECJEJFPCI = 0x466E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC74E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11CC7920u;
    static constexpr ::std::uintptr_t kRva_HAIGNFCCNIK = 0x11CC7560u;
    static constexpr int kSlot_HAIGNFCCNIK = 6;
    static constexpr ::std::uintptr_t kRva_COKJKBEGGME = 0x11CC63C0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x11CC76B0u;
    static constexpr int kSlot_ABKBOGIGAEH = 5;
    static constexpr ::std::uintptr_t kRva_BCIAKFBMDOA = 0x11CC78E0u;
    static constexpr int kSlot_BCIAKFBMDOA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMKNKKKMMHK__FLKHCKHDLNK_TypeDefinitionIndex = 51384u;
#pragma pack(push, 1)
class DMKNKKKMMHK__FLKHCKHDLNK : public ::EGKICDECDMA {
public:
    using ICPFHKPFGEO = ::DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO** StaticGet_IIECJEJFPCI() noexcept {
        return reinterpret_cast<::DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO**>(::Il2CppClass::GetStaticFieldFromIndex(DMKNKKKMMHK__FLKHCKHDLNK_TypeDefinitionIndex, 0x466E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_FLKHCKHDLNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_FLKHCKHDLNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11CC7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_FLKHCKHDLNK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_FLKHCKHDLNK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HAIGNFCCNIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HAIGNFCCNIK { static constexpr ::std::uintptr_t rva = 0x11CC7560u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HAIGNFCCNIK"; using Fn = Fn_HAIGNFCCNIK; };
    ::System::Boolean HAIGNFCCNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_FLKHCKHDLNK_HAIGNFCCNIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_FLKHCKHDLNK_HAIGNFCCNIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HAIGNFCCNIK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_COKJKBEGGME = ::DMKNKKKMMHK__FLKHCKHDLNK* (*)(::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_COKJKBEGGME { static constexpr ::std::uintptr_t rva = 0x11CC63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKJKBEGGME"; using Fn = Fn_COKJKBEGGME; };
    static ::DMKNKKKMMHK__FLKHCKHDLNK* COKJKBEGGME(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_FLKHCKHDLNK_COKJKBEGGME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMKNKKKMMHK__FLKHCKHDLNK* (*)(::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_FLKHCKHDLNK_COKJKBEGGME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x11CC76B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_FLKHCKHDLNK_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_FLKHCKHDLNK_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BCIAKFBMDOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BCIAKFBMDOA { static constexpr ::std::uintptr_t rva = 0x11CC78E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BCIAKFBMDOA"; using Fn = Fn_BCIAKFBMDOA; };
    ::System::Boolean BCIAKFBMDOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_FLKHCKHDLNK_BCIAKFBMDOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_FLKHCKHDLNK_BCIAKFBMDOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BCIAKFBMDOA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMKNKKKMMHK__FLKHCKHDLNK) == 0x28, "DMKNKKKMMHK__FLKHCKHDLNK size mismatch");
UNITYSDK_DIAG_POP
