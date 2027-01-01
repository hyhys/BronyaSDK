#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetJumpEnergyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CKODFHCLJAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD7B4A0)
#define CKODFHCLJAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD7B470)
#define CKODFHCLJAG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD7B4B0)

namespace offsets {
struct CKODFHCLJAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22437u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOJDEJPDKEJ = 0x18u;
    static constexpr ::std::size_t kField_DANFCNOENDC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD7B4A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD7B470u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD7B4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKODFHCLJAG_TypeDefinitionIndex = 22437u;
#pragma pack(push, 1)
class CKODFHCLJAG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* FOJDEJPDKEJ; // 0x18
    ::RPG::GameCore::SetJumpEnergyType DANFCNOENDC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD7B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODFHCLJAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODFHCLJAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CKODFHCLJAG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD7B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CKODFHCLJAG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODFHCLJAG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CKODFHCLJAG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODFHCLJAG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CKODFHCLJAG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD7B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CKODFHCLJAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKODFHCLJAG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CKODFHCLJAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKODFHCLJAG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKODFHCLJAG) == 0x28, "CKODFHCLJAG size mismatch");
static_assert(offsetof(CKODFHCLJAG, FOJDEJPDKEJ) == 0x18, "CKODFHCLJAG.FOJDEJPDKEJ offset mismatch");
static_assert(offsetof(CKODFHCLJAG, DANFCNOENDC) == 0x20, "CKODFHCLJAG.DANFCNOENDC offset mismatch");
UNITYSDK_DIAG_POP
