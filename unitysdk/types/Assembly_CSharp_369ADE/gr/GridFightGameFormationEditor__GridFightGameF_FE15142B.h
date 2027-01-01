#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A4950)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE4A4B00)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_USE_OFFSET UNITYSDK_OFFSET(0xE4A4B60)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_UNUSE_OFFSET UNITYSDK_OFFSET(0xE4A4BB0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_SATISFY_OFFSET UNITYSDK_OFFSET(0xE4A4C10)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_GETNAME_OFFSET UNITYSDK_OFFSET(0xE4A4C60)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_GETICON_OFFSET UNITYSDK_OFFSET(0xE4A4CD0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67361u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Filter = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A4950u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE4A4B00u;
    static constexpr ::std::uintptr_t kRva_Use = 0xE4A4B60u;
    static constexpr ::std::uintptr_t kRva_UnUse = 0xE4A4BB0u;
    static constexpr ::std::uintptr_t kRva_Satisfy = 0xE4A4C10u;
    static constexpr int kSlot_Satisfy = 4;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE4A4C60u;
    static constexpr int kSlot_GetName = 5;
    static constexpr ::std::uintptr_t kRva_GetIcon = 0xE4A4CD0u;
    static constexpr int kSlot_GetIcon = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption_TypeDefinitionIndex = 67361u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGameFormationEditor__Filter* m_Filter; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightGameFormationEditor__Filter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightGameFormationEditor__Filter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameFormationEditor__Filter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE4A4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Use = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Use { static constexpr ::std::uintptr_t rva = 0xE4A4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Use"; using Fn = Fn_Use; };
    ::System::Void Use(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_USE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_USE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnUse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnUse { static constexpr ::std::uintptr_t rva = 0xE4A4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnUse"; using Fn = Fn_UnUse; };
    ::System::Void UnUse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_UNUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_UNUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Satisfy = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_Satisfy { static constexpr ::std::uintptr_t rva = 0xE4A4C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Satisfy"; using Fn = Fn_Satisfy; };
    ::System::Boolean Satisfy(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_SATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_SATISFY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Satisfy(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE4A4C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIcon { static constexpr ::std::uintptr_t rva = 0xE4A4CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetIcon"; using Fn = Fn_GetIcon; };
    ::System::String* GetIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_GETICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONROLEFILTEROPTION_GETICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption) == 0x18, "GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption, m_Filter) == 0x10, "GridFightGameFormationEditor__GridFightGameFormationRoleFilterOption.m_Filter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
