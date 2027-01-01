#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D9FE0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_GET_BINDERSCRIPTPATH_OFFSET UNITYSDK_OFFSET(0xE5D9BC0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_GET_SORTORDER_OFFSET UNITYSDK_OFFSET(0xE5D9C10)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_SETLUAPANEL_OFFSET UNITYSDK_OFFSET(0xE5D9C50)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_CLEARLUAPANEL_OFFSET UNITYSDK_OFFSET(0xE5D9F50)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_GETLUAPANEL_OFFSET UNITYSDK_OFFSET(0xE5D9FA0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_CALLLUAPANELFUNC_OFFSET UNITYSDK_OFFSET(0xE5D9D80)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_SETLUAPANEL_B_14_0_OFFSET UNITYSDK_OFFSET(0xE5D9FF0)

namespace RPG::Client {
namespace offsets {
struct GridFightPreparationTraitEffectIndicator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68417u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LuaPanel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D9FE0u;
    static constexpr ::std::uintptr_t kRva_get_BinderScriptPath = 0xE5D9BC0u;
    static constexpr int kSlot_get_BinderScriptPath = 7;
    static constexpr ::std::uintptr_t kRva_get_SortOrder = 0xE5D9C10u;
    static constexpr int kSlot_get_SortOrder = 12;
    static constexpr ::std::uintptr_t kRva_SetLuaPanel = 0xE5D9C50u;
    static constexpr ::std::uintptr_t kRva_ClearLuaPanel = 0xE5D9F50u;
    static constexpr ::std::uintptr_t kRva_GetLuaPanel = 0xE5D9FA0u;
    static constexpr ::std::uintptr_t kRva_CallLuaPanelFunc = 0xE5D9D80u;
    static constexpr ::std::uintptr_t kRva_m_SetLuaPanel_b_u_14_0 = 0xE5D9FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPreparationTraitEffectIndicator_TypeDefinitionIndex = 68417u;
#pragma pack(push, 1)
class GridFightPreparationTraitEffectIndicator : public ::Il2CppObject {
public:
    ::XLua::LuaTable* m_LuaPanel; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BinderScriptPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BinderScriptPath { static constexpr ::std::uintptr_t rva = 0xE5D9BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BinderScriptPath"; using Fn = Fn_get_BinderScriptPath; };
    ::System::String* get_BinderScriptPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_GET_BINDERSCRIPTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_GET_BINDERSCRIPTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BinderScriptPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SortOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortOrder { static constexpr ::std::uintptr_t rva = 0xE5D9C10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SortOrder"; using Fn = Fn_get_SortOrder; };
    ::System::UInt32 get_SortOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_GET_SORTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_GET_SORTORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SortOrder() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetLuaPanel = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetLuaPanel { static constexpr ::std::uintptr_t rva = 0xE5D9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLuaPanel"; using Fn = Fn_SetLuaPanel; };
    ::System::Void SetLuaPanel(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_SETLUAPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_SETLUAPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearLuaPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLuaPanel { static constexpr ::std::uintptr_t rva = 0xE5D9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLuaPanel"; using Fn = Fn_ClearLuaPanel; };
    ::System::Void ClearLuaPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_CLEARLUAPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_CLEARLUAPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLuaPanel = ::XLua::LuaTable* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLuaPanel { static constexpr ::std::uintptr_t rva = 0xE5D9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLuaPanel"; using Fn = Fn_GetLuaPanel; };
    ::XLua::LuaTable* GetLuaPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_GETLUAPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_GETLUAPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CallLuaPanelFunc = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CallLuaPanelFunc { static constexpr ::std::uintptr_t rva = 0xE5D9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallLuaPanelFunc"; using Fn = Fn_CallLuaPanelFunc; };
    ::System::Void CallLuaPanelFunc(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_CALLLUAPANELFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_CALLLUAPANELFUNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetLuaPanel_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetLuaPanel_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE5D9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetLuaPanel>b__14_0"; using Fn = Fn_m_SetLuaPanel_b_u_14_0; };
    ::System::Void m_SetLuaPanel_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_SETLUAPANEL_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONTRAITEFFECTINDICATOR_SETLUAPANEL_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPreparationTraitEffectIndicator) == 0x18, "GridFightPreparationTraitEffectIndicator size mismatch");
static_assert(offsetof(GridFightPreparationTraitEffectIndicator, m_LuaPanel) == 0x10, "GridFightPreparationTraitEffectIndicator.m_LuaPanel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
