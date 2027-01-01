#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKOOAIOBGHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC143D90)

namespace offsets {
struct JKOOAIOBGHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81635u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKLOGGLELCG = 0x10u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x18u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x20u;
    static constexpr ::std::size_t kField_DMMIBAMEFEI = 0x28u;
    static constexpr ::std::size_t kField_BKDIICHMLFM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC143D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKOOAIOBGHP_TypeDefinitionIndex = 81635u;
#pragma pack(push, 1)
class JKOOAIOBGHP : public ::Il2CppObject {
public:
    ::LPHINGPIEAJ* EKLOGGLELCG; // 0x10
    ::FEFLMKBBDLO* MIAJNJNECOG; // 0x18
    ::MBJGGCCKIOC* EABKOHGCHFP; // 0x20
    ::Il2CppObject* DMMIBAMEFEI; // 0x28
    ::System::Int32 BKDIICHMLFM; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC143D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKOOAIOBGHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKOOAIOBGHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKOOAIOBGHP) == 0x38, "JKOOAIOBGHP size mismatch");
static_assert(offsetof(JKOOAIOBGHP, EKLOGGLELCG) == 0x10, "JKOOAIOBGHP.EKLOGGLELCG offset mismatch");
static_assert(offsetof(JKOOAIOBGHP, MIAJNJNECOG) == 0x18, "JKOOAIOBGHP.MIAJNJNECOG offset mismatch");
static_assert(offsetof(JKOOAIOBGHP, EABKOHGCHFP) == 0x20, "JKOOAIOBGHP.EABKOHGCHFP offset mismatch");
static_assert(offsetof(JKOOAIOBGHP, DMMIBAMEFEI) == 0x28, "JKOOAIOBGHP.DMMIBAMEFEI offset mismatch");
static_assert(offsetof(JKOOAIOBGHP, BKDIICHMLFM) == 0x30, "JKOOAIOBGHP.BKDIICHMLFM offset mismatch");
UNITYSDK_DIAG_POP
