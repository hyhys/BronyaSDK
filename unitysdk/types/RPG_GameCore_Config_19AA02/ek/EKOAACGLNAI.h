#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EKOAACGLNAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDE7360)
#define EKOAACGLNAI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDE7330)
#define EKOAACGLNAI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDE7370)

namespace offsets {
struct EKOAACGLNAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25305u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMIFFBHOOOO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDE7360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDE7330u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDE7370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKOAACGLNAI_TypeDefinitionIndex = 25305u;
#pragma pack(push, 1)
class EKOAACGLNAI : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::RtCusomtEventConfig*>* PMIFFBHOOOO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDE7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOAACGLNAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOAACGLNAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EKOAACGLNAI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDE7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EKOAACGLNAI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOAACGLNAI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EKOAACGLNAI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOAACGLNAI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EKOAACGLNAI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDE7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EKOAACGLNAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKOAACGLNAI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EKOAACGLNAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKOAACGLNAI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKOAACGLNAI) == 0x20, "EKOAACGLNAI size mismatch");
static_assert(offsetof(EKOAACGLNAI, PMIFFBHOOOO) == 0x18, "EKOAACGLNAI.PMIFFBHOOOO offset mismatch");
UNITYSDK_DIAG_POP
