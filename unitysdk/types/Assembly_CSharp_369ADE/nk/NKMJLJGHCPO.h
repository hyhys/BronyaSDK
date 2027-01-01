#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKMJLJGHCPO_DCLEHPIDCON_OFFSET UNITYSDK_OFFSET(0xCCD1730)
#define NKMJLJGHCPO_FDNPNMCEBKI_OFFSET UNITYSDK_OFFSET(0xCCD1970)
#define NKMJLJGHCPO_MOOCLGLOBJA_OFFSET UNITYSDK_OFFSET(0xCCD1A00)

namespace offsets {
struct NKMJLJGHCPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65134u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DCLEHPIDCON = 0xCCD1730u;
    static constexpr ::std::uintptr_t kRva_FDNPNMCEBKI = 0xCCD1970u;
    static constexpr ::std::uintptr_t kRva_MOOCLGLOBJA = 0xCCD1A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKMJLJGHCPO_TypeDefinitionIndex = 65134u;
#pragma pack(push, 1)
class NKMJLJGHCPO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DCLEHPIDCON = ::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, const ::MethodInfo*);
    struct Hook_DCLEHPIDCON { static constexpr ::std::uintptr_t rva = 0xCCD1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCLEHPIDCON"; using Fn = Fn_DCLEHPIDCON; };
    static ::GIDHOABFFFP* DCLEHPIDCON(::GIDHOABFFFP* a1, ::RPG::AvatarSystem::IAvatar* a2, ::OINNEGOFKAA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMJLJGHCPO_DCLEHPIDCON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMJLJGHCPO_DCLEHPIDCON_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FDNPNMCEBKI = ::RPG::Client::EquipmentItemData* (*)(::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, const ::MethodInfo*);
    struct Hook_FDNPNMCEBKI { static constexpr ::std::uintptr_t rva = 0xCCD1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNPNMCEBKI"; using Fn = Fn_FDNPNMCEBKI; };
    static ::RPG::Client::EquipmentItemData* FDNPNMCEBKI(::RPG::AvatarSystem::IAvatar* a1, ::OINNEGOFKAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMJLJGHCPO_FDNPNMCEBKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(::RPG::AvatarSystem::IAvatar*, ::OINNEGOFKAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMJLJGHCPO_FDNPNMCEBKI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MOOCLGLOBJA = ::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::LOJIKMHLCBL*, const ::MethodInfo*);
    struct Hook_MOOCLGLOBJA { static constexpr ::std::uintptr_t rva = 0xCCD1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOCLGLOBJA"; using Fn = Fn_MOOCLGLOBJA; };
    static ::GIDHOABFFFP* MOOCLGLOBJA(::GIDHOABFFFP* a1, ::LOJIKMHLCBL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMJLJGHCPO_MOOCLGLOBJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(::GIDHOABFFFP*, ::LOJIKMHLCBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMJLJGHCPO_MOOCLGLOBJA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKMJLJGHCPO) == 0x10, "NKMJLJGHCPO size mismatch");
UNITYSDK_DIAG_POP
