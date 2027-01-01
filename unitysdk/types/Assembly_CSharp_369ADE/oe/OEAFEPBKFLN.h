#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/ENAAOFHBDIB.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OEAFEPBKFLN_CTOR_OFFSET UNITYSDK_OFFSET(0xCEC6460)
#define OEAFEPBKFLN_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xCEC5C80)
#define OEAFEPBKFLN_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xCEC5CD0)
#define OEAFEPBKFLN_OBIEBFBMNOC_OFFSET UNITYSDK_OFFSET(0xCEC5F20)
#define OEAFEPBKFLN_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0xCEC60A0)
#define OEAFEPBKFLN_FDJCBCCJAGP_OFFSET UNITYSDK_OFFSET(0xCEC6140)
#define OEAFEPBKFLN_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xCEC63A0)

namespace offsets {
struct OEAFEPBKFLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56477u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHHJEDIBINF = 0x38u;
    static constexpr ::std::size_t kField_MJMODMGHBMG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEC6460u;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xCEC5C80u;
    static constexpr int kSlot_GOHDHIMMDNG = 15;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xCEC5CD0u;
    static constexpr int kSlot_FFKBFPKEPEN = 12;
    static constexpr ::std::uintptr_t kRva_OBIEBFBMNOC = 0xCEC5F20u;
    static constexpr int kSlot_OBIEBFBMNOC = 13;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0xCEC60A0u;
    static constexpr int kSlot_HHGNECAGCCA = 14;
    static constexpr ::std::uintptr_t kRva_FDJCBCCJAGP = 0xCEC6140u;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xCEC63A0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAFEPBKFLN_TypeDefinitionIndex = 56477u;
#pragma pack(push, 1)
class OEAFEPBKFLN : public ::ENAAOFHBDIB {
public:
    ::RPG::GameCore::OnEventCallBack* KHHJEDIBINF; // 0x38
    ::System::Int32 MJMODMGHBMG; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEC6460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAFEPBKFLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAFEPBKFLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xCEC5C80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::RtCharacterState GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAFEPBKFLN_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAFEPBKFLN_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterState CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterState>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xCEC5CD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAFEPBKFLN_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAFEPBKFLN_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OBIEBFBMNOC = ::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*);
    struct Hook_OBIEBFBMNOC { static constexpr ::std::uintptr_t rva = 0xCEC5F20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OBIEBFBMNOC"; using Fn = Fn_OBIEBFBMNOC; };
    ::System::Void OBIEBFBMNOC(::FNINJACLJOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAFEPBKFLN_OBIEBFBMNOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAFEPBKFLN_OBIEBFBMNOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBIEBFBMNOC(::FNINJACLJOH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0xCEC60A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(::LNBLMLPMCIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAFEPBKFLN_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAFEPBKFLN_HHGNECAGCCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHGNECAGCCA(::LNBLMLPMCIK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_FDJCBCCJAGP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FDJCBCCJAGP { static constexpr ::std::uintptr_t rva = 0xCEC6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDJCBCCJAGP"; using Fn = Fn_FDJCBCCJAGP; };
    ::System::Void FDJCBCCJAGP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAFEPBKFLN_FDJCBCCJAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAFEPBKFLN_FDJCBCCJAGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xCEC63A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAFEPBKFLN_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAFEPBKFLN_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAFEPBKFLN) == 0x48, "OEAFEPBKFLN size mismatch");
static_assert(offsetof(OEAFEPBKFLN, KHHJEDIBINF) == 0x38, "OEAFEPBKFLN.KHHJEDIBINF offset mismatch");
static_assert(offsetof(OEAFEPBKFLN, MJMODMGHBMG) == 0x40, "OEAFEPBKFLN.MJMODMGHBMG offset mismatch");
UNITYSDK_DIAG_POP
