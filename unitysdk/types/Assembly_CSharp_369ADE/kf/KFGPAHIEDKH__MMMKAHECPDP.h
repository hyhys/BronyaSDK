#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFGPAHIEDKH_MMMKAHECPDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC31AFC0)

namespace offsets {
struct KFGPAHIEDKH__MMMKAHECPDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84945u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x10u;
    static constexpr ::std::size_t kField_BOOJMDODFBI = 0x18u;
    static constexpr ::std::size_t kField_NAFMKIDLAJI = 0x20u;
    static constexpr ::std::size_t kField_AHAKHPFDGBK = 0x24u;
    static constexpr ::std::size_t kField_ELKFFEIOGDN = 0x28u;
    static constexpr ::std::size_t kField_IAMBMCMIJPO = 0x29u;
    static constexpr ::std::size_t kField_MPMAOCEOJLI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC31AFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFGPAHIEDKH__MMMKAHECPDP_TypeDefinitionIndex = 84945u;
#pragma pack(push, 1)
class KFGPAHIEDKH__MMMKAHECPDP : public ::Il2CppObject {
public:
    ::RPG::Client::ChatMessageData* FJCAKOIDONG; // 0x10
    ::JFEFMEHKHOO* BOOJMDODFBI; // 0x18
    ::System::Int32 NAFMKIDLAJI; // 0x20
    ::System::Int32 AHAKHPFDGBK; // 0x24
    ::System::Boolean ELKFFEIOGDN; // 0x28
    ::System::Boolean IAMBMCMIJPO; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 MPMAOCEOJLI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC31AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGPAHIEDKH_MMMKAHECPDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGPAHIEDKH_MMMKAHECPDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFGPAHIEDKH__MMMKAHECPDP) == 0x30, "KFGPAHIEDKH__MMMKAHECPDP size mismatch");
static_assert(offsetof(KFGPAHIEDKH__MMMKAHECPDP, FJCAKOIDONG) == 0x10, "KFGPAHIEDKH__MMMKAHECPDP.FJCAKOIDONG offset mismatch");
static_assert(offsetof(KFGPAHIEDKH__MMMKAHECPDP, BOOJMDODFBI) == 0x18, "KFGPAHIEDKH__MMMKAHECPDP.BOOJMDODFBI offset mismatch");
static_assert(offsetof(KFGPAHIEDKH__MMMKAHECPDP, NAFMKIDLAJI) == 0x20, "KFGPAHIEDKH__MMMKAHECPDP.NAFMKIDLAJI offset mismatch");
static_assert(offsetof(KFGPAHIEDKH__MMMKAHECPDP, AHAKHPFDGBK) == 0x24, "KFGPAHIEDKH__MMMKAHECPDP.AHAKHPFDGBK offset mismatch");
static_assert(offsetof(KFGPAHIEDKH__MMMKAHECPDP, ELKFFEIOGDN) == 0x28, "KFGPAHIEDKH__MMMKAHECPDP.ELKFFEIOGDN offset mismatch");
static_assert(offsetof(KFGPAHIEDKH__MMMKAHECPDP, IAMBMCMIJPO) == 0x29, "KFGPAHIEDKH__MMMKAHECPDP.IAMBMCMIJPO offset mismatch");
static_assert(offsetof(KFGPAHIEDKH__MMMKAHECPDP, MPMAOCEOJLI) == 0x2C, "KFGPAHIEDKH__MMMKAHECPDP.MPMAOCEOJLI offset mismatch");
UNITYSDK_DIAG_POP
