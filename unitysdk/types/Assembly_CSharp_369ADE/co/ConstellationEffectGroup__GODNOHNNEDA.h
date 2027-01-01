#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CONSTELLATIONEFFECTGROUP_GODNOHNNEDA_CTOR_OFFSET UNITYSDK_OFFSET(0xF59DCE0)
#define CONSTELLATIONEFFECTGROUP_GODNOHNNEDA_IGHHHOJGNAH_OFFSET UNITYSDK_OFFSET(0xF59DCF0)
#define CONSTELLATIONEFFECTGROUP_GODNOHNNEDA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF59D840)

namespace offsets {
struct ConstellationEffectGroup__GODNOHNNEDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49206u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEOOFDAGECM = 0x10u;
    static constexpr ::std::size_t kField_NCKJLELFNMM = 0x18u;
    static constexpr ::std::size_t kField_JJBOJONHNHJ = 0x20u;
    static constexpr ::std::size_t kField_JODPHBJFOPL = 0x24u;
    static constexpr ::std::size_t kField_NIHLNAFJGLE = 0x28u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x34u;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF59DCE0u;
    static constexpr ::std::uintptr_t kRva_IGHHHOJGNAH = 0xF59DCF0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF59D840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstellationEffectGroup__GODNOHNNEDA_TypeDefinitionIndex = 49206u;
#pragma pack(push, 1)
class ConstellationEffectGroup__GODNOHNNEDA : public ::Il2CppObject {
public:
    ::ConstellationEffectGroup__ConstellationAnchor* OEOOFDAGECM; // 0x10
    ::UnityEngine::GameObject* NCKJLELFNMM; // 0x18
    ::System::Single JJBOJONHNHJ; // 0x20
    ::System::Single JODPHBJFOPL; // 0x24
    ::UnityEngine::Vector3 NIHLNAFJGLE; // 0x28
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x34
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF59DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_GODNOHNNEDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_GODNOHNNEDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGHHHOJGNAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHHHOJGNAH { static constexpr ::std::uintptr_t rva = 0xF59DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHHHOJGNAH"; using Fn = Fn_IGHHHOJGNAH; };
    ::System::Void IGHHHOJGNAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_GODNOHNNEDA_IGHHHOJGNAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_GODNOHNNEDA_IGHHHOJGNAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF59D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTELLATIONEFFECTGROUP_GODNOHNNEDA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTELLATIONEFFECTGROUP_GODNOHNNEDA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstellationEffectGroup__GODNOHNNEDA) == 0x50, "ConstellationEffectGroup__GODNOHNNEDA size mismatch");
static_assert(offsetof(ConstellationEffectGroup__GODNOHNNEDA, OEOOFDAGECM) == 0x10, "ConstellationEffectGroup__GODNOHNNEDA.OEOOFDAGECM offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__GODNOHNNEDA, NCKJLELFNMM) == 0x18, "ConstellationEffectGroup__GODNOHNNEDA.NCKJLELFNMM offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__GODNOHNNEDA, JJBOJONHNHJ) == 0x20, "ConstellationEffectGroup__GODNOHNNEDA.JJBOJONHNHJ offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__GODNOHNNEDA, JODPHBJFOPL) == 0x24, "ConstellationEffectGroup__GODNOHNNEDA.JODPHBJFOPL offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__GODNOHNNEDA, NIHLNAFJGLE) == 0x28, "ConstellationEffectGroup__GODNOHNNEDA.NIHLNAFJGLE offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__GODNOHNNEDA, DLKMKNFJLIK) == 0x34, "ConstellationEffectGroup__GODNOHNNEDA.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(ConstellationEffectGroup__GODNOHNNEDA, PGJJCGGBCKK) == 0x40, "ConstellationEffectGroup__GODNOHNNEDA.PGJJCGGBCKK offset mismatch");
UNITYSDK_DIAG_POP
