#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SKILLTREEGROWTHGUIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xF508F40)
#define RPG_CLIENT_SKILLTREEGROWTHGUIDE_CREATE_OFFSET UNITYSDK_OFFSET(0xF508E60)
#define RPG_CLIENT_SKILLTREEGROWTHGUIDE_GET_ISGROWABLE_OFFSET UNITYSDK_OFFSET(0xF508FB0)
#define RPG_CLIENT_SKILLTREEGROWTHGUIDE_GETGUIDEITEMS_OFFSET UNITYSDK_OFFSET(0xF509180)

namespace RPG::Client {
namespace offsets {
struct SkillTreeGrowthGuide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68668u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Factory = 0x10u;
    static constexpr ::std::size_t kField_m_Avatar = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF508F40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF508E60u;
    static constexpr ::std::uintptr_t kRva_get_IsGrowable = 0xF508FB0u;
    static constexpr int kSlot_get_IsGrowable = 4;
    static constexpr ::std::uintptr_t kRva_GetGuideItems = 0xF509180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillTreeGrowthGuide_TypeDefinitionIndex = 68668u;
#pragma pack(push, 1)
class SkillTreeGrowthGuide : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::SkillTreeGrowthGuide__u_u_c;
    ::CDIKCLEFPJL* m_Factory; // 0x10
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF508F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREEGROWTHGUIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREEGROWTHGUIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SkillTreeGrowthGuide* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF508E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SkillTreeGrowthGuide* Create(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREEGROWTHGUIDE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SkillTreeGrowthGuide* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREEGROWTHGUIDE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsGrowable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGrowable { static constexpr ::std::uintptr_t rva = 0xF508FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsGrowable"; using Fn = Fn_get_IsGrowable; };
    ::System::Boolean get_IsGrowable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREEGROWTHGUIDE_GET_ISGROWABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREEGROWTHGUIDE_GET_ISGROWABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGrowable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetGuideItems = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideItems { static constexpr ::std::uintptr_t rva = 0xF509180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideItems"; using Fn = Fn_GetGuideItems; };
    ::Il2CppList<::NHPAANINLPK*>* GetGuideItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREEGROWTHGUIDE_GETGUIDEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREEGROWTHGUIDE_GETGUIDEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillTreeGrowthGuide) == 0x20, "SkillTreeGrowthGuide size mismatch");
static_assert(offsetof(SkillTreeGrowthGuide, m_Factory) == 0x10, "SkillTreeGrowthGuide.m_Factory offset mismatch");
static_assert(offsetof(SkillTreeGrowthGuide, m_Avatar) == 0x18, "SkillTreeGrowthGuide.m_Avatar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
