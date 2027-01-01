#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMIMBOJCACI_CTOR_OFFSET UNITYSDK_OFFSET(0xD02CEA0)
#define OMIMBOJCACI_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xD02CE50)

namespace offsets {
struct OMIMBOJCACI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65768u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCGHDCMBLFH = 0x10u;
    static constexpr ::std::size_t kField_PDMEGKJAHOA = 0x18u;
    static constexpr ::std::size_t kField_HOMMGNHELHC = 0x20u;
    static constexpr ::std::size_t kField_LFFCFHLMHOE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD02CEA0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xD02CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMIMBOJCACI_TypeDefinitionIndex = 65768u;
#pragma pack(push, 1)
class OMIMBOJCACI : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* KCGHDCMBLFH; // 0x10
    ::Il2CppList<::System::UInt32>* PDMEGKJAHOA; // 0x18
    ::System::UInt32 HOMMGNHELHC; // 0x20
    ::System::UInt32 LFFCFHLMHOE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD02CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIMBOJCACI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIMBOJCACI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xD02CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMIMBOJCACI_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMIMBOJCACI_PKADDEPKJFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMIMBOJCACI) == 0x28, "OMIMBOJCACI size mismatch");
static_assert(offsetof(OMIMBOJCACI, KCGHDCMBLFH) == 0x10, "OMIMBOJCACI.KCGHDCMBLFH offset mismatch");
static_assert(offsetof(OMIMBOJCACI, PDMEGKJAHOA) == 0x18, "OMIMBOJCACI.PDMEGKJAHOA offset mismatch");
static_assert(offsetof(OMIMBOJCACI, HOMMGNHELHC) == 0x20, "OMIMBOJCACI.HOMMGNHELHC offset mismatch");
static_assert(offsetof(OMIMBOJCACI, LFFCFHLMHOE) == 0x24, "OMIMBOJCACI.LFFCFHLMHOE offset mismatch");
UNITYSDK_DIAG_POP
