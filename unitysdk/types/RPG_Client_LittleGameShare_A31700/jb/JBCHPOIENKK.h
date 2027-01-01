#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhysicsRigidBodyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define JBCHPOIENKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B5DD0)

namespace offsets {
struct JBCHPOIENKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38152u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLJJIEIPIEM = 0x10u;
    static constexpr ::std::size_t kField_GECBBOEPHFC = 0x18u;
    static constexpr ::std::size_t kField_FEFFFCHGJHE = 0x1Cu;
    static constexpr ::std::size_t kField_NFEIGKAMLNE = 0x20u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x24u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x2Cu;
    static constexpr ::std::size_t kField_IONGHEOGALH = 0x30u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x38u;
    static constexpr ::std::size_t kField_BAFKPLNKGGD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B5DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBCHPOIENKK_TypeDefinitionIndex = 38152u;
#pragma pack(push, 1)
class JBCHPOIENKK : public ::Il2CppObject {
public:
    ::Il2CppObject* MLJJIEIPIEM; // 0x10
    ::System::Boolean GECBBOEPHFC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single FEFFFCHGJHE; // 0x1C
    ::System::Single NFEIGKAMLNE; // 0x20
    ::RPG::MVector2 NMELCPIOKNO; // 0x24
    ::RPG::GameCore::PhysicsRigidBodyType GMPGDEINODK; // 0x2C
    ::RPG::MVector2 IONGHEOGALH; // 0x30
    ::RPG::MVector2 BBFOLEOPPPL; // 0x38
    ::System::Single BAFKPLNKGGD; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBCHPOIENKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBCHPOIENKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBCHPOIENKK) == 0x48, "JBCHPOIENKK size mismatch");
static_assert(offsetof(JBCHPOIENKK, MLJJIEIPIEM) == 0x10, "JBCHPOIENKK.MLJJIEIPIEM offset mismatch");
static_assert(offsetof(JBCHPOIENKK, GECBBOEPHFC) == 0x18, "JBCHPOIENKK.GECBBOEPHFC offset mismatch");
static_assert(offsetof(JBCHPOIENKK, FEFFFCHGJHE) == 0x1C, "JBCHPOIENKK.FEFFFCHGJHE offset mismatch");
static_assert(offsetof(JBCHPOIENKK, NFEIGKAMLNE) == 0x20, "JBCHPOIENKK.NFEIGKAMLNE offset mismatch");
static_assert(offsetof(JBCHPOIENKK, NMELCPIOKNO) == 0x24, "JBCHPOIENKK.NMELCPIOKNO offset mismatch");
static_assert(offsetof(JBCHPOIENKK, GMPGDEINODK) == 0x2C, "JBCHPOIENKK.GMPGDEINODK offset mismatch");
static_assert(offsetof(JBCHPOIENKK, IONGHEOGALH) == 0x30, "JBCHPOIENKK.IONGHEOGALH offset mismatch");
static_assert(offsetof(JBCHPOIENKK, BBFOLEOPPPL) == 0x38, "JBCHPOIENKK.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(JBCHPOIENKK, BAFKPLNKGGD) == 0x40, "JBCHPOIENKK.BAFKPLNKGGD offset mismatch");
UNITYSDK_DIAG_POP
