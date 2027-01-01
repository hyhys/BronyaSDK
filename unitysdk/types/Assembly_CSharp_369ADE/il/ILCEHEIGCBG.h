#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILCEHEIGCBG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE50110)
#define ILCEHEIGCBG_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xBE500F0)
#define ILCEHEIGCBG_GET_AVATARS_OFFSET UNITYSDK_OFFSET(0xBE50100)

namespace offsets {
struct ILCEHEIGCBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66476u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Avatars_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RouteID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE50110u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0xBE500F0u;
    static constexpr ::std::uintptr_t kRva_get_Avatars = 0xBE50100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILCEHEIGCBG_TypeDefinitionIndex = 66476u;
#pragma pack(push, 1)
class ILCEHEIGCBG : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* m_Avatars_k_u_BackingField; // 0x10
    ::System::UInt32 m_RouteID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE50110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCEHEIGCBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCEHEIGCBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0xBE500F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCEHEIGCBG_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCEHEIGCBG_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Avatars = ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatars { static constexpr ::std::uintptr_t rva = 0xBE50100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatars"; using Fn = Fn_get_Avatars; };
    ::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* get_Avatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCEHEIGCBG_GET_AVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCEHEIGCBG_GET_AVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILCEHEIGCBG) == 0x20, "ILCEHEIGCBG size mismatch");
static_assert(offsetof(ILCEHEIGCBG, m_Avatars_k_u_BackingField) == 0x10, "ILCEHEIGCBG.m_Avatars_k_u_BackingField offset mismatch");
static_assert(offsetof(ILCEHEIGCBG, m_RouteID_k_u_BackingField) == 0x18, "ILCEHEIGCBG.m_RouteID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
