#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCALLBACKMANAGER_BANKCALLBACKPACKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x21728440)

namespace offsets {
struct AkCallbackManager__BankCallbackPackage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46730u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Callback = 0x10u;
    static constexpr ::std::size_t kField_m_Cookie = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21728440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCallbackManager__BankCallbackPackage_TypeDefinitionIndex = 46730u;
#pragma pack(push, 1)
class AkCallbackManager__BankCallbackPackage : public ::Il2CppObject {
public:
    ::AkCallbackManager__BankCallback* m_Callback; // 0x10
    ::Il2CppObject* m_Cookie; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AkCallbackManager__BankCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21728440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AkCallbackManager__BankCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_BANKCALLBACKPACKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkCallbackManager__BankCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_BANKCALLBACKPACKAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCallbackManager__BankCallbackPackage) == 0x20, "AkCallbackManager__BankCallbackPackage size mismatch");
static_assert(offsetof(AkCallbackManager__BankCallbackPackage, m_Callback) == 0x10, "AkCallbackManager__BankCallbackPackage.m_Callback offset mismatch");
static_assert(offsetof(AkCallbackManager__BankCallbackPackage, m_Cookie) == 0x18, "AkCallbackManager__BankCallbackPackage.m_Cookie offset mismatch");
UNITYSDK_DIAG_POP
