#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetMarbleLevelMode.h"

#define AOPAEHANNBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFFD80)
#define AOPAEHANNBO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECFFBB0)

namespace offsets {
struct AOPAEHANNBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14947u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFKCEOGCOOO = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_HKEACDBJCOD = 0x1Cu;
    static constexpr ::std::size_t kField_OCFMCLAGNFM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFFD80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECFFBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOPAEHANNBO_TypeDefinitionIndex = 14947u;
#pragma pack(push, 1)
class AOPAEHANNBO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* JFKCEOGCOOO; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::RPG::GameCore::PetMarbleLevelMode HKEACDBJCOD; // 0x1C
    ::System::UInt32 OCFMCLAGNFM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPAEHANNBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPAEHANNBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AOPAEHANNBO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECFFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AOPAEHANNBO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPAEHANNBO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AOPAEHANNBO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPAEHANNBO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOPAEHANNBO) == 0x28, "AOPAEHANNBO size mismatch");
static_assert(offsetof(AOPAEHANNBO, JFKCEOGCOOO) == 0x10, "AOPAEHANNBO.JFKCEOGCOOO offset mismatch");
static_assert(offsetof(AOPAEHANNBO, PHFMCACHFIJ) == 0x18, "AOPAEHANNBO.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(AOPAEHANNBO, HKEACDBJCOD) == 0x1C, "AOPAEHANNBO.HKEACDBJCOD offset mismatch");
static_assert(offsetof(AOPAEHANNBO, OCFMCLAGNFM) == 0x20, "AOPAEHANNBO.OCFMCLAGNFM offset mismatch");
UNITYSDK_DIAG_POP
