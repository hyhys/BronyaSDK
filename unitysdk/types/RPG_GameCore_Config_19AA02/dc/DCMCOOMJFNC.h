#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DCMCOOMJFNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED2C760)
#define DCMCOOMJFNC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED2C6D0)
#define DCMCOOMJFNC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED2C7D0)

namespace offsets {
struct DCMCOOMJFNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23601u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFEANHJCLAA = 0x18u;
    static constexpr ::std::size_t kField_IKGBDDDDADI = 0x20u;
    static constexpr ::std::size_t kField_AOCLMBIAPOB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED2C760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED2C6D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED2C7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCMCOOMJFNC_TypeDefinitionIndex = 23601u;
#pragma pack(push, 1)
class DCMCOOMJFNC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* JFEANHJCLAA; // 0x18
    ::RPG::GameCore::TargetEvaluator* IKGBDDDDADI; // 0x20
    ::RPG::GameCore::DynamicFloat* AOCLMBIAPOB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED2C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMCOOMJFNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMCOOMJFNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DCMCOOMJFNC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED2C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DCMCOOMJFNC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMCOOMJFNC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DCMCOOMJFNC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMCOOMJFNC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DCMCOOMJFNC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED2C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DCMCOOMJFNC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMCOOMJFNC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DCMCOOMJFNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMCOOMJFNC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCMCOOMJFNC) == 0x30, "DCMCOOMJFNC size mismatch");
static_assert(offsetof(DCMCOOMJFNC, JFEANHJCLAA) == 0x18, "DCMCOOMJFNC.JFEANHJCLAA offset mismatch");
static_assert(offsetof(DCMCOOMJFNC, IKGBDDDDADI) == 0x20, "DCMCOOMJFNC.IKGBDDDDADI offset mismatch");
static_assert(offsetof(DCMCOOMJFNC, AOCLMBIAPOB) == 0x28, "DCMCOOMJFNC.AOCLMBIAPOB offset mismatch");
UNITYSDK_DIAG_POP
