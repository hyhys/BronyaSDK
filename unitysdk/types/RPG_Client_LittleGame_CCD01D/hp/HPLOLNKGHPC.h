#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPLOLNKGHPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2F1B0)

namespace offsets {
struct HPLOLNKGHPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44939u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMEPPAACPML = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB2F1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPLOLNKGHPC_TypeDefinitionIndex = 44939u;
#pragma pack(push, 1)
class HPLOLNKGHPC : public ::Il2CppObject {
public:
    ::System::Boolean MMEPPAACPML; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB2F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLOLNKGHPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLOLNKGHPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPLOLNKGHPC) == 0x18, "HPLOLNKGHPC size mismatch");
static_assert(offsetof(HPLOLNKGHPC, MMEPPAACPML) == 0x10, "HPLOLNKGHPC.MMEPPAACPML offset mismatch");
UNITYSDK_DIAG_POP
