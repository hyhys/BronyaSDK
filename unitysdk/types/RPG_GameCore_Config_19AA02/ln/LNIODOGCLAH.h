#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LNIODOGCLAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1ACD30)
#define LNIODOGCLAH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1ACC70)
#define LNIODOGCLAH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1ACD40)

namespace offsets {
struct LNIODOGCLAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22534u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1ACD30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1ACC70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1ACD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNIODOGCLAH_TypeDefinitionIndex = 22534u;
#pragma pack(push, 1)
class LNIODOGCLAH : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1ACD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNIODOGCLAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNIODOGCLAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LNIODOGCLAH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1ACC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LNIODOGCLAH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNIODOGCLAH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LNIODOGCLAH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNIODOGCLAH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LNIODOGCLAH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1ACD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LNIODOGCLAH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNIODOGCLAH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LNIODOGCLAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNIODOGCLAH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNIODOGCLAH) == 0x18, "LNIODOGCLAH size mismatch");
UNITYSDK_DIAG_POP
