#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTXINGCHASTAGEUPGRADEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6B0660)
#define RPG_CLIENT_GRIDFIGHTXINGCHASTAGEUPGRADEDATA_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xE6B0670)
#define RPG_CLIENT_GRIDFIGHTXINGCHASTAGEUPGRADEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE6B0680)

namespace RPG::Client {
namespace offsets {
struct GridFightXingChaStageUpgradeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68442u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6B0660u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xE6B0670u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE6B0680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightXingChaStageUpgradeData_TypeDefinitionIndex = 68442u;
#pragma pack(push, 1)
class GridFightXingChaStageUpgradeData : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::String* m_Text_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6B0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHASTAGEUPGRADEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHASTAGEUPGRADEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xE6B0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::System::String* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHASTAGEUPGRADEDATA_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHASTAGEUPGRADEDATA_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE6B0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTXINGCHASTAGEUPGRADEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTXINGCHASTAGEUPGRADEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightXingChaStageUpgradeData) == 0x20, "GridFightXingChaStageUpgradeData size mismatch");
static_assert(offsetof(GridFightXingChaStageUpgradeData, m_IconPath_k_u_BackingField) == 0x10, "GridFightXingChaStageUpgradeData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightXingChaStageUpgradeData, m_Text_k_u_BackingField) == 0x18, "GridFightXingChaStageUpgradeData.m_Text_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
