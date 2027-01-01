#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsOfficeSurveyType.h"

#define LIJCFPKKBOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F185200)
#define LIJCFPKKBOD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F184CA0)

namespace offsets {
struct LIJCFPKKBOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14452u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOBCHJJPIAC = 0x10u;
    static constexpr ::std::size_t kField_MGAANANONJP = 0x18u;
    static constexpr ::std::size_t kField_JBJJIOFBBCN = 0x20u;
    static constexpr ::std::size_t kField_DCCHGAPFMJI = 0x28u;
    static constexpr ::std::size_t kField_OMLFNLJDHKG = 0x30u;
    static constexpr ::std::size_t kField_OGICJALDJHP = 0x38u;
    static constexpr ::std::size_t kField_IODMEPHIMDB = 0x40u;
    static constexpr ::std::size_t kField_ODLDEEANNCM = 0x48u;
    static constexpr ::std::size_t kField_EEIEODMEMFI = 0x50u;
    static constexpr ::std::size_t kField_ANPKNOHCPDK = 0x58u;
    static constexpr ::std::size_t kField_JFKMFBPMDPI = 0x60u;
    static constexpr ::std::size_t kField_ADJDGJOFEJF = 0x64u;
    static constexpr ::std::size_t kField_OFMBPNHDBBE = 0x68u;
    static constexpr ::std::size_t kField_KHIALKEMEGH = 0x6Cu;
    static constexpr ::std::size_t kField_AAPEGNAHMJB = 0x70u;
    static constexpr ::std::size_t kField_HIHLLBFEONI = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F185200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F184CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIJCFPKKBOD_TypeDefinitionIndex = 14452u;
#pragma pack(push, 1)
class LIJCFPKKBOD : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* OOBCHJJPIAC; // 0x10
    ::Il2CppArray<::System::UInt32>* MGAANANONJP; // 0x18
    ::Il2CppArray<::System::UInt32>* JBJJIOFBBCN; // 0x20
    ::Il2CppArray<::System::UInt32>* DCCHGAPFMJI; // 0x28
    ::Il2CppArray<::System::UInt32>* OMLFNLJDHKG; // 0x30
    ::Il2CppArray<::System::UInt32>* OGICJALDJHP; // 0x38
    ::Il2CppArray<::System::UInt32>* IODMEPHIMDB; // 0x40
    ::System::String* ODLDEEANNCM; // 0x48
    ::System::String* EEIEODMEMFI; // 0x50
    ::Il2CppArray<::System::UInt32>* ANPKNOHCPDK; // 0x58
    ::System::UInt32 JFKMFBPMDPI; // 0x60
    ::System::UInt32 ADJDGJOFEJF; // 0x64
    ::System::Boolean OFMBPNHDBBE; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::UInt32 KHIALKEMEGH; // 0x6C
    ::RPG::GameCore::LimaoNewsOfficeSurveyType AAPEGNAHMJB; // 0x70
    ::System::UInt32 HIHLLBFEONI; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F185200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCFPKKBOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCFPKKBOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LIJCFPKKBOD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F184CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LIJCFPKKBOD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIJCFPKKBOD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LIJCFPKKBOD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIJCFPKKBOD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIJCFPKKBOD) == 0x78, "LIJCFPKKBOD size mismatch");
static_assert(offsetof(LIJCFPKKBOD, OOBCHJJPIAC) == 0x10, "LIJCFPKKBOD.OOBCHJJPIAC offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, MGAANANONJP) == 0x18, "LIJCFPKKBOD.MGAANANONJP offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, JBJJIOFBBCN) == 0x20, "LIJCFPKKBOD.JBJJIOFBBCN offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, DCCHGAPFMJI) == 0x28, "LIJCFPKKBOD.DCCHGAPFMJI offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, OMLFNLJDHKG) == 0x30, "LIJCFPKKBOD.OMLFNLJDHKG offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, OGICJALDJHP) == 0x38, "LIJCFPKKBOD.OGICJALDJHP offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, IODMEPHIMDB) == 0x40, "LIJCFPKKBOD.IODMEPHIMDB offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, ODLDEEANNCM) == 0x48, "LIJCFPKKBOD.ODLDEEANNCM offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, EEIEODMEMFI) == 0x50, "LIJCFPKKBOD.EEIEODMEMFI offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, ANPKNOHCPDK) == 0x58, "LIJCFPKKBOD.ANPKNOHCPDK offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, JFKMFBPMDPI) == 0x60, "LIJCFPKKBOD.JFKMFBPMDPI offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, ADJDGJOFEJF) == 0x64, "LIJCFPKKBOD.ADJDGJOFEJF offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, OFMBPNHDBBE) == 0x68, "LIJCFPKKBOD.OFMBPNHDBBE offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, KHIALKEMEGH) == 0x6C, "LIJCFPKKBOD.KHIALKEMEGH offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, AAPEGNAHMJB) == 0x70, "LIJCFPKKBOD.AAPEGNAHMJB offset mismatch");
static_assert(offsetof(LIJCFPKKBOD, HIHLLBFEONI) == 0x74, "LIJCFPKKBOD.HIHLLBFEONI offset mismatch");
UNITYSDK_DIAG_POP
