#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMFNPJFKAOH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E504150)
#define AMFNPJFKAOH_DCPCCPAAGDJ_OFFSET UNITYSDK_OFFSET(0x1E504160)
#define AMFNPJFKAOH_EBHHDNLACHP_OFFSET UNITYSDK_OFFSET(0x1E5041D0)
#define AMFNPJFKAOH_EBHHDNLACHP_OFFSET_2 UNITYSDK_OFFSET(0x1E504460)

namespace offsets {
struct AMFNPJFKAOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43503u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOCFEPPMGNE = 0x10u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E504150u;
    static constexpr ::std::uintptr_t kRva_DCPCCPAAGDJ = 0x1E504160u;
    static constexpr ::std::uintptr_t kRva_EBHHDNLACHP = 0x1E5041D0u;
    static constexpr ::std::uintptr_t kRva_EBHHDNLACHP_2 = 0x1E504460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMFNPJFKAOH_TypeDefinitionIndex = 43503u;
#pragma pack(push, 1)
class AMFNPJFKAOH : public ::Il2CppObject {
public:
    ::MLEMMDNMHCG* KOCFEPPMGNE; // 0x10
    ::LAJAJNCLFHH* LIOJKFIGGIJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAJAJNCLFHH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E504150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAJAJNCLFHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMFNPJFKAOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJAJNCLFHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMFNPJFKAOH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPCCPAAGDJ = ::MLEMMDNMHCG* (*)(void*, const ::MethodInfo*);
    struct Hook_DCPCCPAAGDJ { static constexpr ::std::uintptr_t rva = 0x1E504160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCPCCPAAGDJ"; using Fn = Fn_DCPCCPAAGDJ; };
    ::MLEMMDNMHCG* DCPCCPAAGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMFNPJFKAOH_DCPCCPAAGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLEMMDNMHCG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMFNPJFKAOH_DCPCCPAAGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBHHDNLACHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EBHHDNLACHP { static constexpr ::std::uintptr_t rva = 0x1E5041D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHHDNLACHP"; using Fn = Fn_EBHHDNLACHP; };
    ::System::Void EBHHDNLACHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMFNPJFKAOH_EBHHDNLACHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMFNPJFKAOH_EBHHDNLACHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBHHDNLACHP_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EBHHDNLACHP_2 { static constexpr ::std::uintptr_t rva = 0x1E504460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHHDNLACHP"; using Fn = Fn_EBHHDNLACHP_2; };
    ::System::Void EBHHDNLACHP_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMFNPJFKAOH_EBHHDNLACHP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMFNPJFKAOH_EBHHDNLACHP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMFNPJFKAOH) == 0x20, "AMFNPJFKAOH size mismatch");
static_assert(offsetof(AMFNPJFKAOH, KOCFEPPMGNE) == 0x10, "AMFNPJFKAOH.KOCFEPPMGNE offset mismatch");
static_assert(offsetof(AMFNPJFKAOH, LIOJKFIGGIJ) == 0x18, "AMFNPJFKAOH.LIOJKFIGGIJ offset mismatch");
UNITYSDK_DIAG_POP
