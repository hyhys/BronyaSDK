#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6F700)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_TEXTDESC_OFFSET UNITYSDK_OFFSET(0xEA6F430)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_COINICON_OFFSET UNITYSDK_OFFSET(0xEA6F590)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_TEXTNUM_OFFSET UNITYSDK_OFFSET(0xEA6F640)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_COINROOT_OFFSET UNITYSDK_OFFSET(0xEA6F4E0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftRequirementRewardItemControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84686u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6F700u;
    static constexpr ::std::uintptr_t kRva_get_TextDesc = 0xEA6F430u;
    static constexpr ::std::uintptr_t kRva_get_CoinIcon = 0xEA6F590u;
    static constexpr ::std::uintptr_t kRva_get_TextNum = 0xEA6F640u;
    static constexpr ::std::uintptr_t kRva_get_CoinRoot = 0xEA6F4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftRequirementRewardItemControlBinder_TypeDefinitionIndex = 84686u;
#pragma pack(push, 1)
class MechCraftRequirementRewardItemControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDesc = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesc { static constexpr ::std::uintptr_t rva = 0xEA6F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesc"; using Fn = Fn_get_TextDesc; };
    ::RPG::Client::LocalizedText* get_TextDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_TEXTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_TEXTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinIcon = ::RPG::Client::MechCraft::View::MechCraftCoinIconControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinIcon { static constexpr ::std::uintptr_t rva = 0xEA6F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinIcon"; using Fn = Fn_get_CoinIcon; };
    ::RPG::Client::MechCraft::View::MechCraftCoinIconControl* get_CoinIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_COINICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCoinIconControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_COINICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextNum = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextNum { static constexpr ::std::uintptr_t rva = 0xEA6F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextNum"; using Fn = Fn_get_TextNum; };
    ::RPG::Client::LocalizedText* get_TextNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_TEXTNUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_TEXTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoinRoot = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinRoot { static constexpr ::std::uintptr_t rva = 0xEA6F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinRoot"; using Fn = Fn_get_CoinRoot; };
    ::UnityEngine::RectTransform* get_CoinRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_COINROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREMENTREWARDITEMCONTROLBINDER_GET_COINROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftRequirementRewardItemControlBinder) == 0x20, "MechCraftRequirementRewardItemControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
