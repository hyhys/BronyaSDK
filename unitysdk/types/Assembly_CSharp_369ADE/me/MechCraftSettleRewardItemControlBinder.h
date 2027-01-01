#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA78D20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_GET_CHIPIMAGE_OFFSET UNITYSDK_OFFSET(0xEA78B00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_GET_TEXTNUM_OFFSET UNITYSDK_OFFSET(0xEA78BB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xEA78C60)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleRewardItemControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84717u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA78D20u;
    static constexpr ::std::uintptr_t kRva_get_ChipImage = 0xEA78B00u;
    static constexpr ::std::uintptr_t kRva_get_TextNum = 0xEA78BB0u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xEA78C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleRewardItemControlBinder_TypeDefinitionIndex = 84717u;
#pragma pack(push, 1)
class MechCraftSettleRewardItemControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA78D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipImage = ::RPG::Client::MechCraft::View::MechCraftChipImageControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipImage { static constexpr ::std::uintptr_t rva = 0xEA78B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipImage"; using Fn = Fn_get_ChipImage; };
    ::RPG::Client::MechCraft::View::MechCraftChipImageControl* get_ChipImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_GET_CHIPIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftChipImageControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_GET_CHIPIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextNum = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextNum { static constexpr ::std::uintptr_t rva = 0xEA78BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextNum"; using Fn = Fn_get_TextNum; };
    ::RPG::Client::LocalizedText* get_TextNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_GET_TEXTNUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_GET_TEXTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xEA78C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEREWARDITEMCONTROLBINDER_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleRewardItemControlBinder) == 0x20, "MechCraftSettleRewardItemControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
