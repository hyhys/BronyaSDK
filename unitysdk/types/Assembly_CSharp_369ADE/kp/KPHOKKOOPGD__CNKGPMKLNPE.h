#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPHOKKOOPGD_CNKGPMKLNPE_CTOR_OFFSET UNITYSDK_OFFSET(0xC580D40)
#define KPHOKKOOPGD_CNKGPMKLNPE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC580D60)

namespace offsets {
struct KPHOKKOOPGD__CNKGPMKLNPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86662u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMLLKHJKPOD = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x20u;
    static constexpr ::std::size_t kField_FPAEBLKDDHI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC580D40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC580D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPHOKKOOPGD__CNKGPMKLNPE_TypeDefinitionIndex = 86662u;
#pragma pack(push, 1)
class KPHOKKOOPGD__CNKGPMKLNPE : public ::Il2CppObject {
public:
    ::CCKNKBNHJCA* AMLLKHJKPOD; // 0x10
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x18
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x20
    ::NCPAMCNCDEK__HLAFDJJLPBA* FPAEBLKDDHI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::CCKNKBNHJCA*, ::BGIOALBOEEE*, ::NCPAMCNCDEK__HLAFDJJLPBA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC580D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::CCKNKBNHJCA* a2, ::BGIOALBOEEE* a3, ::NCPAMCNCDEK__HLAFDJJLPBA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHOKKOOPGD_CNKGPMKLNPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::CCKNKBNHJCA*, ::BGIOALBOEEE*, ::NCPAMCNCDEK__HLAFDJJLPBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHOKKOOPGD_CNKGPMKLNPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DFPHELODEIE* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC580D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::DFPHELODEIE* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPHOKKOOPGD_CNKGPMKLNPE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFPHELODEIE* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPHOKKOOPGD_CNKGPMKLNPE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPHOKKOOPGD__CNKGPMKLNPE) == 0x30, "KPHOKKOOPGD__CNKGPMKLNPE size mismatch");
static_assert(offsetof(KPHOKKOOPGD__CNKGPMKLNPE, AMLLKHJKPOD) == 0x10, "KPHOKKOOPGD__CNKGPMKLNPE.AMLLKHJKPOD offset mismatch");
static_assert(offsetof(KPHOKKOOPGD__CNKGPMKLNPE, MPFFGNPIDOA) == 0x18, "KPHOKKOOPGD__CNKGPMKLNPE.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(KPHOKKOOPGD__CNKGPMKLNPE, FPNMIGDJBIE) == 0x20, "KPHOKKOOPGD__CNKGPMKLNPE.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(KPHOKKOOPGD__CNKGPMKLNPE, FPAEBLKDDHI) == 0x28, "KPHOKKOOPGD__CNKGPMKLNPE.FPAEBLKDDHI offset mismatch");
UNITYSDK_DIAG_POP
