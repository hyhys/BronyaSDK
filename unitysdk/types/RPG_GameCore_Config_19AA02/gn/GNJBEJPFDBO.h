#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GNJBEJPFDBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EECA1F0)
#define GNJBEJPFDBO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EECA1C0)
#define GNJBEJPFDBO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EECA200)

namespace offsets {
struct GNJBEJPFDBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22445u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNACALDOOIF = 0x18u;
    static constexpr ::std::size_t kField_CABHEAGLNDD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EECA1F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EECA1C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EECA200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNJBEJPFDBO_TypeDefinitionIndex = 22445u;
#pragma pack(push, 1)
class GNJBEJPFDBO : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FNACALDOOIF; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CABHEAGLNDD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EECA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJBEJPFDBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJBEJPFDBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GNJBEJPFDBO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EECA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GNJBEJPFDBO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJBEJPFDBO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GNJBEJPFDBO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJBEJPFDBO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GNJBEJPFDBO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EECA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GNJBEJPFDBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJBEJPFDBO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GNJBEJPFDBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJBEJPFDBO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNJBEJPFDBO) == 0x28, "GNJBEJPFDBO size mismatch");
static_assert(offsetof(GNJBEJPFDBO, FNACALDOOIF) == 0x18, "GNJBEJPFDBO.FNACALDOOIF offset mismatch");
static_assert(offsetof(GNJBEJPFDBO, CABHEAGLNDD) == 0x20, "GNJBEJPFDBO.CABHEAGLNDD offset mismatch");
UNITYSDK_DIAG_POP
