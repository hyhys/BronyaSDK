#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNBBDOGAMJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1786A590)
#define HNBBDOGAMJG_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0x1786A5A0)

namespace offsets {
struct HNBBDOGAMJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64897u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKBJADHDHFO = 0x10u;
    static constexpr ::std::size_t kField_CAKDGCACICI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1786A590u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0x1786A5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNBBDOGAMJG_TypeDefinitionIndex = 64897u;
#pragma pack(push, 1)
class HNBBDOGAMJG : public ::Il2CppObject {
public:
    ::ILPPBGLJABD* FKBJADHDHFO; // 0x10
    ::PMNODEHAEDC* CAKDGCACICI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1786A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ILPPBGLJABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNBBDOGAMJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNBBDOGAMJG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::PMNODEHAEDC*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0x1786A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::PMNODEHAEDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNBBDOGAMJG_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMNODEHAEDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNBBDOGAMJG_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNBBDOGAMJG) == 0x20, "HNBBDOGAMJG size mismatch");
static_assert(offsetof(HNBBDOGAMJG, FKBJADHDHFO) == 0x10, "HNBBDOGAMJG.FKBJADHDHFO offset mismatch");
static_assert(offsetof(HNBBDOGAMJG, CAKDGCACICI) == 0x18, "HNBBDOGAMJG.CAKDGCACICI offset mismatch");
UNITYSDK_DIAG_POP
