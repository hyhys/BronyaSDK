#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCKKHDBAENJ_NBCKMAFIBPI_OFFSET UNITYSDK_OFFSET(0xBB0FE50)
#define BCKKHDBAENJ_NKDAHLGNOKN_OFFSET UNITYSDK_OFFSET(0xBB10060)

namespace offsets {
struct BCKKHDBAENJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52101u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NBCKMAFIBPI = 0xBB0FE50u;
    static constexpr ::std::uintptr_t kRva_NKDAHLGNOKN = 0xBB10060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCKKHDBAENJ_TypeDefinitionIndex = 52101u;
#pragma pack(push, 1)
class BCKKHDBAENJ : public ::Il2CppObject {
public:
    using u_u_c = ::BCKKHDBAENJ__u_u_c;
    using u_u_c_u_1_1 = ::BCKKHDBAENJ__u_u_c_u_1_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NBCKMAFIBPI = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NBCKMAFIBPI { static constexpr ::std::uintptr_t rva = 0xBB0FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBCKMAFIBPI"; using Fn = Fn_NBCKMAFIBPI; };
    static ::Il2CppObject* NBCKMAFIBPI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKKHDBAENJ_NBCKMAFIBPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKKHDBAENJ_NBCKMAFIBPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NKDAHLGNOKN = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKDAHLGNOKN { static constexpr ::std::uintptr_t rva = 0xBB10060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKDAHLGNOKN"; using Fn = Fn_NKDAHLGNOKN; };
    static ::Il2CppObject* NKDAHLGNOKN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCKKHDBAENJ_NKDAHLGNOKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCKKHDBAENJ_NKDAHLGNOKN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCKKHDBAENJ) == 0x10, "BCKKHDBAENJ size mismatch");
UNITYSDK_DIAG_POP
