#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLEBNNINNAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1728CE00)

namespace offsets {
struct FLEBNNINNAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65517u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCCKHLOILKE = 0x10u;
    static constexpr ::std::size_t kField_IHCCKKJKDNP = 0x18u;
    static constexpr ::std::size_t kField_DNDBBEOCMBK = 0x1Cu;
    static constexpr ::std::size_t kField_IDPNLDKDKJI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728CE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLEBNNINNAM_TypeDefinitionIndex = 65517u;
#pragma pack(push, 1)
class FLEBNNINNAM : public ::Il2CppObject {
public:
    ::System::String* CCCKHLOILKE; // 0x10
    ::System::UInt32 IHCCKKJKDNP; // 0x18
    ::System::Boolean DNDBBEOCMBK; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 IDPNLDKDKJI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::String* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLEBNNINNAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLEBNNINNAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLEBNNINNAM) == 0x28, "FLEBNNINNAM size mismatch");
static_assert(offsetof(FLEBNNINNAM, CCCKHLOILKE) == 0x10, "FLEBNNINNAM.CCCKHLOILKE offset mismatch");
static_assert(offsetof(FLEBNNINNAM, IHCCKKJKDNP) == 0x18, "FLEBNNINNAM.IHCCKKJKDNP offset mismatch");
static_assert(offsetof(FLEBNNINNAM, DNDBBEOCMBK) == 0x1C, "FLEBNNINNAM.DNDBBEOCMBK offset mismatch");
static_assert(offsetof(FLEBNNINNAM, IDPNLDKDKJI) == 0x20, "FLEBNNINNAM.IDPNLDKDKJI offset mismatch");
UNITYSDK_DIAG_POP
