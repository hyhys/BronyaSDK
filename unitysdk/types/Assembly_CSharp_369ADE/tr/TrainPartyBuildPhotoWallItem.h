#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF1E2B80)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1E2B90)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1E27B0)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_SHOWIMAGE_OFFSET UNITYSDK_OFFSET(0xF1E2890)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_CLEARIMAGE_OFFSET UNITYSDK_OFFSET(0xF1E2A70)
#define RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_EBIPCMFGMDK_OFFSET UNITYSDK_OFFSET(0xF1E2830)

namespace RPG::Client::Prop {
namespace offsets {
struct TrainPartyBuildPhotoWallItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82823u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImageRenderer = 0x18u;
    static constexpr ::std::size_t kField_CECNGLFHAPO = 0x20u;
    static constexpr ::std::size_t kField_BMDOOFPLCID = 0x28u;
    static constexpr ::std::uint32_t kStatic_DBLJMLMIIIL = 0x13CB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1E2B80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1E2B90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1E27B0u;
    static constexpr ::std::uintptr_t kRva_ShowImage = 0xF1E2890u;
    static constexpr ::std::uintptr_t kRva_ClearImage = 0xF1E2A70u;
    static constexpr ::std::uintptr_t kRva_EBIPCMFGMDK = 0xF1E2830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildPhotoWallItem_TypeDefinitionIndex = 82823u;
#pragma pack(push, 1)
class TrainPartyBuildPhotoWallItem : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Renderer* ImageRenderer; // 0x18
    ::UnityEngine::Texture* CECNGLFHAPO; // 0x20
    ::System::String* BMDOOFPLCID; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DBLJMLMIIIL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildPhotoWallItem_TypeDefinitionIndex, 0x13CB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1E2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1E2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1E27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowImage = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowImage { static constexpr ::std::uintptr_t rva = 0xF1E2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowImage"; using Fn = Fn_ShowImage; };
    ::System::Boolean ShowImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_SHOWIMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_SHOWIMAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearImage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearImage { static constexpr ::std::uintptr_t rva = 0xF1E2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearImage"; using Fn = Fn_ClearImage; };
    ::System::Void ClearImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_CLEARIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_CLEARIMAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBIPCMFGMDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBIPCMFGMDK { static constexpr ::std::uintptr_t rva = 0xF1E2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBIPCMFGMDK"; using Fn = Fn_EBIPCMFGMDK; };
    ::System::Void EBIPCMFGMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_EBIPCMFGMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_TRAINPARTYBUILDPHOTOWALLITEM_EBIPCMFGMDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildPhotoWallItem) == 0x30, "TrainPartyBuildPhotoWallItem size mismatch");
static_assert(offsetof(TrainPartyBuildPhotoWallItem, ImageRenderer) == 0x18, "TrainPartyBuildPhotoWallItem.ImageRenderer offset mismatch");
static_assert(offsetof(TrainPartyBuildPhotoWallItem, CECNGLFHAPO) == 0x20, "TrainPartyBuildPhotoWallItem.CECNGLFHAPO offset mismatch");
static_assert(offsetof(TrainPartyBuildPhotoWallItem, BMDOOFPLCID) == 0x28, "TrainPartyBuildPhotoWallItem.BMDOOFPLCID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
