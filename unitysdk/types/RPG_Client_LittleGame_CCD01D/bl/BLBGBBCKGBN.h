#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLBGBBCKGBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88B0C0)

namespace offsets {
struct BLBGBBCKGBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44949u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_IPNDHJDECDM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88B0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLBGBBCKGBN_TypeDefinitionIndex = 44949u;
#pragma pack(push, 1)
class BLBGBBCKGBN : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimTriggerEventEmitterConfig* EABKOHGCHFP; // 0x10
    ::System::Int32 IPNDHJDECDM; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLBGBBCKGBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLBGBBCKGBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLBGBBCKGBN) == 0x20, "BLBGBBCKGBN size mismatch");
static_assert(offsetof(BLBGBBCKGBN, EABKOHGCHFP) == 0x10, "BLBGBBCKGBN.EABKOHGCHFP offset mismatch");
static_assert(offsetof(BLBGBBCKGBN, IPNDHJDECDM) == 0x18, "BLBGBBCKGBN.IPNDHJDECDM offset mismatch");
UNITYSDK_DIAG_POP
