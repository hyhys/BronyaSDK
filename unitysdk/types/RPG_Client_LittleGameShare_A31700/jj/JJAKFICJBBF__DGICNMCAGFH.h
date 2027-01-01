#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJAKFICJBBF_DGICNMCAGFH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6BF710)
#define JJAKFICJBBF_DGICNMCAGFH_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1E6C1070)

namespace offsets {
struct JJAKFICJBBF__DGICNMCAGFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38867u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKLPGEPGCMJ = 0x10u;
    static constexpr ::std::size_t kField_IHJJCCLGPJH = 0x18u;
    static constexpr ::std::size_t kField_BNGDECGNLJF = 0x1Cu;
    static constexpr ::std::size_t kField_BDCFLFPLDAN = 0x20u;
    static constexpr ::std::size_t kField_IDGNLJPNCFD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6BF710u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1E6C1070u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJAKFICJBBF__DGICNMCAGFH_TypeDefinitionIndex = 38867u;
#pragma pack(push, 1)
class JJAKFICJBBF__DGICNMCAGFH : public ::Il2CppObject {
public:
    ::IFBFJDCECML* CKLPGEPGCMJ; // 0x10
    ::System::UInt32 IHJJCCLGPJH; // 0x18
    ::System::Single BNGDECGNLJF; // 0x1C
    ::System::Single BDCFLFPLDAN; // 0x20
    ::System::Single IDGNLJPNCFD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6BF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAKFICJBBF_DGICNMCAGFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAKFICJBBF_DGICNMCAGFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::JJAKFICJBBF__DGICNMCAGFH*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1E6C1070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::JJAKFICJBBF__DGICNMCAGFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJAKFICJBBF_DGICNMCAGFH_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JJAKFICJBBF__DGICNMCAGFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJAKFICJBBF_DGICNMCAGFH_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::JJAKFICJBBF__DGICNMCAGFH* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJAKFICJBBF__DGICNMCAGFH) == 0x28, "JJAKFICJBBF__DGICNMCAGFH size mismatch");
static_assert(offsetof(JJAKFICJBBF__DGICNMCAGFH, CKLPGEPGCMJ) == 0x10, "JJAKFICJBBF__DGICNMCAGFH.CKLPGEPGCMJ offset mismatch");
static_assert(offsetof(JJAKFICJBBF__DGICNMCAGFH, IHJJCCLGPJH) == 0x18, "JJAKFICJBBF__DGICNMCAGFH.IHJJCCLGPJH offset mismatch");
static_assert(offsetof(JJAKFICJBBF__DGICNMCAGFH, BNGDECGNLJF) == 0x1C, "JJAKFICJBBF__DGICNMCAGFH.BNGDECGNLJF offset mismatch");
static_assert(offsetof(JJAKFICJBBF__DGICNMCAGFH, BDCFLFPLDAN) == 0x20, "JJAKFICJBBF__DGICNMCAGFH.BDCFLFPLDAN offset mismatch");
static_assert(offsetof(JJAKFICJBBF__DGICNMCAGFH, IDGNLJPNCFD) == 0x24, "JJAKFICJBBF__DGICNMCAGFH.IDGNLJPNCFD offset mismatch");
UNITYSDK_DIAG_POP
