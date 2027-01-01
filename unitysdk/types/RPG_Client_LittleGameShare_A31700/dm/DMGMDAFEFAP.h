#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMGMDAFEFAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BBA60)

namespace offsets {
struct DMGMDAFEFAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37990u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGBOAMJIAFF = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_PLMLJOFCIOI = 0x20u;
    static constexpr ::std::size_t kField_DAFKIIOJHKG = 0x28u;
    static constexpr ::std::size_t kField_NCJDFFKKIMM = 0x30u;
    static constexpr ::std::size_t kField_BOJCNPKDMFP = 0x38u;
    static constexpr ::std::size_t kField_ILAJDCLHMPO = 0x40u;
    static constexpr ::std::size_t kField_MGPAKNPNDHM = 0x48u;
    static constexpr ::std::size_t kField_LIEBHGLIACD = 0x50u;
    static constexpr ::std::size_t kField_DODCHEKENHN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BBA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMGMDAFEFAP_TypeDefinitionIndex = 37990u;
#pragma pack(push, 1)
class DMGMDAFEFAP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::AKPPOAIOOHN, ::PHEHGMEOKMB*>* AGBOAMJIAFF; // 0x10
    ::IJFIHJJPHNA* GGKGFABFGFE; // 0x18
    ::Il2CppList<::System::Int32>* PLMLJOFCIOI; // 0x20
    ::Il2CppDictionary<::AKPPOAIOOHN, ::System::Single>* DAFKIIOJHKG; // 0x28
    ::KFPLECNMLNF* NCJDFFKKIMM; // 0x30
    ::Il2CppList<::System::Int32>* BOJCNPKDMFP; // 0x38
    ::Il2CppList<::System::Int32>* ILAJDCLHMPO; // 0x40
    ::Il2CppDictionary<::EMKLMCCEPJB, ::System::Single>* MGPAKNPNDHM; // 0x48
    ::Il2CppList<::System::Int32>* LIEBHGLIACD; // 0x50
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::System::Single>*>* DODCHEKENHN; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMGMDAFEFAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMGMDAFEFAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMGMDAFEFAP) == 0x60, "DMGMDAFEFAP size mismatch");
static_assert(offsetof(DMGMDAFEFAP, AGBOAMJIAFF) == 0x10, "DMGMDAFEFAP.AGBOAMJIAFF offset mismatch");
static_assert(offsetof(DMGMDAFEFAP, GGKGFABFGFE) == 0x18, "DMGMDAFEFAP.GGKGFABFGFE offset mismatch");
static_assert(offsetof(DMGMDAFEFAP, PLMLJOFCIOI) == 0x20, "DMGMDAFEFAP.PLMLJOFCIOI offset mismatch");
static_assert(offsetof(DMGMDAFEFAP, DAFKIIOJHKG) == 0x28, "DMGMDAFEFAP.DAFKIIOJHKG offset mismatch");
static_assert(offsetof(DMGMDAFEFAP, NCJDFFKKIMM) == 0x30, "DMGMDAFEFAP.NCJDFFKKIMM offset mismatch");
static_assert(offsetof(DMGMDAFEFAP, BOJCNPKDMFP) == 0x38, "DMGMDAFEFAP.BOJCNPKDMFP offset mismatch");
static_assert(offsetof(DMGMDAFEFAP, ILAJDCLHMPO) == 0x40, "DMGMDAFEFAP.ILAJDCLHMPO offset mismatch");
static_assert(offsetof(DMGMDAFEFAP, MGPAKNPNDHM) == 0x48, "DMGMDAFEFAP.MGPAKNPNDHM offset mismatch");
static_assert(offsetof(DMGMDAFEFAP, LIEBHGLIACD) == 0x50, "DMGMDAFEFAP.LIEBHGLIACD offset mismatch");
static_assert(offsetof(DMGMDAFEFAP, DODCHEKENHN) == 0x58, "DMGMDAFEFAP.DODCHEKENHN offset mismatch");
UNITYSDK_DIAG_POP
