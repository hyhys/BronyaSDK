#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BDDPLIAEAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED11120)
#define BDDPLIAEAIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED110E0)
#define BDDPLIAEAIN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED11130)

namespace offsets {
struct BDDPLIAEAIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23749u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x18u;
    static constexpr ::std::size_t kField_KHBBNDBJAFK = 0x20u;
    static constexpr ::std::size_t kField_EPDBNDGLPGH = 0x28u;
    static constexpr ::std::size_t kField_FKCKKFALPBK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED11120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED110E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED11130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDDPLIAEAIN_TypeDefinitionIndex = 23749u;
#pragma pack(push, 1)
class BDDPLIAEAIN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* FHLJGDGMMHK; // 0x18
    ::RPG::GameCore::DynamicFloat* KHBBNDBJAFK; // 0x20
    ::System::Boolean EPDBNDGLPGH; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::PropertyModifyFunction FKCKKFALPBK; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED11120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDPLIAEAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDPLIAEAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BDDPLIAEAIN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED110E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BDDPLIAEAIN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDPLIAEAIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BDDPLIAEAIN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDPLIAEAIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BDDPLIAEAIN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED11130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BDDPLIAEAIN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDPLIAEAIN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BDDPLIAEAIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDPLIAEAIN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDDPLIAEAIN) == 0x30, "BDDPLIAEAIN size mismatch");
static_assert(offsetof(BDDPLIAEAIN, FHLJGDGMMHK) == 0x18, "BDDPLIAEAIN.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(BDDPLIAEAIN, KHBBNDBJAFK) == 0x20, "BDDPLIAEAIN.KHBBNDBJAFK offset mismatch");
static_assert(offsetof(BDDPLIAEAIN, EPDBNDGLPGH) == 0x28, "BDDPLIAEAIN.EPDBNDGLPGH offset mismatch");
static_assert(offsetof(BDDPLIAEAIN, FKCKKFALPBK) == 0x2C, "BDDPLIAEAIN.FKCKKFALPBK offset mismatch");
UNITYSDK_DIAG_POP
