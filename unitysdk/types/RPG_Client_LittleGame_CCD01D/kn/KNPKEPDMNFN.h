#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNPKEPDMNFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E907890)
#define KNPKEPDMNFN_FBGJLOIENBI_OFFSET UNITYSDK_OFFSET(0x1E907840)

namespace offsets {
struct KNPKEPDMNFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45482u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJPFKOLEMOL = 0x10u;
    static constexpr ::std::size_t kField_EIBIDIGKJIG = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x20u;
    static constexpr ::std::size_t kField_AIAMODBPFJI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E907890u;
    static constexpr ::std::uintptr_t kRva_FBGJLOIENBI = 0x1E907840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNPKEPDMNFN_TypeDefinitionIndex = 45482u;
#pragma pack(push, 1)
class KNPKEPDMNFN : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* AJPFKOLEMOL; // 0x10
    ::System::Single EIBIDIGKJIG; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
    ::System::Single KIPAGNCANAJ; // 0x20
    ::System::Int32 AIAMODBPFJI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E907890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPKEPDMNFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPKEPDMNFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBGJLOIENBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FBGJLOIENBI { static constexpr ::std::uintptr_t rva = 0x1E907840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGJLOIENBI"; using Fn = Fn_FBGJLOIENBI; };
    ::System::Boolean FBGJLOIENBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPKEPDMNFN_FBGJLOIENBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPKEPDMNFN_FBGJLOIENBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNPKEPDMNFN) == 0x28, "KNPKEPDMNFN size mismatch");
static_assert(offsetof(KNPKEPDMNFN, AJPFKOLEMOL) == 0x10, "KNPKEPDMNFN.AJPFKOLEMOL offset mismatch");
static_assert(offsetof(KNPKEPDMNFN, EIBIDIGKJIG) == 0x18, "KNPKEPDMNFN.EIBIDIGKJIG offset mismatch");
static_assert(offsetof(KNPKEPDMNFN, PHFMCACHFIJ) == 0x1C, "KNPKEPDMNFN.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(KNPKEPDMNFN, KIPAGNCANAJ) == 0x20, "KNPKEPDMNFN.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(KNPKEPDMNFN, AIAMODBPFJI) == 0x24, "KNPKEPDMNFN.AIAMODBPFJI offset mismatch");
UNITYSDK_DIAG_POP
