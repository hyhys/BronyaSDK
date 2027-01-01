#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define GAGIJDJFKAB_CTOR_OFFSET UNITYSDK_OFFSET(0x1736E700)
#define GAGIJDJFKAB_KMPOOBLGAMJ_OFFSET UNITYSDK_OFFSET(0x1736E5D0)
#define GAGIJDJFKAB_KAFCFMCLNLK_OFFSET UNITYSDK_OFFSET(0x1736E670)

namespace offsets {
struct GAGIJDJFKAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57074u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCMDGGHBPFD = 0x10u;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x18u;
    static constexpr ::std::size_t kField_IGHNLNEHFOI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736E700u;
    static constexpr ::std::uintptr_t kRva_KMPOOBLGAMJ = 0x1736E5D0u;
    static constexpr ::std::uintptr_t kRva_KAFCFMCLNLK = 0x1736E670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAGIJDJFKAB_TypeDefinitionIndex = 57074u;
#pragma pack(push, 1)
class GAGIJDJFKAB : public ::Il2CppObject {
public:
    ::ENEIHJJPNPI* NCMDGGHBPFD; // 0x10
    ::GAGIJDJFKAB* BNLCCCCMABF; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* IGHNLNEHFOI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIJDJFKAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIJDJFKAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMPOOBLGAMJ = ::ENEIHJJPNPI* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_KMPOOBLGAMJ { static constexpr ::std::uintptr_t rva = 0x1736E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMPOOBLGAMJ"; using Fn = Fn_KMPOOBLGAMJ; };
    ::ENEIHJJPNPI* KMPOOBLGAMJ(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIJDJFKAB_KMPOOBLGAMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIJDJFKAB_KMPOOBLGAMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAFCFMCLNLK = ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_KAFCFMCLNLK { static constexpr ::std::uintptr_t rva = 0x1736E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFCFMCLNLK"; using Fn = Fn_KAFCFMCLNLK; };
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* KAFCFMCLNLK(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIJDJFKAB_KAFCFMCLNLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIJDJFKAB_KAFCFMCLNLK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAGIJDJFKAB) == 0x28, "GAGIJDJFKAB size mismatch");
static_assert(offsetof(GAGIJDJFKAB, NCMDGGHBPFD) == 0x10, "GAGIJDJFKAB.NCMDGGHBPFD offset mismatch");
static_assert(offsetof(GAGIJDJFKAB, BNLCCCCMABF) == 0x18, "GAGIJDJFKAB.BNLCCCCMABF offset mismatch");
static_assert(offsetof(GAGIJDJFKAB, IGHNLNEHFOI) == 0x20, "GAGIJDJFKAB.IGHNLNEHFOI offset mismatch");
UNITYSDK_DIAG_POP
