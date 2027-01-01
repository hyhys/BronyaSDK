#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBCNMFPCNKH_CTOR_OFFSET UNITYSDK_OFFSET(0xC880BB0)

namespace offsets {
struct MBCNMFPCNKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59971u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x10u;
    static constexpr ::std::size_t kField_GJIJNGAMIGH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC880BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBCNMFPCNKH_TypeDefinitionIndex = 59971u;
#pragma pack(push, 1)
class MBCNMFPCNKH : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedModifierInstance* EAEJGPLLGMI; // 0x10
    ::KFELGAIGHAP* GJIJNGAMIGH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC880BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBCNMFPCNKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBCNMFPCNKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBCNMFPCNKH) == 0x20, "MBCNMFPCNKH size mismatch");
static_assert(offsetof(MBCNMFPCNKH, EAEJGPLLGMI) == 0x10, "MBCNMFPCNKH.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(MBCNMFPCNKH, GJIJNGAMIGH) == 0x18, "MBCNMFPCNKH.GJIJNGAMIGH offset mismatch");
UNITYSDK_DIAG_POP
