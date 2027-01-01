#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GCHHAPIBLAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE87360)
#define GCHHAPIBLAE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE872A0)
#define GCHHAPIBLAE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE87370)

namespace offsets {
struct GCHHAPIBLAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20849u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE87360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE872A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE87370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCHHAPIBLAE_TypeDefinitionIndex = 20849u;
#pragma pack(push, 1)
class GCHHAPIBLAE : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE87360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHHAPIBLAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHHAPIBLAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GCHHAPIBLAE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE872A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GCHHAPIBLAE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHHAPIBLAE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GCHHAPIBLAE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHHAPIBLAE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GCHHAPIBLAE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE87370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GCHHAPIBLAE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHHAPIBLAE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GCHHAPIBLAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHHAPIBLAE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCHHAPIBLAE) == 0x18, "GCHHAPIBLAE size mismatch");
UNITYSDK_DIAG_POP
