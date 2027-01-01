#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nf/NFGENDDOCJJ.h"

#define GMFEEACGAJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1756D480)
#define GMFEEACGAJI_GEOAKBLMIEG_OFFSET UNITYSDK_OFFSET(0x1756D530)

namespace offsets {
struct GMFEEACGAJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58098u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDMEGIFHMGN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1756D480u;
    static constexpr ::std::uintptr_t kRva_GEOAKBLMIEG = 0x1756D530u;
    static constexpr int kSlot_GEOAKBLMIEG = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMFEEACGAJI_TypeDefinitionIndex = 58098u;
#pragma pack(push, 1)
class GMFEEACGAJI : public ::NFGENDDOCJJ {
public:
    ::RPG::GameCore::TriggerSDFTextEffect* EDMEGIFHMGN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerSDFTextEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1756D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerSDFTextEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFEEACGAJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerSDFTextEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFEEACGAJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GEOAKBLMIEG = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_GEOAKBLMIEG { static constexpr ::std::uintptr_t rva = 0x1756D530u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GEOAKBLMIEG"; using Fn = Fn_GEOAKBLMIEG; };
    ::System::Void GEOAKBLMIEG(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFEEACGAJI_GEOAKBLMIEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFEEACGAJI_GEOAKBLMIEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GEOAKBLMIEG(::RPG::Client::MonoEffect* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMFEEACGAJI) == 0x40, "GMFEEACGAJI size mismatch");
static_assert(offsetof(GMFEEACGAJI, EDMEGIFHMGN) == 0x38, "GMFEEACGAJI.EDMEGIFHMGN offset mismatch");
UNITYSDK_DIAG_POP
