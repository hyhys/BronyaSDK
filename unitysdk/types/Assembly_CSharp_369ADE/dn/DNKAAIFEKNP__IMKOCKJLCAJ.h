#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNKAAIFEKNP_IMKOCKJLCAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x13E80BC0)

namespace offsets {
struct DNKAAIFEKNP__IMKOCKJLCAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62412u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNGFHOEACBI = 0x10u;
    static constexpr ::std::size_t kField_JKKFBHNGNBP = 0x18u;
    static constexpr ::std::size_t kField_IBDNNDLEGGB = 0x1Cu;
    static constexpr ::std::size_t kField_DPJLMFBADMM = 0x20u;
    static constexpr ::std::size_t kField_HNPDLANHONH = 0x24u;
    static constexpr ::std::size_t kField_MELENENJAHP = 0x28u;
    static constexpr ::std::size_t kField_IFJDPHIKLOK = 0x2Cu;
    static constexpr ::std::size_t kField_BPINLJHDPKH = 0x30u;
    static constexpr ::std::size_t kField_HCOFMFKFMDK = 0x34u;
    static constexpr ::std::size_t kField_EEBLMLAEFHO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E80BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKAAIFEKNP__IMKOCKJLCAJ_TypeDefinitionIndex = 62412u;
#pragma pack(push, 1)
class DNKAAIFEKNP__IMKOCKJLCAJ : public ::Il2CppObject {
public:
    ::System::String* DNGFHOEACBI; // 0x10
    ::System::Int32 JKKFBHNGNBP; // 0x18
    ::System::Int32 IBDNNDLEGGB; // 0x1C
    ::System::UInt32 DPJLMFBADMM; // 0x20
    ::System::UInt32 HNPDLANHONH; // 0x24
    ::System::Int32 MELENENJAHP; // 0x28
    ::System::Int32 IFJDPHIKLOK; // 0x2C
    ::System::UInt32 BPINLJHDPKH; // 0x30
    ::System::Int32 HCOFMFKFMDK; // 0x34
    ::System::UInt32 EEBLMLAEFHO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E80BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKAAIFEKNP_IMKOCKJLCAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKAAIFEKNP_IMKOCKJLCAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKAAIFEKNP__IMKOCKJLCAJ) == 0x40, "DNKAAIFEKNP__IMKOCKJLCAJ size mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, DNGFHOEACBI) == 0x10, "DNKAAIFEKNP__IMKOCKJLCAJ.DNGFHOEACBI offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, JKKFBHNGNBP) == 0x18, "DNKAAIFEKNP__IMKOCKJLCAJ.JKKFBHNGNBP offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, IBDNNDLEGGB) == 0x1C, "DNKAAIFEKNP__IMKOCKJLCAJ.IBDNNDLEGGB offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, DPJLMFBADMM) == 0x20, "DNKAAIFEKNP__IMKOCKJLCAJ.DPJLMFBADMM offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, HNPDLANHONH) == 0x24, "DNKAAIFEKNP__IMKOCKJLCAJ.HNPDLANHONH offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, MELENENJAHP) == 0x28, "DNKAAIFEKNP__IMKOCKJLCAJ.MELENENJAHP offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, IFJDPHIKLOK) == 0x2C, "DNKAAIFEKNP__IMKOCKJLCAJ.IFJDPHIKLOK offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, BPINLJHDPKH) == 0x30, "DNKAAIFEKNP__IMKOCKJLCAJ.BPINLJHDPKH offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, HCOFMFKFMDK) == 0x34, "DNKAAIFEKNP__IMKOCKJLCAJ.HCOFMFKFMDK offset mismatch");
static_assert(offsetof(DNKAAIFEKNP__IMKOCKJLCAJ, EEBLMLAEFHO) == 0x38, "DNKAAIFEKNP__IMKOCKJLCAJ.EEBLMLAEFHO offset mismatch");
UNITYSDK_DIAG_POP
