#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define DDFMNMNEEIH_CTOR_OFFSET UNITYSDK_OFFSET(0xFB62D00)
#define DDFMNMNEEIH_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xFB62A30)
#define DDFMNMNEEIH_PADACLAMLKO_OFFSET UNITYSDK_OFFSET(0xFB62A80)
#define DDFMNMNEEIH_ICMMEIFDDFL_OFFSET UNITYSDK_OFFSET(0xFB62B20)
#define DDFMNMNEEIH_BHFKPLLFHAI_OFFSET UNITYSDK_OFFSET(0xFB62B70)
#define DDFMNMNEEIH_IMGLAKJNHHC_OFFSET UNITYSDK_OFFSET(0xFB62C50)

namespace offsets {
struct DDFMNMNEEIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75204u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x68u;
    static constexpr ::std::size_t kField_CHCPHMLKKGB = 0x70u;
    static constexpr ::std::size_t kField_GDOPLOPFGMG = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB62D00u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xFB62A30u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_PADACLAMLKO = 0xFB62A80u;
    static constexpr int kSlot_PADACLAMLKO = 23;
    static constexpr ::std::uintptr_t kRva_ICMMEIFDDFL = 0xFB62B20u;
    static constexpr int kSlot_ICMMEIFDDFL = 24;
    static constexpr ::std::uintptr_t kRva_BHFKPLLFHAI = 0xFB62B70u;
    static constexpr int kSlot_BHFKPLLFHAI = 25;
    static constexpr ::std::uintptr_t kRva_IMGLAKJNHHC = 0xFB62C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDFMNMNEEIH_TypeDefinitionIndex = 75204u;
#pragma pack(push, 1)
class DDFMNMNEEIH : public ::FMPCODLIOLG {
public:
    ::IGKFNIEJGLM PMECLILMEDH; // 0x68
    ::NPECNJDLMFD* CHCPHMLKKGB; // 0x70
    ::System::Boolean GDOPLOPFGMG; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB62D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDFMNMNEEIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDFMNMNEEIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xFB62A30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDFMNMNEEIH_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDFMNMNEEIH_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PADACLAMLKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PADACLAMLKO { static constexpr ::std::uintptr_t rva = 0xFB62A80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PADACLAMLKO"; using Fn = Fn_PADACLAMLKO; };
    ::System::Void PADACLAMLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDFMNMNEEIH_PADACLAMLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDFMNMNEEIH_PADACLAMLKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PADACLAMLKO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_ICMMEIFDDFL = ::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_ICMMEIFDDFL { static constexpr ::std::uintptr_t rva = 0xFB62B20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ICMMEIFDDFL"; using Fn = Fn_ICMMEIFDDFL; };
    ::RPG::GameCore::SpecialSkillButtonGroupType ICMMEIFDDFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDFMNMNEEIH_ICMMEIFDDFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDFMNMNEEIH_ICMMEIFDDFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SpecialSkillButtonGroupType CallVirtual_ICMMEIFDDFL() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SpecialSkillButtonGroupType>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_BHFKPLLFHAI = ::NPECNJDLMFD* (*)(void*, const ::MethodInfo*);
    struct Hook_BHFKPLLFHAI { static constexpr ::std::uintptr_t rva = 0xFB62B70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "BHFKPLLFHAI"; using Fn = Fn_BHFKPLLFHAI; };
    ::NPECNJDLMFD* BHFKPLLFHAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDFMNMNEEIH_BHFKPLLFHAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPECNJDLMFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDFMNMNEEIH_BHFKPLLFHAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NPECNJDLMFD* CallVirtual_BHFKPLLFHAI() {
        return ::unitysdk::invoke_virtual<::NPECNJDLMFD*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_IMGLAKJNHHC = ::BILMMJGHFGD* (*)(void*, const ::MethodInfo*);
    struct Hook_IMGLAKJNHHC { static constexpr ::std::uintptr_t rva = 0xFB62C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGLAKJNHHC"; using Fn = Fn_IMGLAKJNHHC; };
    ::BILMMJGHFGD* IMGLAKJNHHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDFMNMNEEIH_IMGLAKJNHHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BILMMJGHFGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDFMNMNEEIH_IMGLAKJNHHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDFMNMNEEIH) == 0x80, "DDFMNMNEEIH size mismatch");
static_assert(offsetof(DDFMNMNEEIH, PMECLILMEDH) == 0x68, "DDFMNMNEEIH.PMECLILMEDH offset mismatch");
static_assert(offsetof(DDFMNMNEEIH, CHCPHMLKKGB) == 0x70, "DDFMNMNEEIH.CHCPHMLKKGB offset mismatch");
static_assert(offsetof(DDFMNMNEEIH, GDOPLOPFGMG) == 0x78, "DDFMNMNEEIH.GDOPLOPFGMG offset mismatch");
UNITYSDK_DIAG_POP
