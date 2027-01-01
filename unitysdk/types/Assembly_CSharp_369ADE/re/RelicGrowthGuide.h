#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICGROWTHGUIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xF293B50)
#define RPG_CLIENT_RELICGROWTHGUIDE_CREATE_OFFSET UNITYSDK_OFFSET(0xF293A90)
#define RPG_CLIENT_RELICGROWTHGUIDE_GET_ISGROWABLE_OFFSET UNITYSDK_OFFSET(0xF293BA0)
#define RPG_CLIENT_RELICGROWTHGUIDE_GETGUIDEITEMS_OFFSET UNITYSDK_OFFSET(0xF293D70)
#define RPG_CLIENT_RELICGROWTHGUIDE_GETRECOMMENDITEMS_OFFSET UNITYSDK_OFFSET(0xF293DD0)
#define RPG_CLIENT_RELICGROWTHGUIDE_REQUESTRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF293E30)

namespace RPG::Client {
namespace offsets {
struct RelicGrowthGuide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68663u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0x10u;
    static constexpr ::std::size_t kField_m_Factory = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF293B50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF293A90u;
    static constexpr ::std::uintptr_t kRva_get_IsGrowable = 0xF293BA0u;
    static constexpr int kSlot_get_IsGrowable = 4;
    static constexpr ::std::uintptr_t kRva_GetGuideItems = 0xF293D70u;
    static constexpr ::std::uintptr_t kRva_GetRecommendItems = 0xF293DD0u;
    static constexpr ::std::uintptr_t kRva_RequestRecommendData = 0xF293E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicGrowthGuide_TypeDefinitionIndex = 68663u;
#pragma pack(push, 1)
class RelicGrowthGuide : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RelicGrowthGuide__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::RelicGrowthGuide__u_u_c_u_DisplayClass5_0;
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x10
    ::DJEGNALJODF* m_Factory; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF293B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICGROWTHGUIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICGROWTHGUIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicGrowthGuide* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF293A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicGrowthGuide* Create(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICGROWTHGUIDE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicGrowthGuide* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICGROWTHGUIDE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsGrowable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGrowable { static constexpr ::std::uintptr_t rva = 0xF293BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsGrowable"; using Fn = Fn_get_IsGrowable; };
    ::System::Boolean get_IsGrowable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICGROWTHGUIDE_GET_ISGROWABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICGROWTHGUIDE_GET_ISGROWABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGrowable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetGuideItems = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideItems { static constexpr ::std::uintptr_t rva = 0xF293D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideItems"; using Fn = Fn_GetGuideItems; };
    ::Il2CppList<::NHPAANINLPK*>* GetGuideItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICGROWTHGUIDE_GETGUIDEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICGROWTHGUIDE_GETGUIDEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendItems = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendItems { static constexpr ::std::uintptr_t rva = 0xF293DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendItems"; using Fn = Fn_GetRecommendItems; };
    ::Il2CppList<::NHPAANINLPK*>* GetRecommendItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICGROWTHGUIDE_GETRECOMMENDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICGROWTHGUIDE_GETRECOMMENDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestRecommendData = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RequestRecommendData { static constexpr ::std::uintptr_t rva = 0xF293E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRecommendData"; using Fn = Fn_RequestRecommendData; };
    ::System::Void RequestRecommendData(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICGROWTHGUIDE_REQUESTRECOMMENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICGROWTHGUIDE_REQUESTRECOMMENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicGrowthGuide) == 0x20, "RelicGrowthGuide size mismatch");
static_assert(offsetof(RelicGrowthGuide, m_Avatar) == 0x10, "RelicGrowthGuide.m_Avatar offset mismatch");
static_assert(offsetof(RelicGrowthGuide, m_Factory) == 0x18, "RelicGrowthGuide.m_Factory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
