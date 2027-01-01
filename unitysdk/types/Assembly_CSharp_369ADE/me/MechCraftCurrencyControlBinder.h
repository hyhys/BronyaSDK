#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4DD50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROLBINDER_GET_IMGCURRENCY_OFFSET UNITYSDK_OFFSET(0xEA4DBE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROLBINDER_GET_TEXTNUM_OFFSET UNITYSDK_OFFSET(0xEA4DC90)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCurrencyControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84503u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA4DD50u;
    static constexpr ::std::uintptr_t kRva_get_ImgCurrency = 0xEA4DBE0u;
    static constexpr ::std::uintptr_t kRva_get_TextNum = 0xEA4DC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCurrencyControlBinder_TypeDefinitionIndex = 84503u;
#pragma pack(push, 1)
class MechCraftCurrencyControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA4DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgCurrency = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgCurrency { static constexpr ::std::uintptr_t rva = 0xEA4DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgCurrency"; using Fn = Fn_get_ImgCurrency; };
    ::UnityEngine::UI::Image* get_ImgCurrency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROLBINDER_GET_IMGCURRENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROLBINDER_GET_IMGCURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextNum = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextNum { static constexpr ::std::uintptr_t rva = 0xEA4DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextNum"; using Fn = Fn_get_TextNum; };
    ::RPG::Client::LocalizedText* get_TextNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROLBINDER_GET_TEXTNUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROLBINDER_GET_TEXTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCurrencyControlBinder) == 0x20, "MechCraftCurrencyControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
