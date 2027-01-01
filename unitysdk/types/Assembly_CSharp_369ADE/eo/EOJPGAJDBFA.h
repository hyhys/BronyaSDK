#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFCBKEDMBPA.h"

#define EOJPGAJDBFA_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA5560)
#define EOJPGAJDBFA_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FA56A0)
#define EOJPGAJDBFA_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0x16FA5570)
#define EOJPGAJDBFA_JIPEELKDLPD_OFFSET UNITYSDK_OFFSET(0x16FA5600)

namespace offsets {
struct EOJPGAJDBFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67706u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0xA710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA5560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FA56A0u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0x16FA5570u;
    static constexpr int kSlot_GNADABFLEFM = 6;
    static constexpr ::std::uintptr_t kRva_JIPEELKDLPD = 0x16FA5600u;
    static constexpr int kSlot_JIPEELKDLPD = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOJPGAJDBFA_TypeDefinitionIndex = 67706u;
#pragma pack(push, 1)
class EOJPGAJDBFA : public ::NFCBKEDMBPA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EOJPGAJDBFA** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::EOJPGAJDBFA**>(::Il2CppClass::GetStaticFieldFromIndex(EOJPGAJDBFA_TypeDefinitionIndex, 0xA710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOJPGAJDBFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOJPGAJDBFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FA56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOJPGAJDBFA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOJPGAJDBFA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightTemplateEquipTraitEffect*, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0x16FA5570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::RPG::Client::GridFightEquipItemData* a1, ::RPG::Client::GridFightTemplateEquipTraitEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOJPGAJDBFA_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightTemplateEquipTraitEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOJPGAJDBFA_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::RPG::Client::GridFightEquipItemData* a1, ::RPG::Client::GridFightTemplateEquipTraitEffect* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JIPEELKDLPD = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_JIPEELKDLPD { static constexpr ::std::uintptr_t rva = 0x16FA5600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JIPEELKDLPD"; using Fn = Fn_JIPEELKDLPD; };
    ::RPG::Client::GridFightItemFrameInfo* JIPEELKDLPD(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOJPGAJDBFA_JIPEELKDLPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOJPGAJDBFA_JIPEELKDLPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightItemFrameInfo* CallVirtual_JIPEELKDLPD(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightItemFrameInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOJPGAJDBFA) == 0x10, "EOJPGAJDBFA size mismatch");
UNITYSDK_DIAG_POP
