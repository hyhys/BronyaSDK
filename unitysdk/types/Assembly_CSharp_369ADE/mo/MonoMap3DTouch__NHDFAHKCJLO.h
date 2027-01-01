#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOMAP3DTOUCH_NHDFAHKCJLO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xFDFB0)

namespace RPG::Client {
namespace offsets {
struct MonoMap3DTouch__NHDFAHKCJLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72203u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBKNANIDMKH = 0x0u;
    static constexpr ::std::size_t kField_PEDFLCNLIOC = 0x8u;
    static constexpr ::std::size_t kField_OCMKMOHFIID = 0x10u;
    static constexpr ::std::size_t kField_FHNEEELAEGK = 0x18u;
    static constexpr ::std::size_t kField_DDGDOBDOMKD = 0x20u;
    static constexpr ::std::size_t kField_KFJLGBHOONO = 0x28u;
    static constexpr ::std::size_t kField_DHHAGHKLIJI = 0x30u;
    static constexpr ::std::size_t kField_KBPMBBIJBKB = 0x38u;
    static constexpr ::std::size_t kField_HBBAGPGNFKJ = 0x40u;
    static constexpr ::std::size_t kField_KFOKCNMBKID = 0x48u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xFDFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMap3DTouch__NHDFAHKCJLO_TypeDefinitionIndex = 72203u;
#pragma pack(push, 1)
struct MonoMap3DTouch__NHDFAHKCJLO {
    ::Il2CppObject* OBKNANIDMKH; // 0x0
    ::Il2CppObject* PEDFLCNLIOC; // 0x8
    ::Il2CppObject* OCMKMOHFIID; // 0x10
    ::Il2CppObject* FHNEEELAEGK; // 0x18
    ::System::Action* DDGDOBDOMKD; // 0x20
    ::System::Action* KFJLGBHOONO; // 0x28
    ::System::Action* DHHAGHKLIJI; // 0x30
    ::System::Action* KBPMBBIJBKB; // 0x38
    ::System::Action* HBBAGPGNFKJ; // 0x40
    ::Il2CppObject* KFOKCNMBKID; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xFDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMAP3DTOUCH_NHDFAHKCJLO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMAP3DTOUCH_NHDFAHKCJLO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMap3DTouch__NHDFAHKCJLO) == 0x50, "MonoMap3DTouch__NHDFAHKCJLO size mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, OBKNANIDMKH) == 0x0, "MonoMap3DTouch__NHDFAHKCJLO.OBKNANIDMKH offset mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, PEDFLCNLIOC) == 0x8, "MonoMap3DTouch__NHDFAHKCJLO.PEDFLCNLIOC offset mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, OCMKMOHFIID) == 0x10, "MonoMap3DTouch__NHDFAHKCJLO.OCMKMOHFIID offset mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, FHNEEELAEGK) == 0x18, "MonoMap3DTouch__NHDFAHKCJLO.FHNEEELAEGK offset mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, DDGDOBDOMKD) == 0x20, "MonoMap3DTouch__NHDFAHKCJLO.DDGDOBDOMKD offset mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, KFJLGBHOONO) == 0x28, "MonoMap3DTouch__NHDFAHKCJLO.KFJLGBHOONO offset mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, DHHAGHKLIJI) == 0x30, "MonoMap3DTouch__NHDFAHKCJLO.DHHAGHKLIJI offset mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, KBPMBBIJBKB) == 0x38, "MonoMap3DTouch__NHDFAHKCJLO.KBPMBBIJBKB offset mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, HBBAGPGNFKJ) == 0x40, "MonoMap3DTouch__NHDFAHKCJLO.HBBAGPGNFKJ offset mismatch");
static_assert(offsetof(MonoMap3DTouch__NHDFAHKCJLO, KFOKCNMBKID) == 0x48, "MonoMap3DTouch__NHDFAHKCJLO.KFOKCNMBKID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
