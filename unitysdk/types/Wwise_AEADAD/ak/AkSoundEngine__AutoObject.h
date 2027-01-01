#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKSOUNDENGINE_AUTOOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x217861C0)
#define AKSOUNDENGINE_AUTOOBJECT_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21786470)

namespace offsets {
struct AkSoundEngine__AutoObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46706u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameObject = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217861C0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21786470u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkSoundEngine__AutoObject_TypeDefinitionIndex = 46706u;
#pragma pack(push, 1)
class AkSoundEngine__AutoObject : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* gameObject; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217861C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINE_AUTOOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINE_AUTOOBJECT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21786470u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKSOUNDENGINE_AUTOOBJECT_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKSOUNDENGINE_AUTOOBJECT_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkSoundEngine__AutoObject) == 0x18, "AkSoundEngine__AutoObject size mismatch");
static_assert(offsetof(AkSoundEngine__AutoObject, gameObject) == 0x10, "AkSoundEngine__AutoObject.gameObject offset mismatch");
UNITYSDK_DIAG_POP
