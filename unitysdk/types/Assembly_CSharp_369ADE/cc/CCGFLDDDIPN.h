#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCGFLDDDIPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E7510)
#define CCGFLDDDIPN_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xD7E74A0)

namespace offsets {
struct CCGFLDDDIPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58652u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKCKMCDGCGK = 0x10u;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x14u;
    static constexpr ::std::size_t kField_EFJAHDEMACL = 0x18u;
    static constexpr ::std::size_t kField_NKNCBCEHKCP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E7510u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xD7E74A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCGFLDDDIPN_TypeDefinitionIndex = 58652u;
#pragma pack(push, 1)
class CCGFLDDDIPN : public ::Il2CppObject {
public:
    ::System::UInt32 KKCKMCDGCGK; // 0x10
    ::System::UInt32 MBCACNKDMFG; // 0x14
    ::System::UInt32 EFJAHDEMACL; // 0x18
    ::System::Boolean NKNCBCEHKCP; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGFLDDDIPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGFLDDDIPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::CCGFLDDDIPN* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xD7E74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::CCGFLDDDIPN* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGFLDDDIPN_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCGFLDDDIPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGFLDDDIPN_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCGFLDDDIPN) == 0x20, "CCGFLDDDIPN size mismatch");
static_assert(offsetof(CCGFLDDDIPN, KKCKMCDGCGK) == 0x10, "CCGFLDDDIPN.KKCKMCDGCGK offset mismatch");
static_assert(offsetof(CCGFLDDDIPN, MBCACNKDMFG) == 0x14, "CCGFLDDDIPN.MBCACNKDMFG offset mismatch");
static_assert(offsetof(CCGFLDDDIPN, EFJAHDEMACL) == 0x18, "CCGFLDDDIPN.EFJAHDEMACL offset mismatch");
static_assert(offsetof(CCGFLDDDIPN, NKNCBCEHKCP) == 0x1C, "CCGFLDDDIPN.NKNCBCEHKCP offset mismatch");
UNITYSDK_DIAG_POP
