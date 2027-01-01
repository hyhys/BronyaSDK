#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNNCLMDGIFH_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)

namespace offsets {
struct DNNCLMDGIFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72085u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALKDKHHNMPA = 0x0u;
    static constexpr ::std::size_t kField_HJGJGABFLEK = 0x4u;
    static constexpr ::std::size_t kField_BFBMELGIHGL = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNNCLMDGIFH_TypeDefinitionIndex = 72085u;
#pragma pack(push, 1)
struct DNNCLMDGIFH {
    ::System::UInt32 ALKDKHHNMPA; // 0x0
    ::System::UInt32 HJGJGABFLEK; // 0x4
    ::System::UInt32 BFBMELGIHGL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNCLMDGIFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNCLMDGIFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNNCLMDGIFH) == 0xC, "DNNCLMDGIFH size mismatch");
static_assert(offsetof(DNNCLMDGIFH, ALKDKHHNMPA) == 0x0, "DNNCLMDGIFH.ALKDKHHNMPA offset mismatch");
static_assert(offsetof(DNNCLMDGIFH, HJGJGABFLEK) == 0x4, "DNNCLMDGIFH.HJGJGABFLEK offset mismatch");
static_assert(offsetof(DNNCLMDGIFH, BFBMELGIHGL) == 0x8, "DNNCLMDGIFH.BFBMELGIHGL offset mismatch");
UNITYSDK_DIAG_POP
