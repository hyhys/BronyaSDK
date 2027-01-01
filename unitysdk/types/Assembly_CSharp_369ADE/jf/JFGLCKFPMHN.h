#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFGLCKFPMHN_CTOR_OFFSET UNITYSDK_OFFSET(0xC079B70)

namespace offsets {
struct JFGLCKFPMHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58762u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_APDMBOFHCAI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC079B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFGLCKFPMHN_TypeDefinitionIndex = 58762u;
#pragma pack(push, 1)
class JFGLCKFPMHN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::UInt32 APDMBOFHCAI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC079B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFGLCKFPMHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFGLCKFPMHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFGLCKFPMHN) == 0x20, "JFGLCKFPMHN size mismatch");
static_assert(offsetof(JFGLCKFPMHN, GGKGFABFGFE) == 0x10, "JFGLCKFPMHN.GGKGFABFGFE offset mismatch");
static_assert(offsetof(JFGLCKFPMHN, APDMBOFHCAI) == 0x18, "JFGLCKFPMHN.APDMBOFHCAI offset mismatch");
UNITYSDK_DIAG_POP
