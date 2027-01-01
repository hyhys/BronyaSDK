#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FJNIECBLHHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE54700)
#define FJNIECBLHHM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE54190)

namespace offsets {
struct FJNIECBLHHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11673u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPBIIPGGHIJ = 0x10u;
    static constexpr ::std::size_t kField_FNFACKPFNKL = 0x18u;
    static constexpr ::std::size_t kField_HBAEOBMGAOO = 0x20u;
    static constexpr ::std::size_t kField_HOHLFFPPBON = 0x28u;
    static constexpr ::std::size_t kField_OOLEAPLDIEA = 0x30u;
    static constexpr ::std::size_t kField_DOEJKEGCHIG = 0x38u;
    static constexpr ::std::size_t kField_JPBADMFEFKL = 0x40u;
    static constexpr ::std::size_t kField_OBCPCPLBIGP = 0x50u;
    static constexpr ::std::size_t kField_ELAIIFMNEHD = 0x60u;
    static constexpr ::std::size_t kField_GFLNPPIFGGE = 0x70u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x80u;
    static constexpr ::std::size_t kField_KANFOJDEPME = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE54700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE54190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJNIECBLHHM_TypeDefinitionIndex = 11673u;
#pragma pack(push, 1)
class FJNIECBLHHM : public ::Il2CppObject {
public:
    ::System::String* EPBIIPGGHIJ; // 0x10
    ::System::String* FNFACKPFNKL; // 0x18
    ::System::String* HBAEOBMGAOO; // 0x20
    ::System::String* HOHLFFPPBON; // 0x28
    ::System::String* OOLEAPLDIEA; // 0x30
    ::System::String* DOEJKEGCHIG; // 0x38
    ::RPG::Client::TextID JPBADMFEFKL; // 0x40
    ::RPG::Client::TextID OBCPCPLBIGP; // 0x50
    ::RPG::Client::TextID ELAIIFMNEHD; // 0x60
    ::RPG::Client::TextID GFLNPPIFGGE; // 0x70
    ::System::UInt32 PHFMCACHFIJ; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::RPG::Client::TextID KANFOJDEPME; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE54700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNIECBLHHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNIECBLHHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FJNIECBLHHM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE54190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FJNIECBLHHM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJNIECBLHHM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FJNIECBLHHM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJNIECBLHHM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJNIECBLHHM) == 0x98, "FJNIECBLHHM size mismatch");
static_assert(offsetof(FJNIECBLHHM, EPBIIPGGHIJ) == 0x10, "FJNIECBLHHM.EPBIIPGGHIJ offset mismatch");
static_assert(offsetof(FJNIECBLHHM, FNFACKPFNKL) == 0x18, "FJNIECBLHHM.FNFACKPFNKL offset mismatch");
static_assert(offsetof(FJNIECBLHHM, HBAEOBMGAOO) == 0x20, "FJNIECBLHHM.HBAEOBMGAOO offset mismatch");
static_assert(offsetof(FJNIECBLHHM, HOHLFFPPBON) == 0x28, "FJNIECBLHHM.HOHLFFPPBON offset mismatch");
static_assert(offsetof(FJNIECBLHHM, OOLEAPLDIEA) == 0x30, "FJNIECBLHHM.OOLEAPLDIEA offset mismatch");
static_assert(offsetof(FJNIECBLHHM, DOEJKEGCHIG) == 0x38, "FJNIECBLHHM.DOEJKEGCHIG offset mismatch");
static_assert(offsetof(FJNIECBLHHM, JPBADMFEFKL) == 0x40, "FJNIECBLHHM.JPBADMFEFKL offset mismatch");
static_assert(offsetof(FJNIECBLHHM, OBCPCPLBIGP) == 0x50, "FJNIECBLHHM.OBCPCPLBIGP offset mismatch");
static_assert(offsetof(FJNIECBLHHM, ELAIIFMNEHD) == 0x60, "FJNIECBLHHM.ELAIIFMNEHD offset mismatch");
static_assert(offsetof(FJNIECBLHHM, GFLNPPIFGGE) == 0x70, "FJNIECBLHHM.GFLNPPIFGGE offset mismatch");
static_assert(offsetof(FJNIECBLHHM, PHFMCACHFIJ) == 0x80, "FJNIECBLHHM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(FJNIECBLHHM, KANFOJDEPME) == 0x88, "FJNIECBLHHM.KANFOJDEPME offset mismatch");
UNITYSDK_DIAG_POP
