#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/ENAAOFHBDIB.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AFGDDKNBIAI_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA5CB0)
#define AFGDDKNBIAI_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xDAA5670)
#define AFGDDKNBIAI_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xDAA56C0)
#define AFGDDKNBIAI_OBIEBFBMNOC_OFFSET UNITYSDK_OFFSET(0xDAA5A30)
#define AFGDDKNBIAI_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0xDAA5AB0)
#define AFGDDKNBIAI_MGLCNADCEBG_OFFSET UNITYSDK_OFFSET(0xDAA5C10)
#define AFGDDKNBIAI_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xDAA5C60)

namespace offsets {
struct AFGDDKNBIAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56249u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABCGEOGMKKI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA5CB0u;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xDAA5670u;
    static constexpr int kSlot_GOHDHIMMDNG = 15;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xDAA56C0u;
    static constexpr int kSlot_FFKBFPKEPEN = 12;
    static constexpr ::std::uintptr_t kRva_OBIEBFBMNOC = 0xDAA5A30u;
    static constexpr int kSlot_OBIEBFBMNOC = 13;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0xDAA5AB0u;
    static constexpr int kSlot_HHGNECAGCCA = 14;
    static constexpr ::std::uintptr_t kRva_MGLCNADCEBG = 0xDAA5C10u;
    static constexpr int kSlot_MGLCNADCEBG = 11;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xDAA5C60u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFGDDKNBIAI_TypeDefinitionIndex = 56249u;
#pragma pack(push, 1)
class AFGDDKNBIAI : public ::ENAAOFHBDIB {
public:
    ::DPFAEIJOIOD* ABCGEOGMKKI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGDDKNBIAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGDDKNBIAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xDAA5670u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::RtCharacterState GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGDDKNBIAI_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGDDKNBIAI_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterState CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterState>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xDAA56C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGDDKNBIAI_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGDDKNBIAI_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OBIEBFBMNOC = ::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*);
    struct Hook_OBIEBFBMNOC { static constexpr ::std::uintptr_t rva = 0xDAA5A30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OBIEBFBMNOC"; using Fn = Fn_OBIEBFBMNOC; };
    ::System::Void OBIEBFBMNOC(::FNINJACLJOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGDDKNBIAI_OBIEBFBMNOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGDDKNBIAI_OBIEBFBMNOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBIEBFBMNOC(::FNINJACLJOH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0xDAA5AB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(::LNBLMLPMCIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGDDKNBIAI_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGDDKNBIAI_HHGNECAGCCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHGNECAGCCA(::LNBLMLPMCIK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MGLCNADCEBG = ::System::Boolean (*)(void*, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*);
    struct Hook_MGLCNADCEBG { static constexpr ::std::uintptr_t rva = 0xDAA5C10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MGLCNADCEBG"; using Fn = Fn_MGLCNADCEBG; };
    ::System::Boolean MGLCNADCEBG(::RPG::GameCore::RtCharacterState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGDDKNBIAI_MGLCNADCEBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGDDKNBIAI_MGLCNADCEBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MGLCNADCEBG(::RPG::GameCore::RtCharacterState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xDAA5C60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFGDDKNBIAI_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFGDDKNBIAI_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFGDDKNBIAI) == 0x40, "AFGDDKNBIAI size mismatch");
static_assert(offsetof(AFGDDKNBIAI, ABCGEOGMKKI) == 0x38, "AFGDDKNBIAI.ABCGEOGMKKI offset mismatch");
UNITYSDK_DIAG_POP
