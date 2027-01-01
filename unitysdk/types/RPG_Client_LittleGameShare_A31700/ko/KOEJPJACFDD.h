#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/te/TeamTowersBrickModifierType.h"

#define KOEJPJACFDD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E2AB0)

namespace offsets {
struct KOEJPJACFDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38763u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLOPONOMFBD = 0x10u;
    static constexpr ::std::size_t kField_JMNJLFACCLM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E2AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOEJPJACFDD_TypeDefinitionIndex = 38763u;
#pragma pack(push, 1)
class KOEJPJACFDD : public ::Il2CppObject {
public:
    ::BMFJFABKKFE* BLOPONOMFBD; // 0x10
    ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickModifierType JMNJLFACCLM; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOEJPJACFDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOEJPJACFDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOEJPJACFDD) == 0x20, "KOEJPJACFDD size mismatch");
static_assert(offsetof(KOEJPJACFDD, BLOPONOMFBD) == 0x10, "KOEJPJACFDD.BLOPONOMFBD offset mismatch");
static_assert(offsetof(KOEJPJACFDD, JMNJLFACCLM) == 0x18, "KOEJPJACFDD.JMNJLFACCLM offset mismatch");
UNITYSDK_DIAG_POP
