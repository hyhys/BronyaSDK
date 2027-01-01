#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDAHPOMCBFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E885FE0)

namespace offsets {
struct BDAHPOMCBFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45596u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKPKPNKBBAP = 0x10u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E885FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDAHPOMCBFF_TypeDefinitionIndex = 45596u;
#pragma pack(push, 1)
class BDAHPOMCBFF : public ::Il2CppObject {
public:
    ::System::Int32 NKPKPNKBBAP; // 0x10
    ::System::Int32 HBAMPJPOOLM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E885FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDAHPOMCBFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDAHPOMCBFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDAHPOMCBFF) == 0x18, "BDAHPOMCBFF size mismatch");
static_assert(offsetof(BDAHPOMCBFF, NKPKPNKBBAP) == 0x10, "BDAHPOMCBFF.NKPKPNKBBAP offset mismatch");
static_assert(offsetof(BDAHPOMCBFF, HBAMPJPOOLM) == 0x14, "BDAHPOMCBFF.HBAMPJPOOLM offset mismatch");
UNITYSDK_DIAG_POP
