#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGLKBENGOIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD14E0)
#define AGLKBENGOIA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECD1340)

namespace offsets {
struct AGLKBENGOIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11324u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAJMHNDBFAF = 0x10u;
    static constexpr ::std::size_t kField_IMDPJFEGIDF = 0x18u;
    static constexpr ::std::size_t kField_PKMBNEBAGFG = 0x1Cu;
    static constexpr ::std::size_t kField_BDGPDCKLFNF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECD14E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECD1340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGLKBENGOIA_TypeDefinitionIndex = 11324u;
#pragma pack(push, 1)
class AGLKBENGOIA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* JAJMHNDBFAF; // 0x10
    ::System::UInt32 IMDPJFEGIDF; // 0x18
    ::System::UInt32 PKMBNEBAGFG; // 0x1C
    ::System::UInt32 BDGPDCKLFNF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECD14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLKBENGOIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLKBENGOIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AGLKBENGOIA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECD1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AGLKBENGOIA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGLKBENGOIA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGLKBENGOIA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGLKBENGOIA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGLKBENGOIA) == 0x28, "AGLKBENGOIA size mismatch");
static_assert(offsetof(AGLKBENGOIA, JAJMHNDBFAF) == 0x10, "AGLKBENGOIA.JAJMHNDBFAF offset mismatch");
static_assert(offsetof(AGLKBENGOIA, IMDPJFEGIDF) == 0x18, "AGLKBENGOIA.IMDPJFEGIDF offset mismatch");
static_assert(offsetof(AGLKBENGOIA, PKMBNEBAGFG) == 0x1C, "AGLKBENGOIA.PKMBNEBAGFG offset mismatch");
static_assert(offsetof(AGLKBENGOIA, BDGPDCKLFNF) == 0x20, "AGLKBENGOIA.BDGPDCKLFNF offset mismatch");
UNITYSDK_DIAG_POP
