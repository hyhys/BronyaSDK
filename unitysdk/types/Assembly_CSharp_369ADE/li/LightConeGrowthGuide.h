#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEGROWTHGUIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xE770610)
#define RPG_CLIENT_LIGHTCONEGROWTHGUIDE_CREATE_OFFSET UNITYSDK_OFFSET(0xE770550)
#define RPG_CLIENT_LIGHTCONEGROWTHGUIDE_GET_ISGROWABLE_OFFSET UNITYSDK_OFFSET(0xE770660)
#define RPG_CLIENT_LIGHTCONEGROWTHGUIDE_GETGUIDEITEMS_OFFSET UNITYSDK_OFFSET(0xE770830)
#define RPG_CLIENT_LIGHTCONEGROWTHGUIDE_GETRECOMMENDITEMS_OFFSET UNITYSDK_OFFSET(0xE770890)
#define RPG_CLIENT_LIGHTCONEGROWTHGUIDE_REQUESTRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xE7708F0)

namespace RPG::Client {
namespace offsets {
struct LightConeGrowthGuide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68658u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0x10u;
    static constexpr ::std::size_t kField_m_Factory = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE770610u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE770550u;
    static constexpr ::std::uintptr_t kRva_get_IsGrowable = 0xE770660u;
    static constexpr int kSlot_get_IsGrowable = 4;
    static constexpr ::std::uintptr_t kRva_GetGuideItems = 0xE770830u;
    static constexpr ::std::uintptr_t kRva_GetRecommendItems = 0xE770890u;
    static constexpr ::std::uintptr_t kRva_RequestRecommendData = 0xE7708F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeGrowthGuide_TypeDefinitionIndex = 68658u;
#pragma pack(push, 1)
class LightConeGrowthGuide : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::LightConeGrowthGuide__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::LightConeGrowthGuide__u_u_c_u_DisplayClass5_0;
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x10
    ::IAHCDBNIDNG* m_Factory; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE770610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHGUIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHGUIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LightConeGrowthGuide* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE770550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LightConeGrowthGuide* Create(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHGUIDE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeGrowthGuide* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHGUIDE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsGrowable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGrowable { static constexpr ::std::uintptr_t rva = 0xE770660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsGrowable"; using Fn = Fn_get_IsGrowable; };
    ::System::Boolean get_IsGrowable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHGUIDE_GET_ISGROWABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHGUIDE_GET_ISGROWABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGrowable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetGuideItems = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideItems { static constexpr ::std::uintptr_t rva = 0xE770830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideItems"; using Fn = Fn_GetGuideItems; };
    ::Il2CppList<::NHPAANINLPK*>* GetGuideItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHGUIDE_GETGUIDEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHGUIDE_GETGUIDEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendItems = ::Il2CppList<::PIHNNIFOPOC*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRecommendItems { static constexpr ::std::uintptr_t rva = 0xE770890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendItems"; using Fn = Fn_GetRecommendItems; };
    ::Il2CppList<::PIHNNIFOPOC*>* GetRecommendItems(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHGUIDE_GETRECOMMENDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PIHNNIFOPOC*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHGUIDE_GETRECOMMENDITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestRecommendData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestRecommendData { static constexpr ::std::uintptr_t rva = 0xE7708F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRecommendData"; using Fn = Fn_RequestRecommendData; };
    ::System::Void RequestRecommendData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEGROWTHGUIDE_REQUESTRECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEGROWTHGUIDE_REQUESTRECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeGrowthGuide) == 0x20, "LightConeGrowthGuide size mismatch");
static_assert(offsetof(LightConeGrowthGuide, m_Avatar) == 0x10, "LightConeGrowthGuide.m_Avatar offset mismatch");
static_assert(offsetof(LightConeGrowthGuide, m_Factory) == 0x18, "LightConeGrowthGuide.m_Factory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
