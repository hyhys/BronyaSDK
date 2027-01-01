#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DB030)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS73_0_GETMATERIALGUIDEIDLISTBYAVATAR_B_0_OFFSET UNITYSDK_OFFSET(0xE6DB040)
#define RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS73_0_GETMATERIALGUIDEIDLISTBYAVATAR_B_1_OFFSET UNITYSDK_OFFSET(0xE6DB0E0)

namespace RPG::Client {
namespace offsets {
struct HandbookModule__u_u_c_u_DisplayClass73_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68753u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world_materials = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DB030u;
    static constexpr ::std::uintptr_t kRva_m_GetMaterialGuideIDListByAvatar_b_u_0 = 0xE6DB040u;
    static constexpr ::std::uintptr_t kRva_m_GetMaterialGuideIDListByAvatar_b_u_1 = 0xE6DB0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookModule__u_u_c_u_DisplayClass73_0_TypeDefinitionIndex = 68753u;
#pragma pack(push, 1)
class HandbookModule__u_u_c_u_DisplayClass73_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* world_materials; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS73_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMaterialGuideIDListByAvatar_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_GetMaterialGuideIDListByAvatar_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE6DB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMaterialGuideIDListByAvatar>b__0"; using Fn = Fn_m_GetMaterialGuideIDListByAvatar_b_u_0; };
    ::System::Boolean m_GetMaterialGuideIDListByAvatar_b_u_0(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS73_0_GETMATERIALGUIDEIDLISTBYAVATAR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS73_0_GETMATERIALGUIDEIDLISTBYAVATAR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMaterialGuideIDListByAvatar_b_u_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_GetMaterialGuideIDListByAvatar_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE6DB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMaterialGuideIDListByAvatar>b__1"; using Fn = Fn_m_GetMaterialGuideIDListByAvatar_b_u_1; };
    ::System::Boolean m_GetMaterialGuideIDListByAvatar_b_u_1(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS73_0_GETMATERIALGUIDEIDLISTBYAVATAR_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKMODULE_U_U_C_U_DISPLAYCLASS73_0_GETMATERIALGUIDEIDLISTBYAVATAR_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookModule__u_u_c_u_DisplayClass73_0) == 0x18, "HandbookModule__u_u_c_u_DisplayClass73_0 size mismatch");
static_assert(offsetof(HandbookModule__u_u_c_u_DisplayClass73_0, world_materials) == 0x10, "HandbookModule__u_u_c_u_DisplayClass73_0.world_materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
