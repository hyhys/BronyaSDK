#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJGOCANIOBO_CTOR_OFFSET UNITYSDK_OFFSET(0xC716330)
#define LJGOCANIOBO_JOIGBOFMOII_OFFSET UNITYSDK_OFFSET(0xC7158B0)
#define LJGOCANIOBO_LCFIJKHBBFP_OFFSET UNITYSDK_OFFSET(0xC715EE0)
#define LJGOCANIOBO_PLNINKEDIMP_OFFSET UNITYSDK_OFFSET(0xC7160E0)

namespace offsets {
struct LJGOCANIOBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC716330u;
    static constexpr ::std::uintptr_t kRva_JOIGBOFMOII = 0xC7158B0u;
    static constexpr ::std::uintptr_t kRva_LCFIJKHBBFP = 0xC715EE0u;
    static constexpr ::std::uintptr_t kRva_PLNINKEDIMP = 0xC7160E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJGOCANIOBO_TypeDefinitionIndex = 87707u;
#pragma pack(push, 1)
class LJGOCANIOBO : public ::Il2CppObject {
public:
    using u_u_c = ::LJGOCANIOBO__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::LJGOCANIOBO__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC716330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGOCANIOBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGOCANIOBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOIGBOFMOII = ::Il2CppList<::JPMBBGHLKGK*>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::EOKKIKPGOOF*>**, const ::MethodInfo*);
    struct Hook_JOIGBOFMOII { static constexpr ::std::uintptr_t rva = 0xC7158B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOIGBOFMOII"; using Fn = Fn_JOIGBOFMOII; };
    ::Il2CppList<::JPMBBGHLKGK*>* JOIGBOFMOII(::Il2CppDictionary<::System::UInt32, ::EOKKIKPGOOF*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGOCANIOBO_JOIGBOFMOII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JPMBBGHLKGK*>* (*)(void*, ::Il2CppDictionary<::System::UInt32, ::EOKKIKPGOOF*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGOCANIOBO_JOIGBOFMOII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCFIJKHBBFP = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_LCFIJKHBBFP { static constexpr ::std::uintptr_t rva = 0xC715EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFIJKHBBFP"; using Fn = Fn_LCFIJKHBBFP; };
    static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* LCFIJKHBBFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGOCANIOBO_LCFIJKHBBFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGOCANIOBO_LCFIJKHBBFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PLNINKEDIMP = ::EOKKIKPGOOF* (*)(::System::UInt32, ::Il2CppList<::EOKKIKPGOOF*>*, ::Il2CppDictionary<::System::UInt32, ::EOKKIKPGOOF*>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PLNINKEDIMP { static constexpr ::std::uintptr_t rva = 0xC7160E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNINKEDIMP"; using Fn = Fn_PLNINKEDIMP; };
    static ::EOKKIKPGOOF* PLNINKEDIMP(::System::UInt32 a1, ::Il2CppList<::EOKKIKPGOOF*>* a2, ::Il2CppDictionary<::System::UInt32, ::EOKKIKPGOOF*>* a3, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGOCANIOBO_PLNINKEDIMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOKKIKPGOOF* (*)(::System::UInt32, ::Il2CppList<::EOKKIKPGOOF*>*, ::Il2CppDictionary<::System::UInt32, ::EOKKIKPGOOF*>*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGOCANIOBO_PLNINKEDIMP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJGOCANIOBO) == 0x10, "LJGOCANIOBO size mismatch");
UNITYSDK_DIAG_POP
