#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPGLJBFPDEG_GNPANPBKFMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC57C8E0)

namespace offsets {
struct KPGLJBFPDEG__GNPANPBKFMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75285u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILLEKIIHHDE = 0x10u;
    static constexpr ::std::size_t kField_MNOFFAGDOFO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC57C8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPGLJBFPDEG__GNPANPBKFMN_TypeDefinitionIndex = 75285u;
#pragma pack(push, 1)
class KPGLJBFPDEG__GNPANPBKFMN : public ::Il2CppObject {
public:
    ::Il2CppObject* ILLEKIIHHDE; // 0x10
    ::Il2CppObject* MNOFFAGDOFO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC57C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLJBFPDEG_GNPANPBKFMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLJBFPDEG_GNPANPBKFMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPGLJBFPDEG__GNPANPBKFMN) == 0x20, "KPGLJBFPDEG__GNPANPBKFMN size mismatch");
static_assert(offsetof(KPGLJBFPDEG__GNPANPBKFMN, ILLEKIIHHDE) == 0x10, "KPGLJBFPDEG__GNPANPBKFMN.ILLEKIIHHDE offset mismatch");
static_assert(offsetof(KPGLJBFPDEG__GNPANPBKFMN, MNOFFAGDOFO) == 0x18, "KPGLJBFPDEG__GNPANPBKFMN.MNOFFAGDOFO offset mismatch");
UNITYSDK_DIAG_POP
