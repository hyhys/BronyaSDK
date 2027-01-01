#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APCCFELCPKH_EFNHMODEGHL_CTOR_OFFSET UNITYSDK_OFFSET(0x173C1180)

namespace offsets {
struct APCCFELCPKH__EFNHMODEGHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62673u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPODOHJJOLA = 0x10u;
    static constexpr ::std::size_t kField_EALNBEBALJM = 0x18u;
    static constexpr ::std::size_t kField_OKPMJOCEKBC = 0x20u;
    static constexpr ::std::size_t kField_NOAKFGCHOOA = 0x28u;
    static constexpr ::std::size_t kField_DAHENCMPLOD = 0x30u;
    static constexpr ::std::size_t kField_POOGHHFHIAN = 0x38u;
    static constexpr ::std::size_t kField_JDPIEDNMGBP = 0x40u;
    static constexpr ::std::size_t kField_JJJNPLOLJGE = 0x48u;
    static constexpr ::std::size_t kField_HOEKDHBPGAI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173C1180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APCCFELCPKH__EFNHMODEGHL_TypeDefinitionIndex = 62673u;
#pragma pack(push, 1)
class APCCFELCPKH__EFNHMODEGHL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* BPODOHJJOLA; // 0x10
    ::System::String* EALNBEBALJM; // 0x18
    ::KLEFGGIHGMI* OKPMJOCEKBC; // 0x20
    ::UnityEngine::Transform* NOAKFGCHOOA; // 0x28
    ::System::String* DAHENCMPLOD; // 0x30
    ::APCCFELCPKH__CKKPPDFKIAN* POOGHHFHIAN; // 0x38
    ::Il2CppList<::RPG::GameCore::TrainPartyBuildStaticItem*>* JDPIEDNMGBP; // 0x40
    ::Il2CppList<::RPG::GameCore::TrainPartyBuildItemSlot*>* JJJNPLOLJGE; // 0x48
    ::System::Boolean HOEKDHBPGAI; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173C1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_EFNHMODEGHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_EFNHMODEGHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APCCFELCPKH__EFNHMODEGHL) == 0x58, "APCCFELCPKH__EFNHMODEGHL size mismatch");
static_assert(offsetof(APCCFELCPKH__EFNHMODEGHL, BPODOHJJOLA) == 0x10, "APCCFELCPKH__EFNHMODEGHL.BPODOHJJOLA offset mismatch");
static_assert(offsetof(APCCFELCPKH__EFNHMODEGHL, EALNBEBALJM) == 0x18, "APCCFELCPKH__EFNHMODEGHL.EALNBEBALJM offset mismatch");
static_assert(offsetof(APCCFELCPKH__EFNHMODEGHL, OKPMJOCEKBC) == 0x20, "APCCFELCPKH__EFNHMODEGHL.OKPMJOCEKBC offset mismatch");
static_assert(offsetof(APCCFELCPKH__EFNHMODEGHL, NOAKFGCHOOA) == 0x28, "APCCFELCPKH__EFNHMODEGHL.NOAKFGCHOOA offset mismatch");
static_assert(offsetof(APCCFELCPKH__EFNHMODEGHL, DAHENCMPLOD) == 0x30, "APCCFELCPKH__EFNHMODEGHL.DAHENCMPLOD offset mismatch");
static_assert(offsetof(APCCFELCPKH__EFNHMODEGHL, POOGHHFHIAN) == 0x38, "APCCFELCPKH__EFNHMODEGHL.POOGHHFHIAN offset mismatch");
static_assert(offsetof(APCCFELCPKH__EFNHMODEGHL, JDPIEDNMGBP) == 0x40, "APCCFELCPKH__EFNHMODEGHL.JDPIEDNMGBP offset mismatch");
static_assert(offsetof(APCCFELCPKH__EFNHMODEGHL, JJJNPLOLJGE) == 0x48, "APCCFELCPKH__EFNHMODEGHL.JJJNPLOLJGE offset mismatch");
static_assert(offsetof(APCCFELCPKH__EFNHMODEGHL, HOEKDHBPGAI) == 0x50, "APCCFELCPKH__EFNHMODEGHL.HOEKDHBPGAI offset mismatch");
UNITYSDK_DIAG_POP
