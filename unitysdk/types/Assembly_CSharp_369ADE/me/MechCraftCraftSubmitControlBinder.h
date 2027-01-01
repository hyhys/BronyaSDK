#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4A960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROLBINDER_GET_BTNROOT_OFFSET UNITYSDK_OFFSET(0xEA4A240)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROLBINDER_GET_HINTCANSUBMIT_OFFSET UNITYSDK_OFFSET(0xEA4A690)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftSubmitControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84633u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA4A960u;
    static constexpr ::std::uintptr_t kRva_get_BtnRoot = 0xEA4A240u;
    static constexpr ::std::uintptr_t kRva_get_HintCanSubmit = 0xEA4A690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftSubmitControlBinder_TypeDefinitionIndex = 84633u;
#pragma pack(push, 1)
class MechCraftCraftSubmitControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA4A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnRoot = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnRoot { static constexpr ::std::uintptr_t rva = 0xEA4A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnRoot"; using Fn = Fn_get_BtnRoot; };
    ::RPG::Client::AnimatorButton* get_BtnRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROLBINDER_GET_BTNROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROLBINDER_GET_BTNROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HintCanSubmit = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintCanSubmit { static constexpr ::std::uintptr_t rva = 0xEA4A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintCanSubmit"; using Fn = Fn_get_HintCanSubmit; };
    ::UnityEngine::RectTransform* get_HintCanSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROLBINDER_GET_HINTCANSUBMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTSUBMITCONTROLBINDER_GET_HINTCANSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftSubmitControlBinder) == 0x20, "MechCraftCraftSubmitControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
