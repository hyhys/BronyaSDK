#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LNCKNPPCBDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1A8D60)
#define LNCKNPPCBDN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1A8D30)
#define LNCKNPPCBDN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1A8D70)

namespace offsets {
struct LNCKNPPCBDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22460u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBNCAMCCAFM = 0x18u;
    static constexpr ::std::size_t kField_OAOGPNFPBCC = 0x20u;
    static constexpr ::std::size_t kField_IAMKAPIJLGP = 0x28u;
    static constexpr ::std::size_t kField_FFDJIJCCDFO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1A8D60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1A8D30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1A8D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNCKNPPCBDN_TypeDefinitionIndex = 22460u;
#pragma pack(push, 1)
class LNCKNPPCBDN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* DBNCAMCCAFM; // 0x18
    ::RPG::GameCore::DynamicString* OAOGPNFPBCC; // 0x20
    ::RPG::GameCore::DynamicFloat* IAMKAPIJLGP; // 0x28
    ::Il2CppArray<::RPG::GameCore::FiveDimTrainEnergyGear*>* FFDJIJCCDFO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1A8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKNPPCBDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKNPPCBDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LNCKNPPCBDN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1A8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LNCKNPPCBDN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKNPPCBDN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LNCKNPPCBDN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKNPPCBDN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LNCKNPPCBDN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1A8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LNCKNPPCBDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNCKNPPCBDN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LNCKNPPCBDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNCKNPPCBDN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNCKNPPCBDN) == 0x38, "LNCKNPPCBDN size mismatch");
static_assert(offsetof(LNCKNPPCBDN, DBNCAMCCAFM) == 0x18, "LNCKNPPCBDN.DBNCAMCCAFM offset mismatch");
static_assert(offsetof(LNCKNPPCBDN, OAOGPNFPBCC) == 0x20, "LNCKNPPCBDN.OAOGPNFPBCC offset mismatch");
static_assert(offsetof(LNCKNPPCBDN, IAMKAPIJLGP) == 0x28, "LNCKNPPCBDN.IAMKAPIJLGP offset mismatch");
static_assert(offsetof(LNCKNPPCBDN, FFDJIJCCDFO) == 0x30, "LNCKNPPCBDN.FFDJIJCCDFO offset mismatch");
UNITYSDK_DIAG_POP
