#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SEALPOOLMANAGER_FEGIEJBAMJC_CTOR_OFFSET UNITYSDK_OFFSET(0xF4CF820)

namespace RPG::Client {
namespace offsets {
struct SealPoolManager__FEGIEJBAMJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62868u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIPDNCFCOIN = 0x10u;
    static constexpr ::std::size_t kField_CKDKOONONCG = 0x18u;
    static constexpr ::std::size_t kField_IDCNNAMOKEH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4CF820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SealPoolManager__FEGIEJBAMJC_TypeDefinitionIndex = 62868u;
#pragma pack(push, 1)
class SealPoolManager__FEGIEJBAMJC : public ::Il2CppObject {
public:
    ::UnityEngine::Rigidbody* BIPDNCFCOIN; // 0x10
    ::MarbleTransformAnimationHandle* CKDKOONONCG; // 0x18
    ::System::Single IDCNNAMOKEH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4CF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEALPOOLMANAGER_FEGIEJBAMJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEALPOOLMANAGER_FEGIEJBAMJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SealPoolManager__FEGIEJBAMJC) == 0x28, "SealPoolManager__FEGIEJBAMJC size mismatch");
static_assert(offsetof(SealPoolManager__FEGIEJBAMJC, BIPDNCFCOIN) == 0x10, "SealPoolManager__FEGIEJBAMJC.BIPDNCFCOIN offset mismatch");
static_assert(offsetof(SealPoolManager__FEGIEJBAMJC, CKDKOONONCG) == 0x18, "SealPoolManager__FEGIEJBAMJC.CKDKOONONCG offset mismatch");
static_assert(offsetof(SealPoolManager__FEGIEJBAMJC, IDCNNAMOKEH) == 0x20, "SealPoolManager__FEGIEJBAMJC.IDCNNAMOKEH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
