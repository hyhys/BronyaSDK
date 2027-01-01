#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA498C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_TEXTCURRENT_OFFSET UNITYSDK_OFFSET(0xEA49620)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_TEXTMAX_OFFSET UNITYSDK_OFFSET(0xEA49130)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA49810)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_HINT_OFFSET UNITYSDK_OFFSET(0xEA49440)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressOverlapControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84630u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA498C0u;
    static constexpr ::std::uintptr_t kRva_get_TextCurrent = 0xEA49620u;
    static constexpr ::std::uintptr_t kRva_get_TextMax = 0xEA49130u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA49810u;
    static constexpr ::std::uintptr_t kRva_get_Hint = 0xEA49440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressOverlapControlBinder_TypeDefinitionIndex = 84630u;
#pragma pack(push, 1)
class MechCraftCraftProgressOverlapControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA498C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextCurrent = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextCurrent { static constexpr ::std::uintptr_t rva = 0xEA49620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextCurrent"; using Fn = Fn_get_TextCurrent; };
    ::RPG::Client::LocalizedText* get_TextCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_TEXTCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_TEXTCURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextMax = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextMax { static constexpr ::std::uintptr_t rva = 0xEA49130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextMax"; using Fn = Fn_get_TextMax; };
    ::RPG::Client::LocalizedText* get_TextMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_TEXTMAX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_TEXTMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA49810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hint = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hint { static constexpr ::std::uintptr_t rva = 0xEA49440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hint"; using Fn = Fn_get_Hint; };
    ::UnityEngine::Transform* get_Hint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_HINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROLBINDER_GET_HINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressOverlapControlBinder) == 0x20, "MechCraftCraftProgressOverlapControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
