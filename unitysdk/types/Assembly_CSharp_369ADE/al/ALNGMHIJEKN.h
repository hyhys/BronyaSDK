#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALNGMHIJEKN_CTOR_OFFSET UNITYSDK_OFFSET(0x1708AAB0)

namespace offsets {
struct ALNGMHIJEKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57896u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOEEFFGDHOI = 0x10u;
    static constexpr ::std::size_t kField_JJOBGHGHNPJ = 0x18u;
    static constexpr ::std::size_t kField_CEPLINKFOHN = 0x20u;
    static constexpr ::std::size_t kField_JADMAPDKLKL = 0x28u;
    static constexpr ::std::size_t kField_OPFMFGGBAKC = 0x30u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x38u;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x40u;
    static constexpr ::std::size_t kField_KMDEBAKFJML = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708AAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALNGMHIJEKN_TypeDefinitionIndex = 57896u;
#pragma pack(push, 1)
class ALNGMHIJEKN : public ::Il2CppObject {
public:
    ::RPG::GameCore::NumBarTypeConfig* HOEEFFGDHOI; // 0x10
    ::RPG::GameCore::ProgressBarTypeConfig* JJOBGHGHNPJ; // 0x18
    ::RPG::GameCore::DotBarTypeConfig* CEPLINKFOHN; // 0x20
    ::std::uint8_t JADMAPDKLKL[0x8]; // 0x28 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t OPFMFGGBAKC[0x8]; // 0x30 (opaque: System.Nullable<RPG.GameCore.SummonerEnergyBarType>)
    ::std::uint8_t CAGCHKJHMPD[0x2]; // 0x38 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x3A[0x6];
    ::std::uint8_t HOCMHABKLGJ[0x10]; // 0x40 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::std::uint8_t KMDEBAKFJML[0x10]; // 0x50 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNGMHIJEKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNGMHIJEKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALNGMHIJEKN) == 0x60, "ALNGMHIJEKN size mismatch");
static_assert(offsetof(ALNGMHIJEKN, HOEEFFGDHOI) == 0x10, "ALNGMHIJEKN.HOEEFFGDHOI offset mismatch");
static_assert(offsetof(ALNGMHIJEKN, JJOBGHGHNPJ) == 0x18, "ALNGMHIJEKN.JJOBGHGHNPJ offset mismatch");
static_assert(offsetof(ALNGMHIJEKN, CEPLINKFOHN) == 0x20, "ALNGMHIJEKN.CEPLINKFOHN offset mismatch");
static_assert(offsetof(ALNGMHIJEKN, JADMAPDKLKL) == 0x28, "ALNGMHIJEKN.JADMAPDKLKL offset mismatch");
static_assert(offsetof(ALNGMHIJEKN, OPFMFGGBAKC) == 0x30, "ALNGMHIJEKN.OPFMFGGBAKC offset mismatch");
static_assert(offsetof(ALNGMHIJEKN, CAGCHKJHMPD) == 0x38, "ALNGMHIJEKN.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(ALNGMHIJEKN, HOCMHABKLGJ) == 0x40, "ALNGMHIJEKN.HOCMHABKLGJ offset mismatch");
static_assert(offsetof(ALNGMHIJEKN, KMDEBAKFJML) == 0x50, "ALNGMHIJEKN.KMDEBAKFJML offset mismatch");
UNITYSDK_DIAG_POP
