#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIBBAFBGJJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB2B70)

namespace offsets {
struct IIBBAFBGJJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43871u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLIIBKFEMFE = 0x10u;
    static constexpr ::std::size_t kField_FDHPGMENKCD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB2B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIBBAFBGJJP_TypeDefinitionIndex = 43871u;
#pragma pack(push, 1)
class IIBBAFBGJJP : public ::Il2CppObject {
public:
    ::std::uint8_t GLIIBKFEMFE[0xC]; // 0x10 (opaque: System.Nullable<System.ValueTuple<System.UInt32, System.UInt32>>)
    ::std::uint8_t FDHPGMENKCD[0xC]; // 0x1C (opaque: System.Nullable<System.ValueTuple<System.UInt32, System.UInt32>>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBBAFBGJJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBBAFBGJJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIBBAFBGJJP) == 0x28, "IIBBAFBGJJP size mismatch");
static_assert(offsetof(IIBBAFBGJJP, GLIIBKFEMFE) == 0x10, "IIBBAFBGJJP.GLIIBKFEMFE offset mismatch");
static_assert(offsetof(IIBBAFBGJJP, FDHPGMENKCD) == 0x1C, "IIBBAFBGJJP.FDHPGMENKCD offset mismatch");
UNITYSDK_DIAG_POP
