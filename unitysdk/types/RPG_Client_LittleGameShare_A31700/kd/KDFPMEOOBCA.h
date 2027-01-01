#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDFPMEOOBCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D3770)

namespace offsets {
struct KDFPMEOOBCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37795u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPIDLCCPPNI = 0x10u;
    static constexpr ::std::size_t kField_EHOIKFCAIKP = 0x14u;
    static constexpr ::std::size_t kField_OHFGACAOOJI = 0x18u;
    static constexpr ::std::size_t kField_PDOPIECLDBM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D3770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDFPMEOOBCA_TypeDefinitionIndex = 37795u;
#pragma pack(push, 1)
class KDFPMEOOBCA : public ::Il2CppObject {
public:
    ::System::Single NPIDLCCPPNI; // 0x10
    ::System::Single EHOIKFCAIKP; // 0x14
    ::System::Single OHFGACAOOJI; // 0x18
    ::System::Single PDOPIECLDBM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFPMEOOBCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFPMEOOBCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDFPMEOOBCA) == 0x20, "KDFPMEOOBCA size mismatch");
static_assert(offsetof(KDFPMEOOBCA, NPIDLCCPPNI) == 0x10, "KDFPMEOOBCA.NPIDLCCPPNI offset mismatch");
static_assert(offsetof(KDFPMEOOBCA, EHOIKFCAIKP) == 0x14, "KDFPMEOOBCA.EHOIKFCAIKP offset mismatch");
static_assert(offsetof(KDFPMEOOBCA, OHFGACAOOJI) == 0x18, "KDFPMEOOBCA.OHFGACAOOJI offset mismatch");
static_assert(offsetof(KDFPMEOOBCA, PDOPIECLDBM) == 0x1C, "KDFPMEOOBCA.PDOPIECLDBM offset mismatch");
UNITYSDK_DIAG_POP
