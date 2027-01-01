#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_UINTKEYGETTER_GET_OFFSET UNITYSDK_OFFSET(0x31903F0)

namespace UnityEngine::Rendering {
namespace offsets {
struct CoreUnsafeUtils__UintKeyGetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37165u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Get = 0x31903F0u;
    static constexpr int kSlot_Get = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CoreUnsafeUtils__UintKeyGetter_TypeDefinitionIndex = 37165u;
#pragma pack(push, 1)
struct CoreUnsafeUtils__UintKeyGetter {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Get = ::System::UInt32 (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x31903F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::UInt32 Get(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_COREUNSAFEUTILS_UINTKEYGETTER_GET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_COREUNSAFEUTILS_UINTKEYGETTER_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_Get(::System::UInt32* a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CoreUnsafeUtils__UintKeyGetter) == 0x1, "CoreUnsafeUtils__UintKeyGetter size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
