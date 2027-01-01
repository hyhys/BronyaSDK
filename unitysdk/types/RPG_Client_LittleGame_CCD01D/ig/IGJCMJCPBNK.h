#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGJCMJCPBNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB2460)

namespace offsets {
struct IGJCMJCPBNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43812u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNJPMAGFIGK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB2460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGJCMJCPBNK_TypeDefinitionIndex = 43812u;
#pragma pack(push, 1)
class IGJCMJCPBNK : public ::Il2CppObject {
public:
    ::IMPNGAFPDLJ* PNJPMAGFIGK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJCMJCPBNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJCMJCPBNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGJCMJCPBNK) == 0x18, "IGJCMJCPBNK size mismatch");
static_assert(offsetof(IGJCMJCPBNK, PNJPMAGFIGK) == 0x10, "IGJCMJCPBNK.PNJPMAGFIGK offset mismatch");
UNITYSDK_DIAG_POP
