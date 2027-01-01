#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB575D0)
#define RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_GET_ROLEIDUP_OFFSET UNITYSDK_OFFSET(0xFB57590)
#define RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_SET_ROLEIDUP_OFFSET UNITYSDK_OFFSET(0xFB575A0)
#define RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_GET_ROLEIDDOWN_OFFSET UNITYSDK_OFFSET(0xFB575B0)
#define RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_SET_ROLEIDDOWN_OFFSET UNITYSDK_OFFSET(0xFB575C0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowTraitMemberLinkCutInParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60531u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarImgUp = 0x10u;
    static constexpr ::std::size_t kField_AvatarImgDown = 0x18u;
    static constexpr ::std::size_t kField_m_RoleIdDown_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RoleIdUp_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB575D0u;
    static constexpr ::std::uintptr_t kRva_get_RoleIdUp = 0xFB57590u;
    static constexpr ::std::uintptr_t kRva_set_RoleIdUp = 0xFB575A0u;
    static constexpr ::std::uintptr_t kRva_get_RoleIdDown = 0xFB575B0u;
    static constexpr ::std::uintptr_t kRva_set_RoleIdDown = 0xFB575C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShowTraitMemberLinkCutInParam_TypeDefinitionIndex = 60531u;
#pragma pack(push, 1)
class GridFightShowTraitMemberLinkCutInParam : public ::Il2CppObject {
public:
    ::System::String* AvatarImgUp; // 0x10
    ::System::String* AvatarImgDown; // 0x18
    ::System::UInt32 m_RoleIdDown_k_u_BackingField; // 0x20
    ::System::UInt32 m_RoleIdUp_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB575D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleIdUp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleIdUp { static constexpr ::std::uintptr_t rva = 0xFB57590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleIdUp"; using Fn = Fn_get_RoleIdUp; };
    ::System::UInt32 get_RoleIdUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_GET_ROLEIDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_GET_ROLEIDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleIdUp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleIdUp { static constexpr ::std::uintptr_t rva = 0xFB575A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleIdUp"; using Fn = Fn_set_RoleIdUp; };
    ::System::Void set_RoleIdUp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_SET_ROLEIDUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_SET_ROLEIDUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleIdDown = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleIdDown { static constexpr ::std::uintptr_t rva = 0xFB575B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleIdDown"; using Fn = Fn_get_RoleIdDown; };
    ::System::UInt32 get_RoleIdDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_GET_ROLEIDDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_GET_ROLEIDDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleIdDown = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleIdDown { static constexpr ::std::uintptr_t rva = 0xFB575C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleIdDown"; using Fn = Fn_set_RoleIdDown; };
    ::System::Void set_RoleIdDown(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_SET_ROLEIDDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWTRAITMEMBERLINKCUTINPARAM_SET_ROLEIDDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShowTraitMemberLinkCutInParam) == 0x28, "GridFightShowTraitMemberLinkCutInParam size mismatch");
static_assert(offsetof(GridFightShowTraitMemberLinkCutInParam, AvatarImgUp) == 0x10, "GridFightShowTraitMemberLinkCutInParam.AvatarImgUp offset mismatch");
static_assert(offsetof(GridFightShowTraitMemberLinkCutInParam, AvatarImgDown) == 0x18, "GridFightShowTraitMemberLinkCutInParam.AvatarImgDown offset mismatch");
static_assert(offsetof(GridFightShowTraitMemberLinkCutInParam, m_RoleIdDown_k_u_BackingField) == 0x20, "GridFightShowTraitMemberLinkCutInParam.m_RoleIdDown_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShowTraitMemberLinkCutInParam, m_RoleIdUp_k_u_BackingField) == 0x24, "GridFightShowTraitMemberLinkCutInParam.m_RoleIdUp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
