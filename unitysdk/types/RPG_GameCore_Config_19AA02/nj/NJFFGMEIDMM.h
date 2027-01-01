#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComicDessertTutorialOperationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NJFFGMEIDMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2C1CE0)
#define NJFFGMEIDMM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2C1CA0)
#define NJFFGMEIDMM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2C1CF0)

namespace offsets {
struct NJFFGMEIDMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22545u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGAIGOMOMJM = 0x18u;
    static constexpr ::std::size_t kField_PLPPPCEPBDO = 0x20u;
    static constexpr ::std::size_t kField_KJNNGFJJOEN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2C1CE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2C1CA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2C1CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJFFGMEIDMM_TypeDefinitionIndex = 22545u;
#pragma pack(push, 1)
class NJFFGMEIDMM : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* HGAIGOMOMJM; // 0x18
    ::RPG::GameCore::ComicDessertTutorialOperationType PLPPPCEPBDO; // 0x20
    ::System::Int32 KJNNGFJJOEN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2C1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFFGMEIDMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFFGMEIDMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NJFFGMEIDMM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2C1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NJFFGMEIDMM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFFGMEIDMM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NJFFGMEIDMM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFFGMEIDMM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NJFFGMEIDMM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2C1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NJFFGMEIDMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFFGMEIDMM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NJFFGMEIDMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFFGMEIDMM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJFFGMEIDMM) == 0x28, "NJFFGMEIDMM size mismatch");
static_assert(offsetof(NJFFGMEIDMM, HGAIGOMOMJM) == 0x18, "NJFFGMEIDMM.HGAIGOMOMJM offset mismatch");
static_assert(offsetof(NJFFGMEIDMM, PLPPPCEPBDO) == 0x20, "NJFFGMEIDMM.PLPPPCEPBDO offset mismatch");
static_assert(offsetof(NJFFGMEIDMM, KJNNGFJJOEN) == 0x24, "NJFFGMEIDMM.KJNNGFJJOEN offset mismatch");
UNITYSDK_DIAG_POP
