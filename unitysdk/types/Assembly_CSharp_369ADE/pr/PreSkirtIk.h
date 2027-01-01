#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define PRESKIRTIK_CTOR_OFFSET UNITYSDK_OFFSET(0xD4FFEE0)
#define PRESKIRTIK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD4FFE20)

namespace offsets {
struct PreSkirtIk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49123u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_left_HipL = 0x18u;
    static constexpr ::std::size_t kField_right_HipR = 0x20u;
    static constexpr ::std::size_t kField_QPreHipR = 0x28u;
    static constexpr ::std::size_t kField_QPreHipL = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4FFEE0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD4FFE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreSkirtIk_TypeDefinitionIndex = 49123u;
#pragma pack(push, 1)
class PreSkirtIk : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* left_HipL; // 0x18
    ::UnityEngine::Transform* right_HipR; // 0x20
    ::UnityEngine::Quaternion QPreHipR; // 0x28
    ::UnityEngine::Quaternion QPreHipL; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4FFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PRESKIRTIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PRESKIRTIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD4FFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PRESKIRTIK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PRESKIRTIK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreSkirtIk) == 0x48, "PreSkirtIk size mismatch");
static_assert(offsetof(PreSkirtIk, left_HipL) == 0x18, "PreSkirtIk.left_HipL offset mismatch");
static_assert(offsetof(PreSkirtIk, right_HipR) == 0x20, "PreSkirtIk.right_HipR offset mismatch");
static_assert(offsetof(PreSkirtIk, QPreHipR) == 0x28, "PreSkirtIk.QPreHipR offset mismatch");
static_assert(offsetof(PreSkirtIk, QPreHipL) == 0x38, "PreSkirtIk.QPreHipL offset mismatch");
UNITYSDK_DIAG_POP
