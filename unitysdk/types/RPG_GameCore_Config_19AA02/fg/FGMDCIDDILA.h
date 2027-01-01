#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MIBMLOEAJII.h"

#define FGMDCIDDILA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE45D40)
#define FGMDCIDDILA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE45D10)
#define FGMDCIDDILA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE45D50)

namespace offsets {
struct FGMDCIDDILA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22589u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE45D40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE45D10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE45D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGMDCIDDILA_TypeDefinitionIndex = 22589u;
#pragma pack(push, 1)
class FGMDCIDDILA : public ::MIBMLOEAJII {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE45D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMDCIDDILA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMDCIDDILA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FGMDCIDDILA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE45D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FGMDCIDDILA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMDCIDDILA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FGMDCIDDILA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMDCIDDILA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FGMDCIDDILA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE45D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FGMDCIDDILA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMDCIDDILA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FGMDCIDDILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMDCIDDILA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGMDCIDDILA) == 0x28, "FGMDCIDDILA size mismatch");
UNITYSDK_DIAG_POP
