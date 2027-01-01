#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKLDHJLIFLI_CTOR_OFFSET UNITYSDK_OFFSET(0xD424FF0)
#define PKLDHJLIFLI_AHMDGKINKML_OFFSET UNITYSDK_OFFSET(0xD425000)
#define PKLDHJLIFLI_BDJINPHIJIO_OFFSET UNITYSDK_OFFSET(0xD4250D0)
#define PKLDHJLIFLI_KALLNOPDLHC_OFFSET UNITYSDK_OFFSET(0xD4251A0)

namespace offsets {
struct PKLDHJLIFLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78801u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLBBINMGMDL = 0x10u;
    static constexpr ::std::size_t kField_AFOBIFOCBMD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD424FF0u;
    static constexpr ::std::uintptr_t kRva_AHMDGKINKML = 0xD425000u;
    static constexpr int kSlot_AHMDGKINKML = 4;
    static constexpr ::std::uintptr_t kRva_BDJINPHIJIO = 0xD4250D0u;
    static constexpr int kSlot_BDJINPHIJIO = 6;
    static constexpr ::std::uintptr_t kRva_KALLNOPDLHC = 0xD4251A0u;
    static constexpr int kSlot_KALLNOPDLHC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKLDHJLIFLI_TypeDefinitionIndex = 78801u;
#pragma pack(push, 1)
class PKLDHJLIFLI : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData* GLBBINMGMDL; // 0x10
    ::RPG::Client::ActivityIdleLive::SpecialEquip* AFOBIFOCBMD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD424FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData* a1, ::RPG::Client::ActivityIdleLive::SpecialEquip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLDHJLIFLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLDHJLIFLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AHMDGKINKML = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_AHMDGKINKML { static constexpr ::std::uintptr_t rva = 0xD425000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AHMDGKINKML"; using Fn = Fn_AHMDGKINKML; };
    ::System::Void AHMDGKINKML(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLDHJLIFLI_AHMDGKINKML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLDHJLIFLI_AHMDGKINKML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHMDGKINKML(::RPG::Client::ActivityIdleLive::SpecialEquip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BDJINPHIJIO = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_BDJINPHIJIO { static constexpr ::std::uintptr_t rva = 0xD4250D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BDJINPHIJIO"; using Fn = Fn_BDJINPHIJIO; };
    ::System::Void BDJINPHIJIO(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLDHJLIFLI_BDJINPHIJIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLDHJLIFLI_BDJINPHIJIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BDJINPHIJIO(::RPG::Client::ActivityIdleLive::SpecialEquip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KALLNOPDLHC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KALLNOPDLHC { static constexpr ::std::uintptr_t rva = 0xD4251A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KALLNOPDLHC"; using Fn = Fn_KALLNOPDLHC; };
    ::System::Boolean KALLNOPDLHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKLDHJLIFLI_KALLNOPDLHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKLDHJLIFLI_KALLNOPDLHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KALLNOPDLHC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKLDHJLIFLI) == 0x20, "PKLDHJLIFLI size mismatch");
static_assert(offsetof(PKLDHJLIFLI, GLBBINMGMDL) == 0x10, "PKLDHJLIFLI.GLBBINMGMDL offset mismatch");
static_assert(offsetof(PKLDHJLIFLI, AFOBIFOCBMD) == 0x18, "PKLDHJLIFLI.AFOBIFOCBMD offset mismatch");
UNITYSDK_DIAG_POP
