#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define GOCOEDLLDFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EECECC0)
#define GOCOEDLLDFP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EECEBA0)

namespace offsets {
struct GOCOEDLLDFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23464u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIBJIPECDLE = 0x10u;
    static constexpr ::std::size_t kField_PKHFHLNCOGC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EECECC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EECEBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOCOEDLLDFP_TypeDefinitionIndex = 23464u;
#pragma pack(push, 1)
class GOCOEDLLDFP : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LIBJIPECDLE; // 0x10
    ::System::UInt32 PKHFHLNCOGC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EECECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCOEDLLDFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCOEDLLDFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GOCOEDLLDFP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EECEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GOCOEDLLDFP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCOEDLLDFP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GOCOEDLLDFP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCOEDLLDFP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOCOEDLLDFP) == 0x20, "GOCOEDLLDFP size mismatch");
static_assert(offsetof(GOCOEDLLDFP, LIBJIPECDLE) == 0x10, "GOCOEDLLDFP.LIBJIPECDLE offset mismatch");
static_assert(offsetof(GOCOEDLLDFP, PKHFHLNCOGC) == 0x18, "GOCOEDLLDFP.PKHFHLNCOGC offset mismatch");
UNITYSDK_DIAG_POP
