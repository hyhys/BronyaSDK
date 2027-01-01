#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNMGOHJBADH_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E5590)

namespace offsets {
struct KNMGOHJBADH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66124u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMDNAKNDANP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E5590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNMGOHJBADH_TypeDefinitionIndex = 66124u;
#pragma pack(push, 1)
class KNMGOHJBADH : public ::Il2CppObject {
public:
    ::System::UInt32 EMDNAKNDANP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNMGOHJBADH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNMGOHJBADH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNMGOHJBADH) == 0x18, "KNMGOHJBADH size mismatch");
static_assert(offsetof(KNMGOHJBADH, EMDNAKNDANP) == 0x10, "KNMGOHJBADH.EMDNAKNDANP offset mismatch");
UNITYSDK_DIAG_POP
