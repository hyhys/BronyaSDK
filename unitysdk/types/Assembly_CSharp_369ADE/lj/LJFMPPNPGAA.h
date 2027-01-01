#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJFMPPNPGAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC714B50)
#define LJFMPPNPGAA_ABFDIFLKGDF_OFFSET UNITYSDK_OFFSET(0xC714B60)

namespace offsets {
struct LJFMPPNPGAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76500u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNDHDEOILCK = 0x10u;
    static constexpr ::std::size_t kField_GELGHEBPAFE = 0x18u;
    static constexpr ::std::size_t kField_KFGCBHOEIPE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC714B50u;
    static constexpr ::std::uintptr_t kRva_ABFDIFLKGDF = 0xC714B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJFMPPNPGAA_TypeDefinitionIndex = 76500u;
#pragma pack(push, 1)
class LJFMPPNPGAA : public ::Il2CppObject {
public:
    ::IJCMAKLBINJ* FNDHDEOILCK; // 0x10
    ::ACPNMANEGEH* GELGHEBPAFE; // 0x18
    ::System::Reflection::MethodInfo_* KFGCBHOEIPE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::ACPNMANEGEH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC714B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::MethodInfo_* a1, ::ACPNMANEGEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFMPPNPGAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::MethodInfo_*, ::ACPNMANEGEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFMPPNPGAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABFDIFLKGDF = ::CJPDCBEEOKA* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ABFDIFLKGDF { static constexpr ::std::uintptr_t rva = 0xC714B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFDIFLKGDF"; using Fn = Fn_ABFDIFLKGDF; };
    ::CJPDCBEEOKA* ABFDIFLKGDF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFMPPNPGAA_ABFDIFLKGDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJPDCBEEOKA* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFMPPNPGAA_ABFDIFLKGDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJFMPPNPGAA) == 0x28, "LJFMPPNPGAA size mismatch");
static_assert(offsetof(LJFMPPNPGAA, FNDHDEOILCK) == 0x10, "LJFMPPNPGAA.FNDHDEOILCK offset mismatch");
static_assert(offsetof(LJFMPPNPGAA, GELGHEBPAFE) == 0x18, "LJFMPPNPGAA.GELGHEBPAFE offset mismatch");
static_assert(offsetof(LJFMPPNPGAA, KFGCBHOEIPE) == 0x20, "LJFMPPNPGAA.KFGCBHOEIPE offset mismatch");
UNITYSDK_DIAG_POP
