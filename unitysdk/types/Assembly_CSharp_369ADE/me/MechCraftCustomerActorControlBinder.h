#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4E690)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_GET_IMGCUSTOMER_OFFSET UNITYSDK_OFFSET(0xEA4E470)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_GET_TEXTCUSTOMERNAME_OFFSET UNITYSDK_OFFSET(0xEA4E520)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_GET_SPRITEPRESET_OFFSET UNITYSDK_OFFSET(0xEA4E5D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCustomerActorControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84671u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA4E690u;
    static constexpr ::std::uintptr_t kRva_get_ImgCustomer = 0xEA4E470u;
    static constexpr ::std::uintptr_t kRva_get_TextCustomerName = 0xEA4E520u;
    static constexpr ::std::uintptr_t kRva_get_SpritePreset = 0xEA4E5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCustomerActorControlBinder_TypeDefinitionIndex = 84671u;
#pragma pack(push, 1)
class MechCraftCustomerActorControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA4E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgCustomer = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgCustomer { static constexpr ::std::uintptr_t rva = 0xEA4E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgCustomer"; using Fn = Fn_get_ImgCustomer; };
    ::UnityEngine::UI::Image* get_ImgCustomer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_GET_IMGCUSTOMER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_GET_IMGCUSTOMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextCustomerName = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextCustomerName { static constexpr ::std::uintptr_t rva = 0xEA4E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextCustomerName"; using Fn = Fn_get_TextCustomerName; };
    ::RPG::Client::LocalizedText* get_TextCustomerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_GET_TEXTCUSTOMERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_GET_TEXTCUSTOMERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpritePreset = ::RPG::Client::SpritePresetController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpritePreset { static constexpr ::std::uintptr_t rva = 0xEA4E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpritePreset"; using Fn = Fn_get_SpritePreset; };
    ::RPG::Client::SpritePresetController* get_SpritePreset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_GET_SPRITEPRESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SpritePresetController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCUSTOMERACTORCONTROLBINDER_GET_SPRITEPRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCustomerActorControlBinder) == 0x20, "MechCraftCustomerActorControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
