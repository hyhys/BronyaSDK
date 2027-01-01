#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOLKBNJPNAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA63550)

namespace offsets {
struct DOLKBNJPNAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45489u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNNMFKMCKBP = 0x10u;
    static constexpr ::std::size_t kField_KEMEPBIGIAE = 0x18u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x20u;
    static constexpr ::std::size_t kField_OJFFPIIKPDJ = 0x28u;
    static constexpr ::std::size_t kField_AJPFKOLEMOL = 0x30u;
    static constexpr ::std::size_t kField_AACDGMCNIDL = 0x38u;
    static constexpr ::std::size_t kField_CHFEJBFFPLD = 0x40u;
    static constexpr ::std::size_t kField_FOCNBOANONM = 0x48u;
    static constexpr ::std::size_t kField_ICONGDFLKIP = 0x50u;
    static constexpr ::std::size_t kField_EEGAODGBDJF = 0x54u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x58u;
    static constexpr ::std::size_t kField_IKFHADBJEOC = 0x5Cu;
    static constexpr ::std::size_t kField_PLFMKDOCPLP = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA63550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOLKBNJPNAI_TypeDefinitionIndex = 45489u;
#pragma pack(push, 1)
class DOLKBNJPNAI : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* KNNMFKMCKBP; // 0x10
    ::Il2CppList<::System::Int32>* KEMEPBIGIAE; // 0x18
    ::RPG::GameCore::ChenLingFesItemConfig* EABKOHGCHFP; // 0x20
    ::Il2CppList<::System::UInt32>* OJFFPIIKPDJ; // 0x28
    ::Il2CppList<::System::Int32>* AJPFKOLEMOL; // 0x30
    ::Il2CppList<::System::Int32>* AACDGMCNIDL; // 0x38
    ::Il2CppList<::System::Int32>* CHFEJBFFPLD; // 0x40
    ::RPG::GameCore::ChenLingFesPosition* FOCNBOANONM; // 0x48
    ::System::Single ICONGDFLKIP; // 0x50
    ::System::Single EEGAODGBDJF; // 0x54
    ::System::UInt32 PHFMCACHFIJ; // 0x58
    ::System::Single IKFHADBJEOC; // 0x5C
    ::System::Single PLFMKDOCPLP; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA63550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLKBNJPNAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLKBNJPNAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOLKBNJPNAI) == 0x68, "DOLKBNJPNAI size mismatch");
static_assert(offsetof(DOLKBNJPNAI, KNNMFKMCKBP) == 0x10, "DOLKBNJPNAI.KNNMFKMCKBP offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, KEMEPBIGIAE) == 0x18, "DOLKBNJPNAI.KEMEPBIGIAE offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, EABKOHGCHFP) == 0x20, "DOLKBNJPNAI.EABKOHGCHFP offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, OJFFPIIKPDJ) == 0x28, "DOLKBNJPNAI.OJFFPIIKPDJ offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, AJPFKOLEMOL) == 0x30, "DOLKBNJPNAI.AJPFKOLEMOL offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, AACDGMCNIDL) == 0x38, "DOLKBNJPNAI.AACDGMCNIDL offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, CHFEJBFFPLD) == 0x40, "DOLKBNJPNAI.CHFEJBFFPLD offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, FOCNBOANONM) == 0x48, "DOLKBNJPNAI.FOCNBOANONM offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, ICONGDFLKIP) == 0x50, "DOLKBNJPNAI.ICONGDFLKIP offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, EEGAODGBDJF) == 0x54, "DOLKBNJPNAI.EEGAODGBDJF offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, PHFMCACHFIJ) == 0x58, "DOLKBNJPNAI.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, IKFHADBJEOC) == 0x5C, "DOLKBNJPNAI.IKFHADBJEOC offset mismatch");
static_assert(offsetof(DOLKBNJPNAI, PLFMKDOCPLP) == 0x60, "DOLKBNJPNAI.PLFMKDOCPLP offset mismatch");
UNITYSDK_DIAG_POP
