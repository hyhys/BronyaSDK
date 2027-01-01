#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFCBKEDMBPA.h"

#define BFIDJIJAHDI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0F230)
#define BFIDJIJAHDI_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF0F460)
#define BFIDJIJAHDI_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xBF0F240)
#define BFIDJIJAHDI_JIPEELKDLPD_OFFSET UNITYSDK_OFFSET(0xBF0F2B0)
#define BFIDJIJAHDI_JIPEELKDLPD_OFFSET_2 UNITYSDK_OFFSET(0xBF0F3D0)

namespace offsets {
struct BFIDJIJAHDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67708u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x4F060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0F230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF0F460u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xBF0F240u;
    static constexpr int kSlot_GNADABFLEFM = 6;
    static constexpr ::std::uintptr_t kRva_JIPEELKDLPD = 0xBF0F2B0u;
    static constexpr int kSlot_JIPEELKDLPD = 5;
    static constexpr ::std::uintptr_t kRva_JIPEELKDLPD_2 = 0xBF0F3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFIDJIJAHDI_TypeDefinitionIndex = 67708u;
#pragma pack(push, 1)
class BFIDJIJAHDI : public ::NFCBKEDMBPA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BFIDJIJAHDI** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::BFIDJIJAHDI**>(::Il2CppClass::GetStaticFieldFromIndex(BFIDJIJAHDI_TypeDefinitionIndex, 0x4F060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIDJIJAHDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIDJIJAHDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF0F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIDJIJAHDI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIDJIJAHDI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightTemplateEquipTraitEffect*, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xBF0F240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::RPG::Client::GridFightEquipItemData* a1, ::RPG::Client::GridFightTemplateEquipTraitEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIDJIJAHDI_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightTemplateEquipTraitEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIDJIJAHDI_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::RPG::Client::GridFightEquipItemData* a1, ::RPG::Client::GridFightTemplateEquipTraitEffect* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JIPEELKDLPD = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_JIPEELKDLPD { static constexpr ::std::uintptr_t rva = 0xBF0F2B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JIPEELKDLPD"; using Fn = Fn_JIPEELKDLPD; };
    ::RPG::Client::GridFightItemFrameInfo* JIPEELKDLPD(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIDJIJAHDI_JIPEELKDLPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIDJIJAHDI_JIPEELKDLPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightItemFrameInfo* CallVirtual_JIPEELKDLPD(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightItemFrameInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JIPEELKDLPD_2 = ::RPG::Client::GridFightItemFrameInfo* (*)(const ::MethodInfo*);
    struct Hook_JIPEELKDLPD_2 { static constexpr ::std::uintptr_t rva = 0xBF0F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPEELKDLPD"; using Fn = Fn_JIPEELKDLPD_2; };
    static ::RPG::Client::GridFightItemFrameInfo* JIPEELKDLPD_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFIDJIJAHDI_JIPEELKDLPD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFIDJIJAHDI_JIPEELKDLPD_OFFSET_2);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFIDJIJAHDI) == 0x10, "BFIDJIJAHDI size mismatch");
UNITYSDK_DIAG_POP
