#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPKCGMGFJAD_CTOR_OFFSET UNITYSDK_OFFSET(0x144E30E0)
#define DPKCGMGFJAD_ODGBJHIDJKD_OFFSET UNITYSDK_OFFSET(0x144E2FD0)

namespace offsets {
struct DPKCGMGFJAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144E30E0u;
    static constexpr ::std::uintptr_t kRva_ODGBJHIDJKD = 0x144E2FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPKCGMGFJAD_TypeDefinitionIndex = 71422u;
#pragma pack(push, 1)
class DPKCGMGFJAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144E30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKCGMGFJAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKCGMGFJAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODGBJHIDJKD = ::OIHNAJFFFKB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ODGBJHIDJKD { static constexpr ::std::uintptr_t rva = 0x144E2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODGBJHIDJKD"; using Fn = Fn_ODGBJHIDJKD; };
    ::OIHNAJFFFKB* ODGBJHIDJKD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKCGMGFJAD_ODGBJHIDJKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIHNAJFFFKB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKCGMGFJAD_ODGBJHIDJKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPKCGMGFJAD) == 0x10, "DPKCGMGFJAD size mismatch");
UNITYSDK_DIAG_POP
