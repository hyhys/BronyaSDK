#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBEIPJKFPBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B5DE0)

namespace offsets {
struct JBEIPJKFPBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38114u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEMMNAKHFJA = 0x10u;
    static constexpr ::std::size_t kField_BICMANNANOJ = 0x18u;
    static constexpr ::std::size_t kField_HOOIKGPJNCJ = 0x20u;
    static constexpr ::std::size_t kField_GFDGDOANOLL = 0x28u;
    static constexpr ::std::size_t kField_IJBKLECDMGO = 0x2Cu;
    static constexpr ::std::size_t kField_CBPNPDMLJDG = 0x30u;
    static constexpr ::std::size_t kField_FIMKHNIIOFL = 0x34u;
    static constexpr ::std::size_t kField_PHOOCPAABKD = 0x38u;
    static constexpr ::std::size_t kField_KNKMNIGCDPD = 0x3Cu;
    static constexpr ::std::size_t kField_BDHNMIILMPG = 0x40u;
    static constexpr ::std::size_t kField_DNKOCPEJHHD = 0x44u;
    static constexpr ::std::size_t kField_PPOPFNPICJA = 0x48u;
    static constexpr ::std::size_t kField_EPPOFELEOHI = 0x4Cu;
    static constexpr ::std::size_t kField_OFGCKLLGOLO = 0x50u;
    static constexpr ::std::size_t kField_NDIFKOKFIIP = 0x54u;
    static constexpr ::std::size_t kField_EDEGDPJOPOO = 0x58u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B5DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBEIPJKFPBI_TypeDefinitionIndex = 38114u;
#pragma pack(push, 1)
class JBEIPJKFPBI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* AEMMNAKHFJA; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* BICMANNANOJ; // 0x18
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* HOOIKGPJNCJ; // 0x20
    ::System::Int32 GFDGDOANOLL; // 0x28
    ::System::Int32 IJBKLECDMGO; // 0x2C
    ::System::Int32 CBPNPDMLJDG; // 0x30
    ::System::Int32 FIMKHNIIOFL; // 0x34
    ::System::Int32 PHOOCPAABKD; // 0x38
    ::System::Int32 KNKMNIGCDPD; // 0x3C
    ::System::Int32 BDHNMIILMPG; // 0x40
    ::System::Int32 DNKOCPEJHHD; // 0x44
    ::System::Int32 PPOPFNPICJA; // 0x48
    ::System::Int32 EPPOFELEOHI; // 0x4C
    ::System::Int32 OFGCKLLGOLO; // 0x50
    ::System::Int32 NDIFKOKFIIP; // 0x54
    ::System::Int32 EDEGDPJOPOO; // 0x58
    ::System::Int32 PMIEAEGJNMJ; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBEIPJKFPBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBEIPJKFPBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBEIPJKFPBI) == 0x60, "JBEIPJKFPBI size mismatch");
static_assert(offsetof(JBEIPJKFPBI, AEMMNAKHFJA) == 0x10, "JBEIPJKFPBI.AEMMNAKHFJA offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, BICMANNANOJ) == 0x18, "JBEIPJKFPBI.BICMANNANOJ offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, HOOIKGPJNCJ) == 0x20, "JBEIPJKFPBI.HOOIKGPJNCJ offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, GFDGDOANOLL) == 0x28, "JBEIPJKFPBI.GFDGDOANOLL offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, IJBKLECDMGO) == 0x2C, "JBEIPJKFPBI.IJBKLECDMGO offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, CBPNPDMLJDG) == 0x30, "JBEIPJKFPBI.CBPNPDMLJDG offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, FIMKHNIIOFL) == 0x34, "JBEIPJKFPBI.FIMKHNIIOFL offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, PHOOCPAABKD) == 0x38, "JBEIPJKFPBI.PHOOCPAABKD offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, KNKMNIGCDPD) == 0x3C, "JBEIPJKFPBI.KNKMNIGCDPD offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, BDHNMIILMPG) == 0x40, "JBEIPJKFPBI.BDHNMIILMPG offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, DNKOCPEJHHD) == 0x44, "JBEIPJKFPBI.DNKOCPEJHHD offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, PPOPFNPICJA) == 0x48, "JBEIPJKFPBI.PPOPFNPICJA offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, EPPOFELEOHI) == 0x4C, "JBEIPJKFPBI.EPPOFELEOHI offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, OFGCKLLGOLO) == 0x50, "JBEIPJKFPBI.OFGCKLLGOLO offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, NDIFKOKFIIP) == 0x54, "JBEIPJKFPBI.NDIFKOKFIIP offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, EDEGDPJOPOO) == 0x58, "JBEIPJKFPBI.EDEGDPJOPOO offset mismatch");
static_assert(offsetof(JBEIPJKFPBI, PMIEAEGJNMJ) == 0x5C, "JBEIPJKFPBI.PMIEAEGJNMJ offset mismatch");
UNITYSDK_DIAG_POP
