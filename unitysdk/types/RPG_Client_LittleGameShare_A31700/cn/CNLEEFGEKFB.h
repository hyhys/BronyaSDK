#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define CNLEEFGEKFB_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC6B40)
#define CNLEEFGEKFB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3EC6B60)

namespace offsets {
struct CNLEEFGEKFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38862u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPGAOBONHOK = 0x0u;
    static constexpr ::std::size_t kField_PMPIDAPFIHE = 0x4u;
    static constexpr ::std::size_t kField_JEJNAIFAMKO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC6B40u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3EC6B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNLEEFGEKFB_TypeDefinitionIndex = 38862u;
#pragma pack(push, 1)
struct CNLEEFGEKFB {
    ::System::Boolean HPGAOBONHOK; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::MVector3 PMPIDAPFIHE; // 0x4
    ::System::Int32 JEJNAIFAMKO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLEEFGEKFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLEEFGEKFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3EC6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLEEFGEKFB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLEEFGEKFB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNLEEFGEKFB) == 0x14, "CNLEEFGEKFB size mismatch");
static_assert(offsetof(CNLEEFGEKFB, HPGAOBONHOK) == 0x0, "CNLEEFGEKFB.HPGAOBONHOK offset mismatch");
static_assert(offsetof(CNLEEFGEKFB, PMPIDAPFIHE) == 0x4, "CNLEEFGEKFB.PMPIDAPFIHE offset mismatch");
static_assert(offsetof(CNLEEFGEKFB, JEJNAIFAMKO) == 0x10, "CNLEEFGEKFB.JEJNAIFAMKO offset mismatch");
UNITYSDK_DIAG_POP
