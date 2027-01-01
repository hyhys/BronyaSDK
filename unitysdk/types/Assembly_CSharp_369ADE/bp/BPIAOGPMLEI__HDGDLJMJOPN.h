#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPIAOGPMLEI_HDGDLJMJOPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD15C410)

namespace offsets {
struct BPIAOGPMLEI__HDGDLJMJOPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75019u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_NKELNPKIIHF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15C410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPIAOGPMLEI__HDGDLJMJOPN_TypeDefinitionIndex = 75019u;
#pragma pack(push, 1)
class BPIAOGPMLEI__HDGDLJMJOPN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::Boolean NKELNPKIIHF; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIAOGPMLEI_HDGDLJMJOPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIAOGPMLEI_HDGDLJMJOPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPIAOGPMLEI__HDGDLJMJOPN) == 0x20, "BPIAOGPMLEI__HDGDLJMJOPN size mismatch");
static_assert(offsetof(BPIAOGPMLEI__HDGDLJMJOPN, GGKGFABFGFE) == 0x10, "BPIAOGPMLEI__HDGDLJMJOPN.GGKGFABFGFE offset mismatch");
static_assert(offsetof(BPIAOGPMLEI__HDGDLJMJOPN, NKELNPKIIHF) == 0x18, "BPIAOGPMLEI__HDGDLJMJOPN.NKELNPKIIHF offset mismatch");
UNITYSDK_DIAG_POP
