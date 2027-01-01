#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNEIKBJFKFD_CTOR_OFFSET UNITYSDK_OFFSET(0x172D6670)

namespace offsets {
struct FNEIKBJFKFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66695u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEADKHHKGGG = 0x10u;
    static constexpr ::std::size_t kField_LCAIPCKFPIK = 0x18u;
    static constexpr ::std::size_t kField_JMCMPFPDEHG = 0x19u;
    static constexpr ::std::size_t kField_GIKONDLPHFG = 0x1Cu;
    static constexpr ::std::size_t kField_JNNPCJNKGCO = 0x20u;
    static constexpr ::std::size_t kField_IALODFOILFM = 0x24u;
    static constexpr ::std::size_t kField_JCLPHKAKHMK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D6670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNEIKBJFKFD_TypeDefinitionIndex = 66695u;
#pragma pack(push, 1)
class FNEIKBJFKFD : public ::Il2CppObject {
public:
    ::System::Double AEADKHHKGGG; // 0x10
    ::System::Boolean LCAIPCKFPIK; // 0x18
    ::System::Boolean JMCMPFPDEHG; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 GIKONDLPHFG; // 0x1C
    ::System::Int32 JNNPCJNKGCO; // 0x20
    ::System::Int32 IALODFOILFM; // 0x24
    ::System::Int32 JCLPHKAKHMK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNEIKBJFKFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNEIKBJFKFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNEIKBJFKFD) == 0x30, "FNEIKBJFKFD size mismatch");
static_assert(offsetof(FNEIKBJFKFD, AEADKHHKGGG) == 0x10, "FNEIKBJFKFD.AEADKHHKGGG offset mismatch");
static_assert(offsetof(FNEIKBJFKFD, LCAIPCKFPIK) == 0x18, "FNEIKBJFKFD.LCAIPCKFPIK offset mismatch");
static_assert(offsetof(FNEIKBJFKFD, JMCMPFPDEHG) == 0x19, "FNEIKBJFKFD.JMCMPFPDEHG offset mismatch");
static_assert(offsetof(FNEIKBJFKFD, GIKONDLPHFG) == 0x1C, "FNEIKBJFKFD.GIKONDLPHFG offset mismatch");
static_assert(offsetof(FNEIKBJFKFD, JNNPCJNKGCO) == 0x20, "FNEIKBJFKFD.JNNPCJNKGCO offset mismatch");
static_assert(offsetof(FNEIKBJFKFD, IALODFOILFM) == 0x24, "FNEIKBJFKFD.IALODFOILFM offset mismatch");
static_assert(offsetof(FNEIKBJFKFD, JCLPHKAKHMK) == 0x28, "FNEIKBJFKFD.JCLPHKAKHMK offset mismatch");
UNITYSDK_DIAG_POP
