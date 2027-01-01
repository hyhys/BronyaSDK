#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nn/NNKDKMBKFHC__FollowStartBatchState.h"

#define NNKDKMBKFHC_OOBDLNEAAFC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD678C0)

namespace offsets {
struct NNKDKMBKFHC__OOBDLNEAAFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55804u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDPIEDNMGBP = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::size_t kField_HLMHCCCJFBA = 0x1Cu;
    static constexpr ::std::size_t kField_NMHHBMEHDIK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD678C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNKDKMBKFHC__OOBDLNEAAFC_TypeDefinitionIndex = 55804u;
#pragma pack(push, 1)
class NNKDKMBKFHC__OOBDLNEAAFC : public ::Il2CppObject {
public:
    ::Il2CppList<::BAFJOHPAGFI*>* JDPIEDNMGBP; // 0x10
    ::NNKDKMBKFHC__FollowStartBatchState MEPFOEEGBEA; // 0x18
    ::System::Single HLMHCCCJFBA; // 0x1C
    ::System::Single NMHHBMEHDIK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD678C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKDKMBKFHC_OOBDLNEAAFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKDKMBKFHC_OOBDLNEAAFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNKDKMBKFHC__OOBDLNEAAFC) == 0x28, "NNKDKMBKFHC__OOBDLNEAAFC size mismatch");
static_assert(offsetof(NNKDKMBKFHC__OOBDLNEAAFC, JDPIEDNMGBP) == 0x10, "NNKDKMBKFHC__OOBDLNEAAFC.JDPIEDNMGBP offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__OOBDLNEAAFC, MEPFOEEGBEA) == 0x18, "NNKDKMBKFHC__OOBDLNEAAFC.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__OOBDLNEAAFC, HLMHCCCJFBA) == 0x1C, "NNKDKMBKFHC__OOBDLNEAAFC.HLMHCCCJFBA offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__OOBDLNEAAFC, NMHHBMEHDIK) == 0x20, "NNKDKMBKFHC__OOBDLNEAAFC.NMHHBMEHDIK offset mismatch");
UNITYSDK_DIAG_POP
