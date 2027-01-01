#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFDKLPEAGBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA355C0)

namespace offsets {
struct CFDKLPEAGBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43807u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBPPJBJLALM = 0x10u;
    static constexpr ::std::size_t kField_BJOKADDCEKP = 0x18u;
    static constexpr ::std::size_t kField_KAJKMBBABGJ = 0x20u;
    static constexpr ::std::size_t kField_JEHKEIEAFFP = 0x28u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x30u;
    static constexpr ::std::size_t kField_FKBALPLGOEC = 0x34u;
    static constexpr ::std::size_t kField_NKPKPNKBBAP = 0x38u;
    static constexpr ::std::size_t kField_NPGEBGGFHFG = 0x3Cu;
    static constexpr ::std::size_t kField_KHAPPPBDEEE = 0x40u;
    static constexpr ::std::size_t kField_PNMMOEFLFBH = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA355C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFDKLPEAGBO_TypeDefinitionIndex = 43807u;
#pragma pack(push, 1)
class CFDKLPEAGBO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FBPPJBJLALM; // 0x10
    ::Il2CppArray<::RPG::GameCore::MarbleCoopBossBornPosition*>* BJOKADDCEKP; // 0x18
    ::Il2CppArray<::System::UInt32>* KAJKMBBABGJ; // 0x20
    ::Il2CppArray<::System::UInt32>* JEHKEIEAFFP; // 0x28
    ::System::Single JBCFPAEELBL; // 0x30
    ::System::Single FKBALPLGOEC; // 0x34
    ::System::Single NKPKPNKBBAP; // 0x38
    ::System::Boolean NPGEBGGFHFG; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single KHAPPPBDEEE; // 0x40
    ::System::Single PNMMOEFLFBH; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA355C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFDKLPEAGBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFDKLPEAGBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFDKLPEAGBO) == 0x48, "CFDKLPEAGBO size mismatch");
static_assert(offsetof(CFDKLPEAGBO, FBPPJBJLALM) == 0x10, "CFDKLPEAGBO.FBPPJBJLALM offset mismatch");
static_assert(offsetof(CFDKLPEAGBO, BJOKADDCEKP) == 0x18, "CFDKLPEAGBO.BJOKADDCEKP offset mismatch");
static_assert(offsetof(CFDKLPEAGBO, KAJKMBBABGJ) == 0x20, "CFDKLPEAGBO.KAJKMBBABGJ offset mismatch");
static_assert(offsetof(CFDKLPEAGBO, JEHKEIEAFFP) == 0x28, "CFDKLPEAGBO.JEHKEIEAFFP offset mismatch");
static_assert(offsetof(CFDKLPEAGBO, JBCFPAEELBL) == 0x30, "CFDKLPEAGBO.JBCFPAEELBL offset mismatch");
static_assert(offsetof(CFDKLPEAGBO, FKBALPLGOEC) == 0x34, "CFDKLPEAGBO.FKBALPLGOEC offset mismatch");
static_assert(offsetof(CFDKLPEAGBO, NKPKPNKBBAP) == 0x38, "CFDKLPEAGBO.NKPKPNKBBAP offset mismatch");
static_assert(offsetof(CFDKLPEAGBO, NPGEBGGFHFG) == 0x3C, "CFDKLPEAGBO.NPGEBGGFHFG offset mismatch");
static_assert(offsetof(CFDKLPEAGBO, KHAPPPBDEEE) == 0x40, "CFDKLPEAGBO.KHAPPPBDEEE offset mismatch");
static_assert(offsetof(CFDKLPEAGBO, PNMMOEFLFBH) == 0x44, "CFDKLPEAGBO.PNMMOEFLFBH offset mismatch");
UNITYSDK_DIAG_POP
