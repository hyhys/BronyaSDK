#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOGLEMMMDAC_ALEMACGPADN_CTOR_OFFSET UNITYSDK_OFFSET(0xD141D50)

namespace offsets {
struct BOGLEMMMDAC__ALEMACGPADN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73059u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBMPMMMJGGC = 0x10u;
    static constexpr ::std::size_t kField_MODHBNJHAEP = 0x18u;
    static constexpr ::std::size_t kField_BDIAMMKNGLA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD141D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOGLEMMMDAC__ALEMACGPADN_TypeDefinitionIndex = 73059u;
#pragma pack(push, 1)
class BOGLEMMMDAC__ALEMACGPADN : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector4>* MBMPMMMJGGC; // 0x10
    ::Il2CppList<::UnityEngine::Vector4>* MODHBNJHAEP; // 0x18
    ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* BDIAMMKNGLA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD141D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOGLEMMMDAC_ALEMACGPADN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOGLEMMMDAC_ALEMACGPADN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOGLEMMMDAC__ALEMACGPADN) == 0x28, "BOGLEMMMDAC__ALEMACGPADN size mismatch");
static_assert(offsetof(BOGLEMMMDAC__ALEMACGPADN, MBMPMMMJGGC) == 0x10, "BOGLEMMMDAC__ALEMACGPADN.MBMPMMMJGGC offset mismatch");
static_assert(offsetof(BOGLEMMMDAC__ALEMACGPADN, MODHBNJHAEP) == 0x18, "BOGLEMMMDAC__ALEMACGPADN.MODHBNJHAEP offset mismatch");
static_assert(offsetof(BOGLEMMMDAC__ALEMACGPADN, BDIAMMKNGLA) == 0x20, "BOGLEMMMDAC__ALEMACGPADN.BDIAMMKNGLA offset mismatch");
UNITYSDK_DIAG_POP
