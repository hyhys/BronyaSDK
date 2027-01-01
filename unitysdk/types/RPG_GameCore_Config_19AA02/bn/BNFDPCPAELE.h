#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BNFDPCPAELE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA13E50)
#define BNFDPCPAELE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA13E20)
#define BNFDPCPAELE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA13E60)

namespace offsets {
struct BNFDPCPAELE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23305u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBBDLBHHPGB = 0x18u;
    static constexpr ::std::size_t kField_GEKKHNPKLIB = 0x20u;
    static constexpr ::std::size_t kField_GHPBDLBCLFE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA13E50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA13E20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA13E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNFDPCPAELE_TypeDefinitionIndex = 23305u;
#pragma pack(push, 1)
class BNFDPCPAELE : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* EBBDLBHHPGB; // 0x18
    ::System::String* GEKKHNPKLIB; // 0x20
    ::System::Boolean GHPBDLBCLFE; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA13E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFDPCPAELE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFDPCPAELE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BNFDPCPAELE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA13E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BNFDPCPAELE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFDPCPAELE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BNFDPCPAELE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFDPCPAELE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BNFDPCPAELE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA13E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BNFDPCPAELE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFDPCPAELE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BNFDPCPAELE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFDPCPAELE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNFDPCPAELE) == 0x30, "BNFDPCPAELE size mismatch");
static_assert(offsetof(BNFDPCPAELE, EBBDLBHHPGB) == 0x18, "BNFDPCPAELE.EBBDLBHHPGB offset mismatch");
static_assert(offsetof(BNFDPCPAELE, GEKKHNPKLIB) == 0x20, "BNFDPCPAELE.GEKKHNPKLIB offset mismatch");
static_assert(offsetof(BNFDPCPAELE, GHPBDLBCLFE) == 0x28, "BNFDPCPAELE.GHPBDLBCLFE offset mismatch");
UNITYSDK_DIAG_POP
