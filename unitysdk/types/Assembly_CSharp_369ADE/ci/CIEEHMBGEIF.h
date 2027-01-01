#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CIEEHMBGEIF_CTOR_OFFSET UNITYSDK_OFFSET(0xE2C6730)
#define CIEEHMBGEIF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE2C5FE0)
#define CIEEHMBGEIF_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xE2C62C0)
#define CIEEHMBGEIF_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0xE2C65B0)
#define CIEEHMBGEIF_HGONPBCKOGM_OFFSET UNITYSDK_OFFSET(0xE2C6520)

namespace offsets {
struct CIEEHMBGEIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65100u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2C6730u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xE2C5FE0u;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xE2C62C0u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0xE2C65B0u;
    static constexpr ::std::uintptr_t kRva_HGONPBCKOGM = 0xE2C6520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIEEHMBGEIF_TypeDefinitionIndex = 65100u;
#pragma pack(push, 1)
class CIEEHMBGEIF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::CCMMPEGGAMC*>* IAFNNMFIMOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2C6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEEHMBGEIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEEHMBGEIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xE2C5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEEHMBGEIF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEEHMBGEIF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xE2C62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEEHMBGEIF_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEEHMBGEIF_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0xE2C65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEEHMBGEIF_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEEHMBGEIF_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGONPBCKOGM = ::CCMMPEGGAMC* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_HGONPBCKOGM { static constexpr ::std::uintptr_t rva = 0xE2C6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGONPBCKOGM"; using Fn = Fn_HGONPBCKOGM; };
    ::CCMMPEGGAMC* HGONPBCKOGM(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIEEHMBGEIF_HGONPBCKOGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCMMPEGGAMC* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIEEHMBGEIF_HGONPBCKOGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIEEHMBGEIF) == 0x18, "CIEEHMBGEIF size mismatch");
static_assert(offsetof(CIEEHMBGEIF, IAFNNMFIMOI) == 0x10, "CIEEHMBGEIF.IAFNNMFIMOI offset mismatch");
UNITYSDK_DIAG_POP
