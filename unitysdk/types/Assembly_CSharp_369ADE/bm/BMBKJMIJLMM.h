#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMBKJMIJLMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF8FB0)

namespace offsets {
struct BMBKJMIJLMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81413u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBANGJLAGFP = 0x10u;
    static constexpr ::std::size_t kField_BGJMONEGGGO = 0x18u;
    static constexpr ::std::size_t kField_MIOBMOCCOHF = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF8FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMBKJMIJLMM_TypeDefinitionIndex = 81413u;
#pragma pack(push, 1)
class BMBKJMIJLMM : public ::Il2CppObject {
public:
    ::System::String* DBANGJLAGFP; // 0x10
    ::System::UInt32 BGJMONEGGGO; // 0x18
    ::System::UInt32 MIOBMOCCOHF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF8FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBKJMIJLMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBKJMIJLMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMBKJMIJLMM) == 0x20, "BMBKJMIJLMM size mismatch");
static_assert(offsetof(BMBKJMIJLMM, DBANGJLAGFP) == 0x10, "BMBKJMIJLMM.DBANGJLAGFP offset mismatch");
static_assert(offsetof(BMBKJMIJLMM, BGJMONEGGGO) == 0x18, "BMBKJMIJLMM.BGJMONEGGGO offset mismatch");
static_assert(offsetof(BMBKJMIJLMM, MIOBMOCCOHF) == 0x1C, "BMBKJMIJLMM.MIOBMOCCOHF offset mismatch");
UNITYSDK_DIAG_POP
