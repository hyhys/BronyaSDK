#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EEFPHECAIEK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC2070)
#define EEFPHECAIEK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDC2040)
#define EEFPHECAIEK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDC2080)

namespace offsets {
struct EEFPHECAIEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25233u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CABHEAGLNDD = 0x18u;
    static constexpr ::std::size_t kField_GBNDBGJLDKC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDC2070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDC2040u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDC2080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEFPHECAIEK_TypeDefinitionIndex = 25233u;
#pragma pack(push, 1)
class EEFPHECAIEK : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CABHEAGLNDD; // 0x18
    ::Il2CppArray<::AEDAMOLHMAJ*>* GBNDBGJLDKC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDC2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFPHECAIEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFPHECAIEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EEFPHECAIEK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDC2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EEFPHECAIEK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFPHECAIEK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEFPHECAIEK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFPHECAIEK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EEFPHECAIEK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDC2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EEFPHECAIEK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFPHECAIEK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEFPHECAIEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFPHECAIEK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEFPHECAIEK) == 0x28, "EEFPHECAIEK size mismatch");
static_assert(offsetof(EEFPHECAIEK, CABHEAGLNDD) == 0x18, "EEFPHECAIEK.CABHEAGLNDD offset mismatch");
static_assert(offsetof(EEFPHECAIEK, GBNDBGJLDKC) == 0x20, "EEFPHECAIEK.GBNDBGJLDKC offset mismatch");
UNITYSDK_DIAG_POP
