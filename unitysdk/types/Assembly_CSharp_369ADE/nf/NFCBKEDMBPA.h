#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMAAIJFIFED.h"

#define NFCBKEDMBPA_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF6830)
#define NFCBKEDMBPA_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xCBF6510)
#define NFCBKEDMBPA_CJDBCNNLKHH_OFFSET UNITYSDK_OFFSET(0xCBF6610)

namespace offsets {
struct NFCBKEDMBPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF6830u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xCBF6510u;
    static constexpr int kSlot_GNADABFLEFM = 4;
    static constexpr ::std::uintptr_t kRva_CJDBCNNLKHH = 0xCBF6610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFCBKEDMBPA_TypeDefinitionIndex = 67707u;
#pragma pack(push, 1)
class NFCBKEDMBPA : public ::GMAAIJFIFED {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCBKEDMBPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCBKEDMBPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xCBF6510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCBKEDMBPA_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCBKEDMBPA_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CJDBCNNLKHH = ::RPG::Client::GridFightTemplateEquipTraitEffect* (*)(const ::MethodInfo*);
    struct Hook_CJDBCNNLKHH { static constexpr ::std::uintptr_t rva = 0xCBF6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDBCNNLKHH"; using Fn = Fn_CJDBCNNLKHH; };
    static ::RPG::Client::GridFightTemplateEquipTraitEffect* CJDBCNNLKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCBKEDMBPA_CJDBCNNLKHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTemplateEquipTraitEffect* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCBKEDMBPA_CJDBCNNLKHH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFCBKEDMBPA) == 0x10, "NFCBKEDMBPA size mismatch");
UNITYSDK_DIAG_POP
