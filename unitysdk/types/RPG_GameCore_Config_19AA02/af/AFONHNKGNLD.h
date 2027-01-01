#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialB51RacingGameButtonType.h"

#define AFONHNKGNLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC9FD0)
#define AFONHNKGNLD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC9F90)
#define AFONHNKGNLD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECC9FE0)

namespace offsets {
struct AFONHNKGNLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AODGNFHAPBL = 0x18u;
    static constexpr ::std::size_t kField_PGOHOFMMIAJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC9FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC9F90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECC9FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFONHNKGNLD_TypeDefinitionIndex = 25499u;
#pragma pack(push, 1)
class AFONHNKGNLD : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean AODGNFHAPBL; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::TutorialB51RacingGameButtonType PGOHOFMMIAJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFONHNKGNLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFONHNKGNLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AFONHNKGNLD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AFONHNKGNLD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFONHNKGNLD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AFONHNKGNLD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFONHNKGNLD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AFONHNKGNLD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECC9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AFONHNKGNLD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFONHNKGNLD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AFONHNKGNLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFONHNKGNLD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFONHNKGNLD) == 0x20, "AFONHNKGNLD size mismatch");
static_assert(offsetof(AFONHNKGNLD, AODGNFHAPBL) == 0x18, "AFONHNKGNLD.AODGNFHAPBL offset mismatch");
static_assert(offsetof(AFONHNKGNLD, PGOHOFMMIAJ) == 0x1C, "AFONHNKGNLD.PGOHOFMMIAJ offset mismatch");
UNITYSDK_DIAG_POP
