#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FADHECJBPII_CTOR_OFFSET UNITYSDK_OFFSET(0x17055160)
#define FADHECJBPII_PADACLAMLKO_OFFSET UNITYSDK_OFFSET(0x17054EE0)
#define FADHECJBPII_ICMMEIFDDFL_OFFSET UNITYSDK_OFFSET(0x17054F80)
#define FADHECJBPII_BHFKPLLFHAI_OFFSET UNITYSDK_OFFSET(0x17054FD0)
#define FADHECJBPII_IMGLAKJNHHC_OFFSET UNITYSDK_OFFSET(0x170550B0)

namespace offsets {
struct FADHECJBPII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75201u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHCPHMLKKGB = 0x68u;
    static constexpr ::std::size_t kField_GDOPLOPFGMG = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17055160u;
    static constexpr ::std::uintptr_t kRva_PADACLAMLKO = 0x17054EE0u;
    static constexpr int kSlot_PADACLAMLKO = 23;
    static constexpr ::std::uintptr_t kRva_ICMMEIFDDFL = 0x17054F80u;
    static constexpr int kSlot_ICMMEIFDDFL = 24;
    static constexpr ::std::uintptr_t kRva_BHFKPLLFHAI = 0x17054FD0u;
    static constexpr int kSlot_BHFKPLLFHAI = 25;
    static constexpr ::std::uintptr_t kRva_IMGLAKJNHHC = 0x170550B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FADHECJBPII_TypeDefinitionIndex = 75201u;
#pragma pack(push, 1)
class FADHECJBPII : public ::FMPCODLIOLG {
public:
    ::NPECNJDLMFD* CHCPHMLKKGB; // 0x68
    ::System::Boolean GDOPLOPFGMG; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17055160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FADHECJBPII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FADHECJBPII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PADACLAMLKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PADACLAMLKO { static constexpr ::std::uintptr_t rva = 0x17054EE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PADACLAMLKO"; using Fn = Fn_PADACLAMLKO; };
    ::System::Void PADACLAMLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FADHECJBPII_PADACLAMLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FADHECJBPII_PADACLAMLKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PADACLAMLKO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_ICMMEIFDDFL = ::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_ICMMEIFDDFL { static constexpr ::std::uintptr_t rva = 0x17054F80u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ICMMEIFDDFL"; using Fn = Fn_ICMMEIFDDFL; };
    ::RPG::GameCore::SpecialSkillButtonGroupType ICMMEIFDDFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FADHECJBPII_ICMMEIFDDFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FADHECJBPII_ICMMEIFDDFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SpecialSkillButtonGroupType CallVirtual_ICMMEIFDDFL() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SpecialSkillButtonGroupType>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_BHFKPLLFHAI = ::NPECNJDLMFD* (*)(void*, const ::MethodInfo*);
    struct Hook_BHFKPLLFHAI { static constexpr ::std::uintptr_t rva = 0x17054FD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "BHFKPLLFHAI"; using Fn = Fn_BHFKPLLFHAI; };
    ::NPECNJDLMFD* BHFKPLLFHAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FADHECJBPII_BHFKPLLFHAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPECNJDLMFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FADHECJBPII_BHFKPLLFHAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NPECNJDLMFD* CallVirtual_BHFKPLLFHAI() {
        return ::unitysdk::invoke_virtual<::NPECNJDLMFD*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_IMGLAKJNHHC = ::BILMMJGHFGD* (*)(void*, const ::MethodInfo*);
    struct Hook_IMGLAKJNHHC { static constexpr ::std::uintptr_t rva = 0x170550B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGLAKJNHHC"; using Fn = Fn_IMGLAKJNHHC; };
    ::BILMMJGHFGD* IMGLAKJNHHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FADHECJBPII_IMGLAKJNHHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BILMMJGHFGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FADHECJBPII_IMGLAKJNHHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FADHECJBPII) == 0x78, "FADHECJBPII size mismatch");
static_assert(offsetof(FADHECJBPII, CHCPHMLKKGB) == 0x68, "FADHECJBPII.CHCPHMLKKGB offset mismatch");
static_assert(offsetof(FADHECJBPII, GDOPLOPFGMG) == 0x70, "FADHECJBPII.GDOPLOPFGMG offset mismatch");
UNITYSDK_DIAG_POP
