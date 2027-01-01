#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define MONOCUSTOMFLIPSETTER_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAB910)
#define MONOCUSTOMFLIPSETTER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCAAB7C0)

namespace offsets {
struct MonoCustomFlipSetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49312u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetMaterial = 0x18u;
    static constexpr ::std::size_t kField_NNKPFDOONPM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAB910u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xCAAB7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCustomFlipSetter_TypeDefinitionIndex = 49312u;
#pragma pack(push, 1)
class MonoCustomFlipSetter : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Material* targetMaterial; // 0x18
    ::UnityEngine::Vector4 NNKPFDOONPM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOCUSTOMFLIPSETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOCUSTOMFLIPSETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xCAAB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOCUSTOMFLIPSETTER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOCUSTOMFLIPSETTER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCustomFlipSetter) == 0x30, "MonoCustomFlipSetter size mismatch");
static_assert(offsetof(MonoCustomFlipSetter, targetMaterial) == 0x18, "MonoCustomFlipSetter.targetMaterial offset mismatch");
static_assert(offsetof(MonoCustomFlipSetter, NNKPFDOONPM) == 0x20, "MonoCustomFlipSetter.NNKPFDOONPM offset mismatch");
UNITYSDK_DIAG_POP
