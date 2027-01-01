#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_CTOR_OFFSET UNITYSDK_OFFSET(0xF1A4830)
#define RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1A4840)
#define RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1A4470)
#define RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_SHOWEXHIBITION_OFFSET UNITYSDK_OFFSET(0xF1A4550)
#define RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_SHOWEMPTYEXHIBITION_OFFSET UNITYSDK_OFFSET(0xF1A4750)
#define RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_EBIPCMFGMDK_OFFSET UNITYSDK_OFFSET(0xF1A44F0)

namespace RPG::Client::Prop {
namespace offsets {
struct RogueTournExhibitionBooth_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83639u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExhibitionImageRenderer = 0x18u;
    static constexpr ::std::size_t kField_CECNGLFHAPO = 0x20u;
    static constexpr ::std::size_t kField_ICLMCBLCOPE = 0x28u;
    static constexpr ::std::uint32_t kStatic_DBLJMLMIIIL = 0x13320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1A4830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1A4840u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1A4470u;
    static constexpr ::std::uintptr_t kRva_ShowExhibition = 0xF1A4550u;
    static constexpr ::std::uintptr_t kRva_ShowEmptyExhibition = 0xF1A4750u;
    static constexpr ::std::uintptr_t kRva_EBIPCMFGMDK = 0xF1A44F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournExhibitionBooth_TypeDefinitionIndex = 83639u;
#pragma pack(push, 1)
class RogueTournExhibitionBooth : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* ExhibitionImageRenderer; // 0x18
    ::UnityEngine::Texture* CECNGLFHAPO; // 0x20
    ::System::String* ICLMCBLCOPE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DBLJMLMIIIL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournExhibitionBooth_TypeDefinitionIndex, 0x13320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1A4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1A4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1A4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowExhibition = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowExhibition { static constexpr ::std::uintptr_t rva = 0xF1A4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowExhibition"; using Fn = Fn_ShowExhibition; };
    ::System::Boolean ShowExhibition(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_SHOWEXHIBITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_SHOWEXHIBITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowEmptyExhibition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowEmptyExhibition { static constexpr ::std::uintptr_t rva = 0xF1A4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEmptyExhibition"; using Fn = Fn_ShowEmptyExhibition; };
    ::System::Void ShowEmptyExhibition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_SHOWEMPTYEXHIBITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_SHOWEMPTYEXHIBITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBIPCMFGMDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBIPCMFGMDK { static constexpr ::std::uintptr_t rva = 0xF1A44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBIPCMFGMDK"; using Fn = Fn_EBIPCMFGMDK; };
    ::System::Void EBIPCMFGMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_EBIPCMFGMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUETOURNEXHIBITIONBOOTH_EBIPCMFGMDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournExhibitionBooth) == 0x30, "RogueTournExhibitionBooth size mismatch");
static_assert(offsetof(RogueTournExhibitionBooth, ExhibitionImageRenderer) == 0x18, "RogueTournExhibitionBooth.ExhibitionImageRenderer offset mismatch");
static_assert(offsetof(RogueTournExhibitionBooth, CECNGLFHAPO) == 0x20, "RogueTournExhibitionBooth.CECNGLFHAPO offset mismatch");
static_assert(offsetof(RogueTournExhibitionBooth, ICLMCBLCOPE) == 0x28, "RogueTournExhibitionBooth.ICLMCBLCOPE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
