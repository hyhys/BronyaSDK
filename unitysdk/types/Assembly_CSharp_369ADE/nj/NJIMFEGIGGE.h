#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"

#define NJIMFEGIGGE_CTOR_OFFSET UNITYSDK_OFFSET(0xCCA1730)
#define NJIMFEGIGGE_BOJFECOMNJP_OFFSET UNITYSDK_OFFSET(0xCCA18C0)
#define NJIMFEGIGGE_EHKLIDAMLEH_OFFSET UNITYSDK_OFFSET(0xCCA1AD0)
#define NJIMFEGIGGE_ILDAIAFHIAA_OFFSET UNITYSDK_OFFSET(0xCCA2410)
#define NJIMFEGIGGE_CHBGKFKKFIC_OFFSET UNITYSDK_OFFSET(0xCCA2540)

namespace offsets {
struct NJIMFEGIGGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65240u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFBKNEFKOLB = 0x10u;
    static constexpr ::std::size_t kField_NOFADOEHCCJ = 0x18u;
    static constexpr ::std::size_t kField_BBHLBMONOIJ = 0x20u;
    static constexpr ::std::size_t kField_IHFNBHEIIAI = 0x28u;
    static constexpr ::std::size_t kField_GOHMGCHLKLM = 0x30u;
    static constexpr ::std::size_t kField_ODMGLBEOBDP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCA1730u;
    static constexpr ::std::uintptr_t kRva_BOJFECOMNJP = 0xCCA18C0u;
    static constexpr int kSlot_BOJFECOMNJP = 4;
    static constexpr ::std::uintptr_t kRva_EHKLIDAMLEH = 0xCCA1AD0u;
    static constexpr ::std::uintptr_t kRva_ILDAIAFHIAA = 0xCCA2410u;
    static constexpr ::std::uintptr_t kRva_CHBGKFKKFIC = 0xCCA2540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJIMFEGIGGE_TypeDefinitionIndex = 65240u;
#pragma pack(push, 1)
class NJIMFEGIGGE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::RPG::GameCore::AvatarSkillRowData*>* PFBKNEFKOLB; // 0x10
    ::DPHIFKIPMLI* NOFADOEHCCJ; // 0x18
    ::KFMGKJPDLNB* BBHLBMONOIJ; // 0x20
    ::HPJEECIEDAB* IHFNBHEIIAI; // 0x28
    ::DNIAIFGHFLM* GOHMGCHLKLM; // 0x30
    ::APCGKBOPGJL ODMGLBEOBDP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, ::DPHIFKIPMLI*, ::KFMGKJPDLNB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCA1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCGKBOPGJL* a1, ::HPJEECIEDAB* a2, ::DNIAIFGHFLM* a3, ::DPHIFKIPMLI* a4, ::KFMGKJPDLNB* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJIMFEGIGGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, ::DPHIFKIPMLI*, ::KFMGKJPDLNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJIMFEGIGGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BOJFECOMNJP = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BOJFECOMNJP { static constexpr ::std::uintptr_t rva = 0xCCA18C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BOJFECOMNJP"; using Fn = Fn_BOJFECOMNJP; };
    ::RPG::GameCore::ICharacterSkillRowData* BOJFECOMNJP(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJIMFEGIGGE_BOJFECOMNJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJIMFEGIGGE_BOJFECOMNJP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::ICharacterSkillRowData* CallVirtual_BOJFECOMNJP(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ICharacterSkillRowData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_EHKLIDAMLEH = ::System::Void (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*);
    struct Hook_EHKLIDAMLEH { static constexpr ::std::uintptr_t rva = 0xCCA1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKLIDAMLEH"; using Fn = Fn_EHKLIDAMLEH; };
    ::System::Void EHKLIDAMLEH(::RPG::GameCore::ICharacterSkillRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJIMFEGIGGE_EHKLIDAMLEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJIMFEGIGGE_EHKLIDAMLEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILDAIAFHIAA = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillRowData*, const ::MethodInfo*);
    struct Hook_ILDAIAFHIAA { static constexpr ::std::uintptr_t rva = 0xCCA2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDAIAFHIAA"; using Fn = Fn_ILDAIAFHIAA; };
    ::System::Void ILDAIAFHIAA(::RPG::GameCore::AvatarSkillRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJIMFEGIGGE_ILDAIAFHIAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJIMFEGIGGE_ILDAIAFHIAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHBGKFKKFIC = ::System::Boolean (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*);
    struct Hook_CHBGKFKKFIC { static constexpr ::std::uintptr_t rva = 0xCCA2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBGKFKKFIC"; using Fn = Fn_CHBGKFKKFIC; };
    ::System::Boolean CHBGKFKKFIC(::DGMNKINFKFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJIMFEGIGGE_CHBGKFKKFIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJIMFEGIGGE_CHBGKFKKFIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJIMFEGIGGE) == 0x40, "NJIMFEGIGGE size mismatch");
static_assert(offsetof(NJIMFEGIGGE, PFBKNEFKOLB) == 0x10, "NJIMFEGIGGE.PFBKNEFKOLB offset mismatch");
static_assert(offsetof(NJIMFEGIGGE, NOFADOEHCCJ) == 0x18, "NJIMFEGIGGE.NOFADOEHCCJ offset mismatch");
static_assert(offsetof(NJIMFEGIGGE, BBHLBMONOIJ) == 0x20, "NJIMFEGIGGE.BBHLBMONOIJ offset mismatch");
static_assert(offsetof(NJIMFEGIGGE, IHFNBHEIIAI) == 0x28, "NJIMFEGIGGE.IHFNBHEIIAI offset mismatch");
static_assert(offsetof(NJIMFEGIGGE, GOHMGCHLKLM) == 0x30, "NJIMFEGIGGE.GOHMGCHLKLM offset mismatch");
static_assert(offsetof(NJIMFEGIGGE, ODMGLBEOBDP) == 0x38, "NJIMFEGIGGE.ODMGLBEOBDP offset mismatch");
UNITYSDK_DIAG_POP
