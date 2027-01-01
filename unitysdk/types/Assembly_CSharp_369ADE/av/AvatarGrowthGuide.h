#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARGROWTHGUIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD93E250)
#define RPG_CLIENT_AVATARGROWTHGUIDE_CREATE_OFFSET UNITYSDK_OFFSET(0xD93E190)
#define RPG_CLIENT_AVATARGROWTHGUIDE_GET_ISGROWABLE_OFFSET UNITYSDK_OFFSET(0xD93E2A0)
#define RPG_CLIENT_AVATARGROWTHGUIDE_GETGUIDEITEMS_OFFSET UNITYSDK_OFFSET(0xD93E470)

namespace RPG::Client {
namespace offsets {
struct AvatarGrowthGuide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68652u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatar = 0x10u;
    static constexpr ::std::size_t kField_m_Factory = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD93E250u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD93E190u;
    static constexpr ::std::uintptr_t kRva_get_IsGrowable = 0xD93E2A0u;
    static constexpr int kSlot_get_IsGrowable = 4;
    static constexpr ::std::uintptr_t kRva_GetGuideItems = 0xD93E470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarGrowthGuide_TypeDefinitionIndex = 68652u;
#pragma pack(push, 1)
class AvatarGrowthGuide : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::AvatarGrowthGuide__u_u_c;
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x10
    ::PMDLIGBIKAA* m_Factory; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD93E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWTHGUIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWTHGUIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AvatarGrowthGuide* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD93E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AvatarGrowthGuide* Create(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWTHGUIDE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarGrowthGuide* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWTHGUIDE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsGrowable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGrowable { static constexpr ::std::uintptr_t rva = 0xD93E2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsGrowable"; using Fn = Fn_get_IsGrowable; };
    ::System::Boolean get_IsGrowable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWTHGUIDE_GET_ISGROWABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWTHGUIDE_GET_ISGROWABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGrowable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetGuideItems = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuideItems { static constexpr ::std::uintptr_t rva = 0xD93E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuideItems"; using Fn = Fn_GetGuideItems; };
    ::Il2CppList<::NHPAANINLPK*>* GetGuideItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGROWTHGUIDE_GETGUIDEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGROWTHGUIDE_GETGUIDEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarGrowthGuide) == 0x20, "AvatarGrowthGuide size mismatch");
static_assert(offsetof(AvatarGrowthGuide, m_Avatar) == 0x10, "AvatarGrowthGuide.m_Avatar offset mismatch");
static_assert(offsetof(AvatarGrowthGuide, m_Factory) == 0x18, "AvatarGrowthGuide.m_Factory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
