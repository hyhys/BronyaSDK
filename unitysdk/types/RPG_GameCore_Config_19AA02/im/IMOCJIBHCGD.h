#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IMOCJIBHCGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF92D90)
#define IMOCJIBHCGD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF92D50)
#define IMOCJIBHCGD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF92DA0)

namespace offsets {
struct IMOCJIBHCGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20857u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOPIGMDNPBF = 0x18u;
    static constexpr ::std::size_t kField_NDBIFHIJLKB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF92D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF92D50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF92DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMOCJIBHCGD_TypeDefinitionIndex = 20857u;
#pragma pack(push, 1)
class IMOCJIBHCGD : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single OOPIGMDNPBF; // 0x18
    ::System::Boolean NDBIFHIJLKB; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF92D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOCJIBHCGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOCJIBHCGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IMOCJIBHCGD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF92D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IMOCJIBHCGD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOCJIBHCGD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IMOCJIBHCGD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOCJIBHCGD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IMOCJIBHCGD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF92DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IMOCJIBHCGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMOCJIBHCGD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IMOCJIBHCGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMOCJIBHCGD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMOCJIBHCGD) == 0x20, "IMOCJIBHCGD size mismatch");
static_assert(offsetof(IMOCJIBHCGD, OOPIGMDNPBF) == 0x18, "IMOCJIBHCGD.OOPIGMDNPBF offset mismatch");
static_assert(offsetof(IMOCJIBHCGD, NDBIFHIJLKB) == 0x1C, "IMOCJIBHCGD.NDBIFHIJLKB offset mismatch");
UNITYSDK_DIAG_POP
