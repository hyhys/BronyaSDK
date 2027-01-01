#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA611B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_CUSTOMERCONTROL_OFFSET UNITYSDK_OFFSET(0xEA60800)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_CURRENCYCONTROL_OFFSET UNITYSDK_OFFSET(0xEA608B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_STARLISTCONTROL_OFFSET UNITYSDK_OFFSET(0xEA60960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_STARLOADMETA_OFFSET UNITYSDK_OFFSET(0xEA61100)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_BTNORDER_OFFSET UNITYSDK_OFFSET(0xEA60740)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_ANIM_OFFSET UNITYSDK_OFFSET(0xEA60690)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderItemControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84701u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA611B0u;
    static constexpr ::std::uintptr_t kRva_get_CustomerControl = 0xEA60800u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyControl = 0xEA608B0u;
    static constexpr ::std::uintptr_t kRva_get_StarListControl = 0xEA60960u;
    static constexpr ::std::uintptr_t kRva_get_StarLoadMeta = 0xEA61100u;
    static constexpr ::std::uintptr_t kRva_get_BtnOrder = 0xEA60740u;
    static constexpr ::std::uintptr_t kRva_get_Anim = 0xEA60690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderItemControlBinder_TypeDefinitionIndex = 84701u;
#pragma pack(push, 1)
class MechCraftOrderItemControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA611B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomerControl = ::RPG::Client::MechCraft::View::MechCraftActorHeadControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerControl { static constexpr ::std::uintptr_t rva = 0xEA60800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerControl"; using Fn = Fn_get_CustomerControl; };
    ::RPG::Client::MechCraft::View::MechCraftActorHeadControl* get_CustomerControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_CUSTOMERCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftActorHeadControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_CUSTOMERCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrencyControl = ::RPG::Client::MechCraft::View::MechCraftCurrencyControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyControl { static constexpr ::std::uintptr_t rva = 0xEA608B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyControl"; using Fn = Fn_get_CurrencyControl; };
    ::RPG::Client::MechCraft::View::MechCraftCurrencyControl* get_CurrencyControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_CURRENCYCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCurrencyControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_CURRENCYCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarListControl = ::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarListControl { static constexpr ::std::uintptr_t rva = 0xEA60960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarListControl"; using Fn = Fn_get_StarListControl; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl* get_StarListControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_STARLISTCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_STARLISTCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarLoadMeta = ::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarLoadMeta { static constexpr ::std::uintptr_t rva = 0xEA61100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarLoadMeta"; using Fn = Fn_get_StarLoadMeta; };
    ::RPG::Client::PrefabLoadMeta* get_StarLoadMeta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_STARLOADMETA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_STARLOADMETA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnOrder = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnOrder { static constexpr ::std::uintptr_t rva = 0xEA60740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnOrder"; using Fn = Fn_get_BtnOrder; };
    ::RPG::Client::AnimatorButton* get_BtnOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_BTNORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_BTNORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Anim = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Anim { static constexpr ::std::uintptr_t rva = 0xEA60690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Anim"; using Fn = Fn_get_Anim; };
    ::UnityEngine::Animation* get_Anim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_ANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERITEMCONTROLBINDER_GET_ANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderItemControlBinder) == 0x20, "MechCraftOrderItemControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
