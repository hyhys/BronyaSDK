#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STATERUNBLENDTREE_EDCLPGBFMGN_CTOR_OFFSET UNITYSDK_OFFSET(0xF556E00)
#define RPG_CLIENT_STATERUNBLENDTREE_EDCLPGBFMGN_GKFGJFKMFKD_OFFSET UNITYSDK_OFFSET(0xF558C50)

namespace RPG::Client {
namespace offsets {
struct StateRunBlendTree__EDCLPGBFMGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71999u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x14u;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x1Cu;
    static constexpr ::std::size_t kField_GPOFMFPENLH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF556E00u;
    static constexpr ::std::uintptr_t kRva_GKFGJFKMFKD = 0xF558C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateRunBlendTree__EDCLPGBFMGN_TypeDefinitionIndex = 71999u;
#pragma pack(push, 1)
class StateRunBlendTree__EDCLPGBFMGN : public ::Il2CppObject {
public:
    ::System::Single MIAJNJNECOG; // 0x10
    ::System::Single MCLLALGABAB; // 0x14
    ::System::Int32 NNACKOBKFGE; // 0x18
    ::System::Single IEHPFADHJFD; // 0x1C
    ::System::Single GPOFMFPENLH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF556E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_EDCLPGBFMGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_EDCLPGBFMGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKFGJFKMFKD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GKFGJFKMFKD { static constexpr ::std::uintptr_t rva = 0xF558C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKFGJFKMFKD"; using Fn = Fn_GKFGJFKMFKD; };
    ::System::Single GKFGJFKMFKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATERUNBLENDTREE_EDCLPGBFMGN_GKFGJFKMFKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATERUNBLENDTREE_EDCLPGBFMGN_GKFGJFKMFKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateRunBlendTree__EDCLPGBFMGN) == 0x28, "StateRunBlendTree__EDCLPGBFMGN size mismatch");
static_assert(offsetof(StateRunBlendTree__EDCLPGBFMGN, MIAJNJNECOG) == 0x10, "StateRunBlendTree__EDCLPGBFMGN.MIAJNJNECOG offset mismatch");
static_assert(offsetof(StateRunBlendTree__EDCLPGBFMGN, MCLLALGABAB) == 0x14, "StateRunBlendTree__EDCLPGBFMGN.MCLLALGABAB offset mismatch");
static_assert(offsetof(StateRunBlendTree__EDCLPGBFMGN, NNACKOBKFGE) == 0x18, "StateRunBlendTree__EDCLPGBFMGN.NNACKOBKFGE offset mismatch");
static_assert(offsetof(StateRunBlendTree__EDCLPGBFMGN, IEHPFADHJFD) == 0x1C, "StateRunBlendTree__EDCLPGBFMGN.IEHPFADHJFD offset mismatch");
static_assert(offsetof(StateRunBlendTree__EDCLPGBFMGN, GPOFMFPENLH) == 0x20, "StateRunBlendTree__EDCLPGBFMGN.GPOFMFPENLH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
