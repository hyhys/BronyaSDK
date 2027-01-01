#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIODADALNHA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC95AC0)

namespace offsets {
struct NIODADALNHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58653u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKCKMCDGCGK = 0x10u;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC95AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIODADALNHA_TypeDefinitionIndex = 58653u;
#pragma pack(push, 1)
class NIODADALNHA : public ::Il2CppObject {
public:
    ::System::UInt32 KKCKMCDGCGK; // 0x10
    ::System::UInt32 MBCACNKDMFG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC95AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIODADALNHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIODADALNHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIODADALNHA) == 0x18, "NIODADALNHA size mismatch");
static_assert(offsetof(NIODADALNHA, KKCKMCDGCGK) == 0x10, "NIODADALNHA.KKCKMCDGCGK offset mismatch");
static_assert(offsetof(NIODADALNHA, MBCACNKDMFG) == 0x14, "NIODADALNHA.MBCACNKDMFG offset mismatch");
UNITYSDK_DIAG_POP
