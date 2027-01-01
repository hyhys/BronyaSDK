#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define MIDEBCKDIJK_CTOR_OFFSET UNITYSDK_OFFSET(0xC992820)
#define MIDEBCKDIJK_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC992760)

namespace offsets {
struct MIDEBCKDIJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50728u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJCBMNHOAGO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC992820u;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0xC992760u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIDEBCKDIJK_TypeDefinitionIndex = 50728u;
#pragma pack(push, 1)
class MIDEBCKDIJK : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* BJCBMNHOAGO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC992820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDEBCKDIJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDEBCKDIJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0xC992760u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDEBCKDIJK_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDEBCKDIJK_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIDEBCKDIJK) == 0x18, "MIDEBCKDIJK size mismatch");
static_assert(offsetof(MIDEBCKDIJK, BJCBMNHOAGO) == 0x10, "MIDEBCKDIJK.BJCBMNHOAGO offset mismatch");
UNITYSDK_DIAG_POP
