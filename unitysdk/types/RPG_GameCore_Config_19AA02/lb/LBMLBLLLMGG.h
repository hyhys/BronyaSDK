#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LBMLBLLLMGG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F15C030)
#define LBMLBLLLMGG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F15C000)
#define LBMLBLLLMGG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F15C040)

namespace offsets {
struct LBMLBLLLMGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24240u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x18u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x20u;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F15C030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F15C000u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F15C040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBMLBLLLMGG_TypeDefinitionIndex = 24240u;
#pragma pack(push, 1)
class LBMLBLLLMGG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* GMDBHJKEAEI; // 0x18
    ::RPG::GameCore::DynamicFloat* FIJLEDEKBJP; // 0x20
    ::RPG::GameCore::DynamicFloat* CCAOGMEFNLB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F15C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMLBLLLMGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMLBLLLMGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LBMLBLLLMGG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F15C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LBMLBLLLMGG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMLBLLLMGG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LBMLBLLLMGG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMLBLLLMGG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LBMLBLLLMGG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F15C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LBMLBLLLMGG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMLBLLLMGG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LBMLBLLLMGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMLBLLLMGG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBMLBLLLMGG) == 0x30, "LBMLBLLLMGG size mismatch");
static_assert(offsetof(LBMLBLLLMGG, GMDBHJKEAEI) == 0x18, "LBMLBLLLMGG.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(LBMLBLLLMGG, FIJLEDEKBJP) == 0x20, "LBMLBLLLMGG.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(LBMLBLLLMGG, CCAOGMEFNLB) == 0x28, "LBMLBLLLMGG.CCAOGMEFNLB offset mismatch");
UNITYSDK_DIAG_POP
