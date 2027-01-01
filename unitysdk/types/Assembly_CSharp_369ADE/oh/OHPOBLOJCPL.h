#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OHPOBLOJCPL_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5B800)

namespace offsets {
struct OHPOBLOJCPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87508u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x10u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x14u;
    static constexpr ::std::size_t kField_GDBPKGCLAPF = 0x18u;
    static constexpr ::std::size_t kField_POFLNFDFEKB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF5B800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHPOBLOJCPL_TypeDefinitionIndex = 87508u;
#pragma pack(push, 1)
class OHPOBLOJCPL : public ::Il2CppObject {
public:
    ::System::Int32 GBJLLAJJEOL; // 0x10
    ::System::Int32 MNAKIEOGPDK; // 0x14
    ::System::Boolean GDBPKGCLAPF; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::Client::TextID POFLNFDFEKB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF5B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPOBLOJCPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPOBLOJCPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHPOBLOJCPL) == 0x30, "OHPOBLOJCPL size mismatch");
static_assert(offsetof(OHPOBLOJCPL, GBJLLAJJEOL) == 0x10, "OHPOBLOJCPL.GBJLLAJJEOL offset mismatch");
static_assert(offsetof(OHPOBLOJCPL, MNAKIEOGPDK) == 0x14, "OHPOBLOJCPL.MNAKIEOGPDK offset mismatch");
static_assert(offsetof(OHPOBLOJCPL, GDBPKGCLAPF) == 0x18, "OHPOBLOJCPL.GDBPKGCLAPF offset mismatch");
static_assert(offsetof(OHPOBLOJCPL, POFLNFDFEKB) == 0x20, "OHPOBLOJCPL.POFLNFDFEKB offset mismatch");
UNITYSDK_DIAG_POP
