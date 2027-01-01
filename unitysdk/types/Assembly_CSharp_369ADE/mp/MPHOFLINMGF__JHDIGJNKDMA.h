#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPHOFLINMGF_JHDIGJNKDMA_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9C700)

namespace offsets {
struct MPHOFLINMGF__JHDIGJNKDMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75462u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x10u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9C700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPHOFLINMGF__JHDIGJNKDMA_TypeDefinitionIndex = 75462u;
#pragma pack(push, 1)
class MPHOFLINMGF__JHDIGJNKDMA : public ::Il2CppObject {
public:
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x10
    ::LNGGBHCLAIG* FJCAKOIDONG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPHOFLINMGF_JHDIGJNKDMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPHOFLINMGF_JHDIGJNKDMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPHOFLINMGF__JHDIGJNKDMA) == 0x20, "MPHOFLINMGF__JHDIGJNKDMA size mismatch");
static_assert(offsetof(MPHOFLINMGF__JHDIGJNKDMA, ANHEGDAFFJC) == 0x10, "MPHOFLINMGF__JHDIGJNKDMA.ANHEGDAFFJC offset mismatch");
static_assert(offsetof(MPHOFLINMGF__JHDIGJNKDMA, FJCAKOIDONG) == 0x18, "MPHOFLINMGF__JHDIGJNKDMA.FJCAKOIDONG offset mismatch");
UNITYSDK_DIAG_POP
