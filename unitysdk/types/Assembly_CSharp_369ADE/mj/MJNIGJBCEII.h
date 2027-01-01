#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFGENDDOCJJ.h"

#define MJNIGJBCEII_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B8460)
#define MJNIGJBCEII_GEOAKBLMIEG_OFFSET UNITYSDK_OFFSET(0xC9B8520)

namespace offsets {
struct MJNIGJBCEII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58057u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLPDMHBMOKN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B8460u;
    static constexpr ::std::uintptr_t kRva_GEOAKBLMIEG = 0xC9B8520u;
    static constexpr int kSlot_GEOAKBLMIEG = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJNIGJBCEII_TypeDefinitionIndex = 58057u;
#pragma pack(push, 1)
class MJNIGJBCEII : public ::NFGENDDOCJJ {
public:
    using u_u_c_u_DisplayClass1_0 = ::MJNIGJBCEII__u_u_c_u_DisplayClass1_0;
    ::ACNFHAKPMIK* MLPDMHBMOKN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ACNFHAKPMIK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::ACNFHAKPMIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNIGJBCEII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ACNFHAKPMIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNIGJBCEII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GEOAKBLMIEG = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_GEOAKBLMIEG { static constexpr ::std::uintptr_t rva = 0xC9B8520u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GEOAKBLMIEG"; using Fn = Fn_GEOAKBLMIEG; };
    ::System::Void GEOAKBLMIEG(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJNIGJBCEII_GEOAKBLMIEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJNIGJBCEII_GEOAKBLMIEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GEOAKBLMIEG(::RPG::Client::MonoEffect* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJNIGJBCEII) == 0x40, "MJNIGJBCEII size mismatch");
static_assert(offsetof(MJNIGJBCEII, MLPDMHBMOKN) == 0x38, "MJNIGJBCEII.MLPDMHBMOKN offset mismatch");
UNITYSDK_DIAG_POP
