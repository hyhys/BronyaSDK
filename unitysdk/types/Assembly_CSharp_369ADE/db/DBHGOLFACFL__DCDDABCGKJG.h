#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBHGOLFACFL_DCDDABCGKJG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D4BF0)
#define DBHGOLFACFL_DCDDABCGKJG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF5D4C00)

namespace offsets {
struct DBHGOLFACFL__DCDDABCGKJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84123u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_OCGPMAKDLKF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D4BF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF5D4C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBHGOLFACFL__DCDDABCGKJG_TypeDefinitionIndex = 84123u;
#pragma pack(push, 1)
class DBHGOLFACFL__DCDDABCGKJG : public ::Il2CppObject {
public:
    using u_u_c = ::DBHGOLFACFL__DCDDABCGKJG__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::DBHGOLFACFL__DCDDABCGKJG__u_u_c_u_DisplayClass3_0;
    ::LOLCJIIIHIM* MPFFGNPIDOA; // 0x10
    ::FKKIAHNJCBC__ABAFINOGNEJ* OCGPMAKDLKF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FKKIAHNJCBC__ABAFINOGNEJ*, ::LOLCJIIIHIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FKKIAHNJCBC__ABAFINOGNEJ* a1, ::LOLCJIIIHIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_DCDDABCGKJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKKIAHNJCBC__ABAFINOGNEJ*, ::LOLCJIIIHIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_DCDDABCGKJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DBHGOLFACFL* (*)(void*, ::Il2CppObject*, ::KNHCNPDALBB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF5D4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::DBHGOLFACFL* BPLPBPMEODA(::Il2CppObject* a1, ::KNHCNPDALBB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_DCDDABCGKJG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBHGOLFACFL* (*)(void*, ::Il2CppObject*, ::KNHCNPDALBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_DCDDABCGKJG_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBHGOLFACFL__DCDDABCGKJG) == 0x20, "DBHGOLFACFL__DCDDABCGKJG size mismatch");
static_assert(offsetof(DBHGOLFACFL__DCDDABCGKJG, MPFFGNPIDOA) == 0x10, "DBHGOLFACFL__DCDDABCGKJG.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(DBHGOLFACFL__DCDDABCGKJG, OCGPMAKDLKF) == 0x18, "DBHGOLFACFL__DCDDABCGKJG.OCGPMAKDLKF offset mismatch");
UNITYSDK_DIAG_POP
