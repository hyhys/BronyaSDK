#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEKINEMLMDM_CTOR_OFFSET UNITYSDK_OFFSET(0xC63F830)
#define LEKINEMLMDM_NAKFPELKKFG_OFFSET UNITYSDK_OFFSET(0xC63F8E0)

namespace offsets {
struct LEKINEMLMDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65129u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MENPDHLEFKC = 0x10u;
    static constexpr ::std::size_t kField_MOHKEEEHFOB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC63F830u;
    static constexpr ::std::uintptr_t kRva_NAKFPELKKFG = 0xC63F8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEKINEMLMDM_TypeDefinitionIndex = 65129u;
#pragma pack(push, 1)
class LEKINEMLMDM : public ::Il2CppObject {
public:
    ::DPDPDOIKOAG* MENPDHLEFKC; // 0x10
    ::AJHEFPNNKKC* MOHKEEEHFOB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJHEFPNNKKC*, ::DPDPDOIKOAG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC63F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJHEFPNNKKC* a1, ::DPDPDOIKOAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKINEMLMDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJHEFPNNKKC*, ::DPDPDOIKOAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKINEMLMDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NAKFPELKKFG = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NAKFPELKKFG { static constexpr ::std::uintptr_t rva = 0xC63F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKFPELKKFG"; using Fn = Fn_NAKFPELKKFG; };
    ::RPG::AvatarSystem::IAvatar* NAKFPELKKFG(::APCGKBOPGJL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEKINEMLMDM_NAKFPELKKFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::APCGKBOPGJL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEKINEMLMDM_NAKFPELKKFG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEKINEMLMDM) == 0x20, "LEKINEMLMDM size mismatch");
static_assert(offsetof(LEKINEMLMDM, MENPDHLEFKC) == 0x10, "LEKINEMLMDM.MENPDHLEFKC offset mismatch");
static_assert(offsetof(LEKINEMLMDM, MOHKEEEHFOB) == 0x18, "LEKINEMLMDM.MOHKEEEHFOB offset mismatch");
UNITYSDK_DIAG_POP
