#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define NPFCMAOMEFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAC8F0)
#define NPFCMAOMEFJ_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCDAC620)
#define NPFCMAOMEFJ_PADACLAMLKO_OFFSET UNITYSDK_OFFSET(0xCDAC670)
#define NPFCMAOMEFJ_ICMMEIFDDFL_OFFSET UNITYSDK_OFFSET(0xCDAC710)
#define NPFCMAOMEFJ_BHFKPLLFHAI_OFFSET UNITYSDK_OFFSET(0xCDAC760)
#define NPFCMAOMEFJ_IMGLAKJNHHC_OFFSET UNITYSDK_OFFSET(0xCDAC840)

namespace offsets {
struct NPFCMAOMEFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75202u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x68u;
    static constexpr ::std::size_t kField_CHCPHMLKKGB = 0x70u;
    static constexpr ::std::size_t kField_GDOPLOPFGMG = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDAC8F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCDAC620u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_PADACLAMLKO = 0xCDAC670u;
    static constexpr int kSlot_PADACLAMLKO = 23;
    static constexpr ::std::uintptr_t kRva_ICMMEIFDDFL = 0xCDAC710u;
    static constexpr int kSlot_ICMMEIFDDFL = 24;
    static constexpr ::std::uintptr_t kRva_BHFKPLLFHAI = 0xCDAC760u;
    static constexpr int kSlot_BHFKPLLFHAI = 25;
    static constexpr ::std::uintptr_t kRva_IMGLAKJNHHC = 0xCDAC840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPFCMAOMEFJ_TypeDefinitionIndex = 75202u;
#pragma pack(push, 1)
class NPFCMAOMEFJ : public ::FMPCODLIOLG {
public:
    ::IGKFNIEJGLM PMECLILMEDH; // 0x68
    ::NPECNJDLMFD* CHCPHMLKKGB; // 0x70
    ::System::Boolean GDOPLOPFGMG; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDAC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFCMAOMEFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFCMAOMEFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCDAC620u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFCMAOMEFJ_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFCMAOMEFJ_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PADACLAMLKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PADACLAMLKO { static constexpr ::std::uintptr_t rva = 0xCDAC670u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PADACLAMLKO"; using Fn = Fn_PADACLAMLKO; };
    ::System::Void PADACLAMLKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFCMAOMEFJ_PADACLAMLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFCMAOMEFJ_PADACLAMLKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PADACLAMLKO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_ICMMEIFDDFL = ::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*);
    struct Hook_ICMMEIFDDFL { static constexpr ::std::uintptr_t rva = 0xCDAC710u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ICMMEIFDDFL"; using Fn = Fn_ICMMEIFDDFL; };
    ::RPG::GameCore::SpecialSkillButtonGroupType ICMMEIFDDFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFCMAOMEFJ_ICMMEIFDDFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialSkillButtonGroupType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFCMAOMEFJ_ICMMEIFDDFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SpecialSkillButtonGroupType CallVirtual_ICMMEIFDDFL() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SpecialSkillButtonGroupType>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_BHFKPLLFHAI = ::NPECNJDLMFD* (*)(void*, const ::MethodInfo*);
    struct Hook_BHFKPLLFHAI { static constexpr ::std::uintptr_t rva = 0xCDAC760u; static constexpr int slot = 25; static constexpr ::std::string_view name = "BHFKPLLFHAI"; using Fn = Fn_BHFKPLLFHAI; };
    ::NPECNJDLMFD* BHFKPLLFHAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFCMAOMEFJ_BHFKPLLFHAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPECNJDLMFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFCMAOMEFJ_BHFKPLLFHAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NPECNJDLMFD* CallVirtual_BHFKPLLFHAI() {
        return ::unitysdk::invoke_virtual<::NPECNJDLMFD*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_IMGLAKJNHHC = ::BILMMJGHFGD* (*)(void*, const ::MethodInfo*);
    struct Hook_IMGLAKJNHHC { static constexpr ::std::uintptr_t rva = 0xCDAC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGLAKJNHHC"; using Fn = Fn_IMGLAKJNHHC; };
    ::BILMMJGHFGD* IMGLAKJNHHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFCMAOMEFJ_IMGLAKJNHHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BILMMJGHFGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFCMAOMEFJ_IMGLAKJNHHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPFCMAOMEFJ) == 0x80, "NPFCMAOMEFJ size mismatch");
static_assert(offsetof(NPFCMAOMEFJ, PMECLILMEDH) == 0x68, "NPFCMAOMEFJ.PMECLILMEDH offset mismatch");
static_assert(offsetof(NPFCMAOMEFJ, CHCPHMLKKGB) == 0x70, "NPFCMAOMEFJ.CHCPHMLKKGB offset mismatch");
static_assert(offsetof(NPFCMAOMEFJ, GDOPLOPFGMG) == 0x78, "NPFCMAOMEFJ.GDOPLOPFGMG offset mismatch");
UNITYSDK_DIAG_POP
