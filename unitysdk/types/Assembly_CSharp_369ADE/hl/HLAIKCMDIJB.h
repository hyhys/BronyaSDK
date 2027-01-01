#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EEDKGBHGAPN.h"

#define HLAIKCMDIJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1782C140)
#define HLAIKCMDIJB_EJEKPIHCDMB_OFFSET UNITYSDK_OFFSET(0x1782C200)
#define HLAIKCMDIJB_KGDDIFMLKIF_OFFSET UNITYSDK_OFFSET(0x1782C4E0)
#define HLAIKCMDIJB_EFCHABHKDIK_OFFSET UNITYSDK_OFFSET(0x1782C2E0)
#define HLAIKCMDIJB_PDECCOOPPNC_OFFSET UNITYSDK_OFFSET(0x1782C400)
#define HLAIKCMDIJB_CCBKNOANBLL_OFFSET UNITYSDK_OFFSET(0x1782C5C0)
#define HLAIKCMDIJB_GHDHBFKGENA_OFFSET UNITYSDK_OFFSET(0x1782C700)

namespace offsets {
struct HLAIKCMDIJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70324u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHACIMOOIAM = 0x10u;
    static constexpr ::std::size_t kField_KGDMMICKJIB = 0x18u;
    static constexpr ::std::size_t kField_LAFJHAGHJCL = 0x20u;
    static constexpr ::std::size_t kField_OFKHJNMELII = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1782C140u;
    static constexpr ::std::uintptr_t kRva_EJEKPIHCDMB = 0x1782C200u;
    static constexpr int kSlot_EJEKPIHCDMB = 4;
    static constexpr ::std::uintptr_t kRva_KGDDIFMLKIF = 0x1782C4E0u;
    static constexpr int kSlot_KGDDIFMLKIF = 5;
    static constexpr ::std::uintptr_t kRva_EFCHABHKDIK = 0x1782C2E0u;
    static constexpr ::std::uintptr_t kRva_PDECCOOPPNC = 0x1782C400u;
    static constexpr ::std::uintptr_t kRva_CCBKNOANBLL = 0x1782C5C0u;
    static constexpr ::std::uintptr_t kRva_GHDHBFKGENA = 0x1782C700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLAIKCMDIJB_TypeDefinitionIndex = 70324u;
#pragma pack(push, 1)
class HLAIKCMDIJB : public ::Il2CppObject {
public:
    ::CEJNPLLGHMO* JHACIMOOIAM; // 0x10
    ::Il2CppDictionary<::EEDKGBHGAPN, ::IGACELAIJCM*>* KGDMMICKJIB; // 0x18
    ::IGACELAIJCM* LAFJHAGHJCL; // 0x20
    ::IAFKJCICCOP* OFKHJNMELII; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IAFKJCICCOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1782C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IAFKJCICCOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAIKCMDIJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAFKJCICCOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAIKCMDIJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJEKPIHCDMB = ::PNDNFPHFBMK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EJEKPIHCDMB { static constexpr ::std::uintptr_t rva = 0x1782C200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJEKPIHCDMB"; using Fn = Fn_EJEKPIHCDMB; };
    ::PNDNFPHFBMK* EJEKPIHCDMB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAIKCMDIJB_EJEKPIHCDMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDNFPHFBMK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAIKCMDIJB_EJEKPIHCDMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PNDNFPHFBMK* CallVirtual_EJEKPIHCDMB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::PNDNFPHFBMK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KGDDIFMLKIF = ::PNDNFPHFBMK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KGDDIFMLKIF { static constexpr ::std::uintptr_t rva = 0x1782C4E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KGDDIFMLKIF"; using Fn = Fn_KGDDIFMLKIF; };
    ::PNDNFPHFBMK* KGDDIFMLKIF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAIKCMDIJB_KGDDIFMLKIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDNFPHFBMK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAIKCMDIJB_KGDDIFMLKIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PNDNFPHFBMK* CallVirtual_KGDDIFMLKIF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::PNDNFPHFBMK*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EFCHABHKDIK = ::OAFCOIPLJAH* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*);
    struct Hook_EFCHABHKDIK { static constexpr ::std::uintptr_t rva = 0x1782C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFCHABHKDIK"; using Fn = Fn_EFCHABHKDIK; };
    ::OAFCOIPLJAH* EFCHABHKDIK(::EEDKGBHGAPN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAIKCMDIJB_EFCHABHKDIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAFCOIPLJAH* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAIKCMDIJB_EFCHABHKDIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDECCOOPPNC = ::OAFCOIPLJAH* (*)(void*, const ::MethodInfo*);
    struct Hook_PDECCOOPPNC { static constexpr ::std::uintptr_t rva = 0x1782C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDECCOOPPNC"; using Fn = Fn_PDECCOOPPNC; };
    ::OAFCOIPLJAH* PDECCOOPPNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAIKCMDIJB_PDECCOOPPNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAFCOIPLJAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAIKCMDIJB_PDECCOOPPNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCBKNOANBLL = ::System::Void (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*);
    struct Hook_CCBKNOANBLL { static constexpr ::std::uintptr_t rva = 0x1782C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCBKNOANBLL"; using Fn = Fn_CCBKNOANBLL; };
    ::System::Void CCBKNOANBLL(::EEDKGBHGAPN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAIKCMDIJB_CCBKNOANBLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAIKCMDIJB_CCBKNOANBLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDHBFKGENA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHDHBFKGENA { static constexpr ::std::uintptr_t rva = 0x1782C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDHBFKGENA"; using Fn = Fn_GHDHBFKGENA; };
    ::System::Void GHDHBFKGENA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLAIKCMDIJB_GHDHBFKGENA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLAIKCMDIJB_GHDHBFKGENA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLAIKCMDIJB) == 0x30, "HLAIKCMDIJB size mismatch");
static_assert(offsetof(HLAIKCMDIJB, JHACIMOOIAM) == 0x10, "HLAIKCMDIJB.JHACIMOOIAM offset mismatch");
static_assert(offsetof(HLAIKCMDIJB, KGDMMICKJIB) == 0x18, "HLAIKCMDIJB.KGDMMICKJIB offset mismatch");
static_assert(offsetof(HLAIKCMDIJB, LAFJHAGHJCL) == 0x20, "HLAIKCMDIJB.LAFJHAGHJCL offset mismatch");
static_assert(offsetof(HLAIKCMDIJB, OFKHJNMELII) == 0x28, "HLAIKCMDIJB.OFKHJNMELII offset mismatch");
UNITYSDK_DIAG_POP
