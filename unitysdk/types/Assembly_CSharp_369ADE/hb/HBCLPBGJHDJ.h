#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ELevelPerformanceType.h"

#define HBCLPBGJHDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x176493C0)

namespace offsets {
struct HBCLPBGJHDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64607u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKMPDOOGAFJ = 0x10u;
    static constexpr ::std::size_t kField_JFABDOKNDBI = 0x18u;
    static constexpr ::std::size_t kField_HGHDDOHMDCD = 0x20u;
    static constexpr ::std::size_t kField_JLOJAFPOEDI = 0x28u;
    static constexpr ::std::size_t kField_DNGFHOEACBI = 0x2Cu;
    static constexpr ::std::size_t kField_CFDCEEMIOCO = 0x30u;
    static constexpr ::std::size_t kField_HJDJCKJCAKH = 0x34u;
    static constexpr ::std::size_t kField_DAGNPMDMCIN = 0x38u;
    static constexpr ::std::size_t kField_GMKMJEMFPMM = 0x3Cu;
    static constexpr ::std::size_t kField_EAFODJMALIP = 0x40u;
    static constexpr ::std::size_t kField_PIEBDEMEOPL = 0x44u;
    static constexpr ::std::size_t kField_HGECONBFCML = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176493C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBCLPBGJHDJ_TypeDefinitionIndex = 64607u;
#pragma pack(push, 1)
class HBCLPBGJHDJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FloorSavedValueOverride*>* AKMPDOOGAFJ; // 0x10
    ::System::String* JFABDOKNDBI; // 0x18
    ::RPG::GameCore::TriggerPerformanceMask* HGHDDOHMDCD; // 0x20
    ::System::UInt32 JLOJAFPOEDI; // 0x28
    ::RPG::GameCore::ELevelPerformanceType DNGFHOEACBI; // 0x2C
    ::System::UInt32 CFDCEEMIOCO; // 0x30
    ::System::UInt32 HJDJCKJCAKH; // 0x34
    ::System::UInt32 DAGNPMDMCIN; // 0x38
    ::System::UInt32 GMKMJEMFPMM; // 0x3C
    ::System::UInt32 EAFODJMALIP; // 0x40
    ::System::UInt32 PIEBDEMEOPL; // 0x44
    ::System::UInt32 HGECONBFCML; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176493C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCLPBGJHDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCLPBGJHDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBCLPBGJHDJ) == 0x50, "HBCLPBGJHDJ size mismatch");
static_assert(offsetof(HBCLPBGJHDJ, AKMPDOOGAFJ) == 0x10, "HBCLPBGJHDJ.AKMPDOOGAFJ offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, JFABDOKNDBI) == 0x18, "HBCLPBGJHDJ.JFABDOKNDBI offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, HGHDDOHMDCD) == 0x20, "HBCLPBGJHDJ.HGHDDOHMDCD offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, JLOJAFPOEDI) == 0x28, "HBCLPBGJHDJ.JLOJAFPOEDI offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, DNGFHOEACBI) == 0x2C, "HBCLPBGJHDJ.DNGFHOEACBI offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, CFDCEEMIOCO) == 0x30, "HBCLPBGJHDJ.CFDCEEMIOCO offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, HJDJCKJCAKH) == 0x34, "HBCLPBGJHDJ.HJDJCKJCAKH offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, DAGNPMDMCIN) == 0x38, "HBCLPBGJHDJ.DAGNPMDMCIN offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, GMKMJEMFPMM) == 0x3C, "HBCLPBGJHDJ.GMKMJEMFPMM offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, EAFODJMALIP) == 0x40, "HBCLPBGJHDJ.EAFODJMALIP offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, PIEBDEMEOPL) == 0x44, "HBCLPBGJHDJ.PIEBDEMEOPL offset mismatch");
static_assert(offsetof(HBCLPBGJHDJ, HGECONBFCML) == 0x48, "HBCLPBGJHDJ.HGECONBFCML offset mismatch");
UNITYSDK_DIAG_POP
