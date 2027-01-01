#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA79A10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_GET_IMGICON_OFFSET UNITYSDK_OFFSET(0xEA797F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_GET_TEXTNAME_OFFSET UNITYSDK_OFFSET(0xEA798A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_GET_TEXTDESC_OFFSET UNITYSDK_OFFSET(0xEA79950)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentActorControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84748u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA79A10u;
    static constexpr ::std::uintptr_t kRva_get_ImgIcon = 0xEA797F0u;
    static constexpr ::std::uintptr_t kRva_get_TextName = 0xEA798A0u;
    static constexpr ::std::uintptr_t kRva_get_TextDesc = 0xEA79950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentActorControlBinder_TypeDefinitionIndex = 84748u;
#pragma pack(push, 1)
class MechCraftTalentActorControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA79A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgIcon = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgIcon { static constexpr ::std::uintptr_t rva = 0xEA797F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgIcon"; using Fn = Fn_get_ImgIcon; };
    ::UnityEngine::UI::Image* get_ImgIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_GET_IMGICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_GET_IMGICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextName = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextName { static constexpr ::std::uintptr_t rva = 0xEA798A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextName"; using Fn = Fn_get_TextName; };
    ::RPG::Client::LocalizedText* get_TextName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_GET_TEXTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_GET_TEXTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDesc = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesc { static constexpr ::std::uintptr_t rva = 0xEA79950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesc"; using Fn = Fn_get_TextDesc; };
    ::RPG::Client::LocalizedText* get_TextDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_GET_TEXTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTACTORCONTROLBINDER_GET_TEXTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentActorControlBinder) == 0x20, "MechCraftTalentActorControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
