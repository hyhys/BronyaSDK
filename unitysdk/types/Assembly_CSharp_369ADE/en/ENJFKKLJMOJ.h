#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EEDKGBHGAPN.h"

#define ENJFKKLJMOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F87C80)
#define ENJFKKLJMOJ_EHDCKFNDNMN_OFFSET UNITYSDK_OFFSET(0x16F87CD0)
#define ENJFKKLJMOJ_EJEKPIHCDMB_OFFSET UNITYSDK_OFFSET(0x16F87D30)
#define ENJFKKLJMOJ_KGDDIFMLKIF_OFFSET UNITYSDK_OFFSET(0x16F87F60)
#define ENJFKKLJMOJ_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0x16F87DE0)
#define ENJFKKLJMOJ_HBMHGICCEFI_OFFSET UNITYSDK_OFFSET(0x16F88010)

namespace offsets {
struct ENJFKKLJMOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70322u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHACIMOOIAM = 0x10u;
    static constexpr ::std::size_t kField_OFKHJNMELII = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F87C80u;
    static constexpr ::std::uintptr_t kRva_EHDCKFNDNMN = 0x16F87CD0u;
    static constexpr ::std::uintptr_t kRva_EJEKPIHCDMB = 0x16F87D30u;
    static constexpr int kSlot_EJEKPIHCDMB = 4;
    static constexpr ::std::uintptr_t kRva_KGDDIFMLKIF = 0x16F87F60u;
    static constexpr int kSlot_KGDDIFMLKIF = 5;
    static constexpr ::std::uintptr_t kRva_OBOJEIPJBBJ = 0x16F87DE0u;
    static constexpr ::std::uintptr_t kRva_HBMHGICCEFI = 0x16F88010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENJFKKLJMOJ_TypeDefinitionIndex = 70322u;
#pragma pack(push, 1)
class ENJFKKLJMOJ : public ::Il2CppObject {
public:
    ::CEJNPLLGHMO* JHACIMOOIAM; // 0x10
    ::IAFKJCICCOP* OFKHJNMELII; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IAFKJCICCOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F87C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IAFKJCICCOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJFKKLJMOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAFKJCICCOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJFKKLJMOJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHDCKFNDNMN = ::OAFCOIPLJAH* (*)(void*, const ::MethodInfo*);
    struct Hook_EHDCKFNDNMN { static constexpr ::std::uintptr_t rva = 0x16F87CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDCKFNDNMN"; using Fn = Fn_EHDCKFNDNMN; };
    ::OAFCOIPLJAH* EHDCKFNDNMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJFKKLJMOJ_EHDCKFNDNMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAFCOIPLJAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJFKKLJMOJ_EHDCKFNDNMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJEKPIHCDMB = ::PNDNFPHFBMK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EJEKPIHCDMB { static constexpr ::std::uintptr_t rva = 0x16F87D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJEKPIHCDMB"; using Fn = Fn_EJEKPIHCDMB; };
    ::PNDNFPHFBMK* EJEKPIHCDMB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJFKKLJMOJ_EJEKPIHCDMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDNFPHFBMK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJFKKLJMOJ_EJEKPIHCDMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PNDNFPHFBMK* CallVirtual_EJEKPIHCDMB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::PNDNFPHFBMK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KGDDIFMLKIF = ::PNDNFPHFBMK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KGDDIFMLKIF { static constexpr ::std::uintptr_t rva = 0x16F87F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KGDDIFMLKIF"; using Fn = Fn_KGDDIFMLKIF; };
    ::PNDNFPHFBMK* KGDDIFMLKIF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJFKKLJMOJ_KGDDIFMLKIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDNFPHFBMK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJFKKLJMOJ_KGDDIFMLKIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PNDNFPHFBMK* CallVirtual_KGDDIFMLKIF(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::PNDNFPHFBMK*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OBOJEIPJBBJ = ::PNDNFPHFBMK* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*);
    struct Hook_OBOJEIPJBBJ { static constexpr ::std::uintptr_t rva = 0x16F87DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJEIPJBBJ"; using Fn = Fn_OBOJEIPJBBJ; };
    ::PNDNFPHFBMK* OBOJEIPJBBJ(::EEDKGBHGAPN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJFKKLJMOJ_OBOJEIPJBBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNDNFPHFBMK* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJFKKLJMOJ_OBOJEIPJBBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBMHGICCEFI = ::OAFCOIPLJAH* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*);
    struct Hook_HBMHGICCEFI { static constexpr ::std::uintptr_t rva = 0x16F88010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBMHGICCEFI"; using Fn = Fn_HBMHGICCEFI; };
    ::OAFCOIPLJAH* HBMHGICCEFI(::EEDKGBHGAPN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJFKKLJMOJ_HBMHGICCEFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAFCOIPLJAH* (*)(void*, ::EEDKGBHGAPN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJFKKLJMOJ_HBMHGICCEFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENJFKKLJMOJ) == 0x20, "ENJFKKLJMOJ size mismatch");
static_assert(offsetof(ENJFKKLJMOJ, JHACIMOOIAM) == 0x10, "ENJFKKLJMOJ.JHACIMOOIAM offset mismatch");
static_assert(offsetof(ENJFKKLJMOJ, OFKHJNMELII) == 0x18, "ENJFKKLJMOJ.OFKHJNMELII offset mismatch");
UNITYSDK_DIAG_POP
