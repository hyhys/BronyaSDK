#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GCNBOLCBKNB_CTOR_OFFSET UNITYSDK_OFFSET(0x3078470)
#define GCNBOLCBKNB_ICDIPLCJHGP_OFFSET UNITYSDK_OFFSET(0x3078510)

namespace offsets {
struct GCNBOLCBKNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59372u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x8u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3078470u;
    static constexpr ::std::uintptr_t kRva_ICDIPLCJHGP = 0x3078510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCNBOLCBKNB_TypeDefinitionIndex = 59372u;
#pragma pack(push, 1)
struct GCNBOLCBKNB {
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x0
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x8
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x14
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3078470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNBOLCBKNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNBOLCBKNB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICDIPLCJHGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICDIPLCJHGP { static constexpr ::std::uintptr_t rva = 0x3078510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICDIPLCJHGP"; using Fn = Fn_ICDIPLCJHGP; };
    ::System::Void ICDIPLCJHGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNBOLCBKNB_ICDIPLCJHGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNBOLCBKNB_ICDIPLCJHGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCNBOLCBKNB) == 0x28, "GCNBOLCBKNB size mismatch");
static_assert(offsetof(GCNBOLCBKNB, GGKGFABFGFE) == 0x0, "GCNBOLCBKNB.GGKGFABFGFE offset mismatch");
static_assert(offsetof(GCNBOLCBKNB, BBFOLEOPPPL) == 0x8, "GCNBOLCBKNB.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(GCNBOLCBKNB, NMELCPIOKNO) == 0x14, "GCNBOLCBKNB.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
