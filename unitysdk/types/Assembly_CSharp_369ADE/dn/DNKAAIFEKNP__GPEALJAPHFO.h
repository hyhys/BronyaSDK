#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNKAAIFEKNP_GPEALJAPHFO_CTOR_OFFSET UNITYSDK_OFFSET(0x13E80B10)

namespace offsets {
struct DNKAAIFEKNP__GPEALJAPHFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62410u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POMLEDOMPIG = 0x10u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x18u;
    static constexpr ::std::size_t kField_LALKFADHJJL = 0x20u;
    static constexpr ::std::size_t kField_HCOFMFKFMDK = 0x24u;
    static constexpr ::std::size_t kField_LLGEOLMFMAB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E80B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKAAIFEKNP__GPEALJAPHFO_TypeDefinitionIndex = 62410u;
#pragma pack(push, 1)
class DNKAAIFEKNP__GPEALJAPHFO : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* POMLEDOMPIG; // 0x10
    ::Il2CppList<::System::UInt32>* FFEPLIHOFLA; // 0x18
    ::System::Single LALKFADHJJL; // 0x20
    ::System::Boolean HCOFMFKFMDK; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 LLGEOLMFMAB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E80B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKAAIFEKNP_GPEALJAPHFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKAAIFEKNP_GPEALJAPHFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKAAIFEKNP__GPEALJAPHFO) == 0x30, "DNKAAIFEKNP__GPEALJAPHFO size mismatch");
static_assert(offsetof(DNKAAIFEKNP__GPEALJAPHFO, POMLEDOMPIG) == 0x10, "DNKAAIFEKNP__GPEALJAPHFO.POMLEDOMPIG offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__GPEALJAPHFO, FFEPLIHOFLA) == 0x18, "DNKAAIFEKNP__GPEALJAPHFO.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__GPEALJAPHFO, LALKFADHJJL) == 0x20, "DNKAAIFEKNP__GPEALJAPHFO.LALKFADHJJL offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__GPEALJAPHFO, HCOFMFKFMDK) == 0x24, "DNKAAIFEKNP__GPEALJAPHFO.HCOFMFKFMDK offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__GPEALJAPHFO, LLGEOLMFMAB) == 0x28, "DNKAAIFEKNP__GPEALJAPHFO.LLGEOLMFMAB offset mismatch");
UNITYSDK_DIAG_POP
