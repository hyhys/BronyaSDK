#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersBossSkillGroupType.h"

#define OEJDHDANODH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2FDF40)
#define OEJDHDANODH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2FDDE0)

namespace offsets {
struct OEJDHDANODH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12930u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPHIIIDGLEB = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2FDF40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2FDDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEJDHDANODH_TypeDefinitionIndex = 12930u;
#pragma pack(push, 1)
class OEJDHDANODH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* KPHIIIDGLEB; // 0x10
    ::RPG::GameCore::TeamTowersBossSkillGroupType GMPGDEINODK; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2FDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJDHDANODH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJDHDANODH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OEJDHDANODH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2FDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OEJDHDANODH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJDHDANODH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OEJDHDANODH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJDHDANODH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEJDHDANODH) == 0x20, "OEJDHDANODH size mismatch");
static_assert(offsetof(OEJDHDANODH, KPHIIIDGLEB) == 0x10, "OEJDHDANODH.KPHIIIDGLEB offset mismatch");
static_assert(offsetof(OEJDHDANODH, GMPGDEINODK) == 0x18, "OEJDHDANODH.GMPGDEINODK offset mismatch");
static_assert(offsetof(OEJDHDANODH, PHFMCACHFIJ) == 0x1C, "OEJDHDANODH.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
