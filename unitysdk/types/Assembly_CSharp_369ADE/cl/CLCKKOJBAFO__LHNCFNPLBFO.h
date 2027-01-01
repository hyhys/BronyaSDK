#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLCKKOJBAFO_LHNCFNPLBFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED49000)

namespace offsets {
struct CLCKKOJBAFO__LHNCFNPLBFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75001u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED49000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLCKKOJBAFO__LHNCFNPLBFO_TypeDefinitionIndex = 75001u;
#pragma pack(push, 1)
class CLCKKOJBAFO__LHNCFNPLBFO : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED49000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLCKKOJBAFO_LHNCFNPLBFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLCKKOJBAFO_LHNCFNPLBFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLCKKOJBAFO__LHNCFNPLBFO) == 0x18, "CLCKKOJBAFO__LHNCFNPLBFO size mismatch");
static_assert(offsetof(CLCKKOJBAFO__LHNCFNPLBFO, GGKGFABFGFE) == 0x10, "CLCKKOJBAFO__LHNCFNPLBFO.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
