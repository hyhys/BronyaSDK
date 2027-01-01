#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCPCIKHFBIO_POBLFGODFJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8BA850)
#define MCPCIKHFBIO_POBLFGODFJA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8BA860)

namespace offsets {
struct MCPCIKHFBIO__POBLFGODFJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84268u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::size_t kField_MPHBMLDHCHI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8BA850u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8BA860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCPCIKHFBIO__POBLFGODFJA_TypeDefinitionIndex = 84268u;
#pragma pack(push, 1)
class MCPCIKHFBIO__POBLFGODFJA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::MCPCIKHFBIO__POBLFGODFJA__u_u_c_u_DisplayClass3_0;
    ::JOOHEPGEHNK* FPNMIGDJBIE; // 0x10
    ::JBGMFIFOMMG* MPHBMLDHCHI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JOOHEPGEHNK*, ::JBGMFIFOMMG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8BA850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JOOHEPGEHNK* a1, ::JBGMFIFOMMG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_POBLFGODFJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOOHEPGEHNK*, ::JBGMFIFOMMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_POBLFGODFJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MCPCIKHFBIO* (*)(void*, ::DBPFECFIKOM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8BA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MCPCIKHFBIO* BPLPBPMEODA(::DBPFECFIKOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_POBLFGODFJA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCPCIKHFBIO* (*)(void*, ::DBPFECFIKOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_POBLFGODFJA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCPCIKHFBIO__POBLFGODFJA) == 0x20, "MCPCIKHFBIO__POBLFGODFJA size mismatch");
static_assert(offsetof(MCPCIKHFBIO__POBLFGODFJA, FPNMIGDJBIE) == 0x10, "MCPCIKHFBIO__POBLFGODFJA.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(MCPCIKHFBIO__POBLFGODFJA, MPHBMLDHCHI) == 0x18, "MCPCIKHFBIO__POBLFGODFJA.MPHBMLDHCHI offset mismatch");
UNITYSDK_DIAG_POP
