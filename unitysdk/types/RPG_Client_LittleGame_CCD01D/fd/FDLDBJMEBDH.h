#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define FDLDBJMEBDH_DMOIEHPEMBM_OFFSET UNITYSDK_OFFSET(0x3ECE870)

namespace offsets {
struct FDLDBJMEBDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45071u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPIIMDCGAMO = 0x0u;
    static constexpr ::std::size_t kField_JFHOOMGGKLJ = 0x4u;
    static constexpr ::std::size_t kField_GMHNHHHDIOK = 0x34u;
    static constexpr ::std::size_t kField_AJBBKEHLMBD = 0x35u;
    static constexpr ::std::size_t kField_GJKGCDCOBIM = 0x36u;
    static constexpr ::std::size_t kField_MEBPFNGLNNE = 0x37u;
    static constexpr ::std::size_t kField_NOOCCHOLHEJ = 0x38u;
    static constexpr ::std::size_t kField_EMMNBDPGJOL = 0x39u;
    static constexpr ::std::size_t kField_NHNLKILBBOC = 0x3Au;
    static constexpr ::std::size_t kField_EEEAGGPNDPD = 0x3Cu;
    static constexpr ::std::size_t kField_LFKOMOMIAHH = 0x40u;
    static constexpr ::std::size_t kField_LFACMDGNEGH = 0x48u;
    static constexpr ::std::size_t kField_HEBMKEBAHAP = 0x49u;
    static constexpr ::std::size_t kField_DCOIEPOIEFN = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_DMOIEHPEMBM = 0x3ECE870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDLDBJMEBDH_TypeDefinitionIndex = 45071u;
#pragma pack(push, 1)
struct FDLDBJMEBDH {
    ::System::Boolean PPIIMDCGAMO; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::RaycastHit JFHOOMGGKLJ; // 0x4
    ::System::Boolean GMHNHHHDIOK; // 0x34
    ::System::Boolean AJBBKEHLMBD; // 0x35
    ::System::Boolean GJKGCDCOBIM; // 0x36
    ::System::Boolean MEBPFNGLNNE; // 0x37
    ::System::Boolean NOOCCHOLHEJ; // 0x38
    ::System::Boolean EMMNBDPGJOL; // 0x39
    ::System::Boolean NHNLKILBBOC; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::Int32 EEEAGGPNDPD; // 0x3C
    ::UnityEngine::Transform* LFKOMOMIAHH; // 0x40
    ::System::Boolean LFACMDGNEGH; // 0x48
    ::System::Boolean HEBMKEBAHAP; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Single DCOIEPOIEFN; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DMOIEHPEMBM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DMOIEHPEMBM { static constexpr ::std::uintptr_t rva = 0x3ECE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMOIEHPEMBM"; using Fn = Fn_DMOIEHPEMBM; };
    ::System::Boolean DMOIEHPEMBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDLDBJMEBDH_DMOIEHPEMBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDLDBJMEBDH_DMOIEHPEMBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDLDBJMEBDH) == 0x50, "FDLDBJMEBDH size mismatch");
static_assert(offsetof(FDLDBJMEBDH, PPIIMDCGAMO) == 0x0, "FDLDBJMEBDH.PPIIMDCGAMO offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, JFHOOMGGKLJ) == 0x4, "FDLDBJMEBDH.JFHOOMGGKLJ offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, GMHNHHHDIOK) == 0x34, "FDLDBJMEBDH.GMHNHHHDIOK offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, AJBBKEHLMBD) == 0x35, "FDLDBJMEBDH.AJBBKEHLMBD offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, GJKGCDCOBIM) == 0x36, "FDLDBJMEBDH.GJKGCDCOBIM offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, MEBPFNGLNNE) == 0x37, "FDLDBJMEBDH.MEBPFNGLNNE offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, NOOCCHOLHEJ) == 0x38, "FDLDBJMEBDH.NOOCCHOLHEJ offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, EMMNBDPGJOL) == 0x39, "FDLDBJMEBDH.EMMNBDPGJOL offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, NHNLKILBBOC) == 0x3A, "FDLDBJMEBDH.NHNLKILBBOC offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, EEEAGGPNDPD) == 0x3C, "FDLDBJMEBDH.EEEAGGPNDPD offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, LFKOMOMIAHH) == 0x40, "FDLDBJMEBDH.LFKOMOMIAHH offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, LFACMDGNEGH) == 0x48, "FDLDBJMEBDH.LFACMDGNEGH offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, HEBMKEBAHAP) == 0x49, "FDLDBJMEBDH.HEBMKEBAHAP offset mismatch");
static_assert(offsetof(FDLDBJMEBDH, DCOIEPOIEFN) == 0x4C, "FDLDBJMEBDH.DCOIEPOIEFN offset mismatch");
UNITYSDK_DIAG_POP
