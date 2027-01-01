#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAAINOANDNB_NHLFAAMAGKN_OFFSET UNITYSDK_OFFSET(0x192C0)

namespace offsets {
struct KAAINOANDNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58632u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPOCDFKLHDJ = 0x0u;
    static constexpr ::std::size_t kField_ELCOEFPDBPL = 0x4u;
    static constexpr ::std::size_t kField_AIDNGFGHLED = 0x8u;
    static constexpr ::std::uintptr_t kRva_NHLFAAMAGKN = 0x192C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAAINOANDNB_TypeDefinitionIndex = 58632u;
#pragma pack(push, 1)
struct KAAINOANDNB {
    ::System::UInt32 KPOCDFKLHDJ; // 0x0
    ::System::UInt32 ELCOEFPDBPL; // 0x4
    ::System::UInt32 AIDNGFGHLED; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NHLFAAMAGKN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NHLFAAMAGKN { static constexpr ::std::uintptr_t rva = 0x192C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHLFAAMAGKN"; using Fn = Fn_NHLFAAMAGKN; };
    ::System::Void NHLFAAMAGKN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAAINOANDNB_NHLFAAMAGKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAAINOANDNB_NHLFAAMAGKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAAINOANDNB) == 0xC, "KAAINOANDNB size mismatch");
static_assert(offsetof(KAAINOANDNB, KPOCDFKLHDJ) == 0x0, "KAAINOANDNB.KPOCDFKLHDJ offset mismatch");
static_assert(offsetof(KAAINOANDNB, ELCOEFPDBPL) == 0x4, "KAAINOANDNB.ELCOEFPDBPL offset mismatch");
static_assert(offsetof(KAAINOANDNB, AIDNGFGHLED) == 0x8, "KAAINOANDNB.AIDNGFGHLED offset mismatch");
UNITYSDK_DIAG_POP
