#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCALLBACKMANAGER_BGMCALLBACKPACKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x21725D60)

namespace offsets {
struct AkCallbackManager__BGMCallbackPackage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46732u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callback = 0x10u;
    static constexpr ::std::size_t kField_m_Cookie = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21725D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCallbackManager__BGMCallbackPackage_TypeDefinitionIndex = 46732u;
#pragma pack(push, 1)
class AkCallbackManager__BGMCallbackPackage : public ::Il2CppObject {
public:
    ::AkCallbackManager__BGMCallback* m_Callback; // 0x10
    ::Il2CppObject* m_Cookie; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21725D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_BGMCALLBACKPACKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_BGMCALLBACKPACKAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCallbackManager__BGMCallbackPackage) == 0x20, "AkCallbackManager__BGMCallbackPackage size mismatch");
static_assert(offsetof(AkCallbackManager__BGMCallbackPackage, m_Callback) == 0x10, "AkCallbackManager__BGMCallbackPackage.m_Callback offset mismatch");
static_assert(offsetof(AkCallbackManager__BGMCallbackPackage, m_Cookie) == 0x18, "AkCallbackManager__BGMCallbackPackage.m_Cookie offset mismatch");
UNITYSDK_DIAG_POP
