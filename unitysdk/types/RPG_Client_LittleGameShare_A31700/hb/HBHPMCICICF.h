#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/of/OFJHHGBDJHM.h"

#define HBHPMCICICF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E628D40)

namespace offsets {
struct HBHPMCICICF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38122u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBGLIGGOIEK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E628D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBHPMCICICF_TypeDefinitionIndex = 38122u;
#pragma pack(push, 1)
class HBHPMCICICF : public ::OFJHHGBDJHM {
public:
    ::PLAJONHLDJN* IBGLIGGOIEK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E628D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IJFIHJJPHNA* a1, ::BPHJOOGJPKD* a2, ::AIMNKMEFBKE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBHPMCICICF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBHPMCICICF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBHPMCICICF) == 0x38, "HBHPMCICICF size mismatch");
static_assert(offsetof(HBHPMCICICF, IBGLIGGOIEK) == 0x30, "HBHPMCICICF.IBGLIGGOIEK offset mismatch");
UNITYSDK_DIAG_POP
