#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSBEHAVIOR_LLOPNELAIGC_CTOR_OFFSET UNITYSDK_OFFSET(0xF701CA0)
#define RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSBEHAVIOR_LLOPNELAIGC_MILOJPIDFBJ_OFFSET UNITYSDK_OFFSET(0xF706C10)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73409u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHPGEHKFABM = 0x10u;
    static constexpr ::std::size_t kField_LFMEKFKILBC = 0x18u;
    static constexpr ::std::size_t kField_DCCKCNLNKDG = 0x20u;
    static constexpr ::std::size_t kField_EIGMMFGILLJ = 0x38u;
    static constexpr ::std::size_t kField_ELLLBPMKMCE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF701CA0u;
    static constexpr ::std::uintptr_t kRva_MILOJPIDFBJ = 0xF706C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC_TypeDefinitionIndex = 73409u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC : public ::Il2CppObject {
public:
    ::RPG::CustomRP::CustomAdditionalLightData* OHPGEHKFABM; // 0x10
    ::UnityEngine::Light* LFMEKFKILBC; // 0x18
    ::UnityEngine::Bounds DCCKCNLNKDG; // 0x20
    ::System::Single EIGMMFGILLJ; // 0x38
    ::System::Boolean ELLLBPMKMCE; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF701CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Light* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSBEHAVIOR_LLOPNELAIGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSBEHAVIOR_LLOPNELAIGC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MILOJPIDFBJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MILOJPIDFBJ { static constexpr ::std::uintptr_t rva = 0xF706C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILOJPIDFBJ"; using Fn = Fn_MILOJPIDFBJ; };
    ::System::Void MILOJPIDFBJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSBEHAVIOR_LLOPNELAIGC_MILOJPIDFBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSLIGHTSBEHAVIOR_LLOPNELAIGC_MILOJPIDFBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC) == 0x40, "TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC, OHPGEHKFABM) == 0x10, "TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC.OHPGEHKFABM offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC, LFMEKFKILBC) == 0x18, "TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC.LFMEKFKILBC offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC, DCCKCNLNKDG) == 0x20, "TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC.DCCKCNLNKDG offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC, EIGMMFGILLJ) == 0x38, "TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC.EIGMMFGILLJ offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC, ELLLBPMKMCE) == 0x3C, "TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC.ELLLBPMKMCE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
