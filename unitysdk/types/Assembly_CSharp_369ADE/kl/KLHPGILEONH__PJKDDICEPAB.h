#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLHPGILEONH_PJKDDICEPAB_CTOR_OFFSET UNITYSDK_OFFSET(0xC477440)
#define KLHPGILEONH_PJKDDICEPAB_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xC477770)

namespace offsets {
struct KLHPGILEONH__PJKDDICEPAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58344u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKEDPLIEJMC = 0x10u;
    static constexpr ::std::size_t kField_OHIDKMKBIGJ = 0x18u;
    static constexpr ::std::size_t kField_PNNCHMGJFBJ = 0x20u;
    static constexpr ::std::size_t kField_ELEJAOKKHFO = 0x28u;
    static constexpr ::std::size_t kField_PFIAONCIHOG = 0x30u;
    static constexpr ::std::size_t kField_FKOGJCPGFPD = 0x38u;
    static constexpr ::std::size_t kField_HCJHAHLEGHE = 0x40u;
    static constexpr ::std::size_t kField_ICFMHKKLPKG = 0x41u;
    static constexpr ::std::size_t kField_IBNLKOLLPJH = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC477440u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0xC477770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLHPGILEONH__PJKDDICEPAB_TypeDefinitionIndex = 58344u;
#pragma pack(push, 1)
class KLHPGILEONH__PJKDDICEPAB : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* BKEDPLIEJMC; // 0x10
    ::System::UInt32 OHIDKMKBIGJ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Double PNNCHMGJFBJ; // 0x20
    ::System::Double ELEJAOKKHFO; // 0x28
    ::System::Double PFIAONCIHOG; // 0x30
    ::System::Double FKOGJCPGFPD; // 0x38
    ::System::Boolean HCJHAHLEGHE; // 0x40
    ::System::Boolean ICFMHKKLPKG; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 IBNLKOLLPJH; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC477440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLHPGILEONH_PJKDDICEPAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLHPGILEONH_PJKDDICEPAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::ABFLKIBIFDM* (*)(void*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0xC477770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::ABFLKIBIFDM* HMPDCLHIPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLHPGILEONH_PJKDDICEPAB_HMPDCLHIPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABFLKIBIFDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLHPGILEONH_PJKDDICEPAB_HMPDCLHIPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLHPGILEONH__PJKDDICEPAB) == 0x48, "KLHPGILEONH__PJKDDICEPAB size mismatch");
static_assert(offsetof(KLHPGILEONH__PJKDDICEPAB, BKEDPLIEJMC) == 0x10, "KLHPGILEONH__PJKDDICEPAB.BKEDPLIEJMC offset mismatch");
static_assert(offsetof(KLHPGILEONH__PJKDDICEPAB, OHIDKMKBIGJ) == 0x18, "KLHPGILEONH__PJKDDICEPAB.OHIDKMKBIGJ offset mismatch");
static_assert(offsetof(KLHPGILEONH__PJKDDICEPAB, PNNCHMGJFBJ) == 0x20, "KLHPGILEONH__PJKDDICEPAB.PNNCHMGJFBJ offset mismatch");
static_assert(offsetof(KLHPGILEONH__PJKDDICEPAB, ELEJAOKKHFO) == 0x28, "KLHPGILEONH__PJKDDICEPAB.ELEJAOKKHFO offset mismatch");
static_assert(offsetof(KLHPGILEONH__PJKDDICEPAB, PFIAONCIHOG) == 0x30, "KLHPGILEONH__PJKDDICEPAB.PFIAONCIHOG offset mismatch");
static_assert(offsetof(KLHPGILEONH__PJKDDICEPAB, FKOGJCPGFPD) == 0x38, "KLHPGILEONH__PJKDDICEPAB.FKOGJCPGFPD offset mismatch");
static_assert(offsetof(KLHPGILEONH__PJKDDICEPAB, HCJHAHLEGHE) == 0x40, "KLHPGILEONH__PJKDDICEPAB.HCJHAHLEGHE offset mismatch");
static_assert(offsetof(KLHPGILEONH__PJKDDICEPAB, ICFMHKKLPKG) == 0x41, "KLHPGILEONH__PJKDDICEPAB.ICFMHKKLPKG offset mismatch");
static_assert(offsetof(KLHPGILEONH__PJKDDICEPAB, IBNLKOLLPJH) == 0x44, "KLHPGILEONH__PJKDDICEPAB.IBNLKOLLPJH offset mismatch");
UNITYSDK_DIAG_POP
