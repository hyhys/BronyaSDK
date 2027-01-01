#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DOAPHOAMCDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9B140)
#define DOAPHOAMCDH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9B080)
#define DOAPHOAMCDH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED9B150)

namespace offsets {
struct DOAPHOAMCDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20915u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED9B140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED9B080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED9B150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOAPHOAMCDH_TypeDefinitionIndex = 20915u;
#pragma pack(push, 1)
class DOAPHOAMCDH : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED9B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPHOAMCDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPHOAMCDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DOAPHOAMCDH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED9B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DOAPHOAMCDH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPHOAMCDH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOAPHOAMCDH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPHOAMCDH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DOAPHOAMCDH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED9B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DOAPHOAMCDH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOAPHOAMCDH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOAPHOAMCDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOAPHOAMCDH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOAPHOAMCDH) == 0x18, "DOAPHOAMCDH size mismatch");
UNITYSDK_DIAG_POP
