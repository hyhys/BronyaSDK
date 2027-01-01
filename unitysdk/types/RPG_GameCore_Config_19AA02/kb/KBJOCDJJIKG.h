#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormatString.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KBJOCDJJIKG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0DDCC0)
#define KBJOCDJJIKG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0DDC90)
#define KBJOCDJJIKG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0DDCD0)

namespace offsets {
struct KBJOCDJJIKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24859u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JACJMOPEPDA = 0x18u;
    static constexpr ::std::size_t kField_ECNKCCNJNPJ = 0x20u;
    static constexpr ::std::size_t kField_PJJDMBCIBDM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0DDCC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0DDC90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0DDCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBJOCDJJIKG_TypeDefinitionIndex = 24859u;
#pragma pack(push, 1)
class KBJOCDJJIKG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* JACJMOPEPDA; // 0x18
    ::RPG::GameCore::FormatString ECNKCCNJNPJ; // 0x20
    ::RPG::GameCore::DynamicFloat* PJJDMBCIBDM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0DDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJOCDJJIKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJOCDJJIKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KBJOCDJJIKG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0DDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KBJOCDJJIKG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJOCDJJIKG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KBJOCDJJIKG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJOCDJJIKG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KBJOCDJJIKG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0DDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KBJOCDJJIKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJOCDJJIKG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KBJOCDJJIKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJOCDJJIKG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBJOCDJJIKG) == 0x30, "KBJOCDJJIKG size mismatch");
static_assert(offsetof(KBJOCDJJIKG, JACJMOPEPDA) == 0x18, "KBJOCDJJIKG.JACJMOPEPDA offset mismatch");
static_assert(offsetof(KBJOCDJJIKG, ECNKCCNJNPJ) == 0x20, "KBJOCDJJIKG.ECNKCCNJNPJ offset mismatch");
static_assert(offsetof(KBJOCDJJIKG, PJJDMBCIBDM) == 0x28, "KBJOCDJJIKG.PJJDMBCIBDM offset mismatch");
UNITYSDK_DIAG_POP
