#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOMBGMMOHDE_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C66F0)
#define JOMBGMMOHDE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC1C66A0)

namespace offsets {
struct JOMBGMMOHDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59927u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAJAOHNCIFF = 0x10u;
    static constexpr ::std::size_t kField_BIKFMJKKAHB = 0x18u;
    static constexpr ::std::size_t kField_HGBABJFFPIG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C66F0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC1C66A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOMBGMMOHDE_TypeDefinitionIndex = 59927u;
#pragma pack(push, 1)
class JOMBGMMOHDE : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameComponentBase* OAJAOHNCIFF; // 0x10
    ::JOMBGMMOHDE* BIKFMJKKAHB; // 0x18
    ::System::Int32 HGBABJFFPIG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMBGMMOHDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMBGMMOHDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC1C66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMBGMMOHDE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMBGMMOHDE_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOMBGMMOHDE) == 0x28, "JOMBGMMOHDE size mismatch");
static_assert(offsetof(JOMBGMMOHDE, OAJAOHNCIFF) == 0x10, "JOMBGMMOHDE.OAJAOHNCIFF offset mismatch");
static_assert(offsetof(JOMBGMMOHDE, BIKFMJKKAHB) == 0x18, "JOMBGMMOHDE.BIKFMJKKAHB offset mismatch");
static_assert(offsetof(JOMBGMMOHDE, HGBABJFFPIG) == 0x20, "JOMBGMMOHDE.HGBABJFFPIG offset mismatch");
UNITYSDK_DIAG_POP
