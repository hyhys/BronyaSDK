#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMBBCMEHFCP_CTOR_OFFSET UNITYSDK_OFFSET(0xD0180C0)
#define OMBBCMEHFCP_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xD017E60)
#define OMBBCMEHFCP_GET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0xD017EA0)
#define OMBBCMEHFCP_GET_SKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0xD017F30)
#define OMBBCMEHFCP_MHOJFDOJILH_OFFSET UNITYSDK_OFFSET(0xD017FC0)
#define OMBBCMEHFCP_EFHIMDKNADD_OFFSET UNITYSDK_OFFSET(0xD018020)

namespace offsets {
struct OMBBCMEHFCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0180C0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xD017E60u;
    static constexpr int kSlot_get_Version = 4;
    static constexpr ::std::uintptr_t kRva_get_PropertyModifierProvider = 0xD017EA0u;
    static constexpr int kSlot_get_PropertyModifierProvider = 7;
    static constexpr ::std::uintptr_t kRva_get_SkillLevelProvider = 0xD017F30u;
    static constexpr int kSlot_get_SkillLevelProvider = 8;
    static constexpr ::std::uintptr_t kRva_MHOJFDOJILH = 0xD017FC0u;
    static constexpr int kSlot_MHOJFDOJILH = 5;
    static constexpr ::std::uintptr_t kRva_EFHIMDKNADD = 0xD018020u;
    static constexpr int kSlot_EFHIMDKNADD = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBBCMEHFCP_TypeDefinitionIndex = 54208u;
#pragma pack(push, 1)
class OMBBCMEHFCP : public ::Il2CppObject {
public:
    using m_EnumerateTraceNodeProfiles_d_u_7 = ::OMBBCMEHFCP__m_EnumerateTraceNodeProfiles_d_u_7;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0180C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBBCMEHFCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBBCMEHFCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xD017E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBBCMEHFCP_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBBCMEHFCP_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PropertyModifierProvider = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyModifierProvider { static constexpr ::std::uintptr_t rva = 0xD017EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PropertyModifierProvider"; using Fn = Fn_get_PropertyModifierProvider; };
    ::Il2CppObject* get_PropertyModifierProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBBCMEHFCP_GET_PROPERTYMODIFIERPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBBCMEHFCP_GET_PROPERTYMODIFIERPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PropertyModifierProvider() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SkillLevelProvider = ::BCGKEELAOEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillLevelProvider { static constexpr ::std::uintptr_t rva = 0xD017F30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillLevelProvider"; using Fn = Fn_get_SkillLevelProvider; };
    ::BCGKEELAOEA* get_SkillLevelProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBBCMEHFCP_GET_SKILLLEVELPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCGKEELAOEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBBCMEHFCP_GET_SKILLLEVELPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCGKEELAOEA* CallVirtual_get_SkillLevelProvider() {
        return ::unitysdk::invoke_virtual<::BCGKEELAOEA*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MHOJFDOJILH = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, ::KFBOFAILIBG*, const ::MethodInfo*);
    struct Hook_MHOJFDOJILH { static constexpr ::std::uintptr_t rva = 0xD017FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MHOJFDOJILH"; using Fn = Fn_MHOJFDOJILH; };
    ::System::Boolean MHOJFDOJILH(::RPG::GameCore::AvatarSkillTreeAnchorType a1, ::KFBOFAILIBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBBCMEHFCP_MHOJFDOJILH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, ::KFBOFAILIBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBBCMEHFCP_MHOJFDOJILH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MHOJFDOJILH(::RPG::GameCore::AvatarSkillTreeAnchorType a1, ::KFBOFAILIBG* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_EFHIMDKNADD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EFHIMDKNADD { static constexpr ::std::uintptr_t rva = 0xD018020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EFHIMDKNADD"; using Fn = Fn_EFHIMDKNADD; };
    ::Il2CppObject* EFHIMDKNADD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBBCMEHFCP_EFHIMDKNADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBBCMEHFCP_EFHIMDKNADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EFHIMDKNADD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMBBCMEHFCP) == 0x10, "OMBBCMEHFCP size mismatch");
UNITYSDK_DIAG_POP
