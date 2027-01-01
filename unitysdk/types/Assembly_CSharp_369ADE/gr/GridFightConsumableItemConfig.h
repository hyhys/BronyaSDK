#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightConsumeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE428AE0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE428A70)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_ITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE428BD0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_ITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE428BE0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_CONSUMABLERULE_OFFSET UNITYSDK_OFFSET(0xE428BF0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_CONSUMABLERULE_OFFSET UNITYSDK_OFFSET(0xE428C00)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_CONSUMABLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE428C10)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_CONSUMABLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE428C20)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_IFSTACK_OFFSET UNITYSDK_OFFSET(0xE428C30)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_IFSTACK_OFFSET UNITYSDK_OFFSET(0xE428C40)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_IFCONSUME_OFFSET UNITYSDK_OFFSET(0xE428C50)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_IFCONSUME_OFFSET UNITYSDK_OFFSET(0xE428C60)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_CONSUMABLEDESC_OFFSET UNITYSDK_OFFSET(0xE428C70)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_CONSUMABLEDESC_OFFSET UNITYSDK_OFFSET(0xE428C80)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xE428C90)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_HASINFINITEUSETIMES_OFFSET UNITYSDK_OFFSET(0xE428D90)

namespace RPG::Client {
namespace offsets {
struct GridFightConsumableItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67223u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConsumableParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IfStack_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IfConsume_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_ConsumableRule_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ConsumableDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::uint32_t kStatic_GetItemConfigImpl = 0xF870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE428AE0u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE428A70u;
    static constexpr ::std::uintptr_t kRva_get_ItemConfig = 0xE428BD0u;
    static constexpr ::std::uintptr_t kRva_set_ItemConfig = 0xE428BE0u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableRule = 0xE428BF0u;
    static constexpr ::std::uintptr_t kRva_set_ConsumableRule = 0xE428C00u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableParamList = 0xE428C10u;
    static constexpr ::std::uintptr_t kRva_set_ConsumableParamList = 0xE428C20u;
    static constexpr ::std::uintptr_t kRva_get_IfStack = 0xE428C30u;
    static constexpr ::std::uintptr_t kRva_set_IfStack = 0xE428C40u;
    static constexpr ::std::uintptr_t kRva_get_IfConsume = 0xE428C50u;
    static constexpr ::std::uintptr_t kRva_set_IfConsume = 0xE428C60u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableDesc = 0xE428C70u;
    static constexpr ::std::uintptr_t kRva_set_ConsumableDesc = 0xE428C80u;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xE428C90u;
    static constexpr ::std::uintptr_t kRva_get_HasInfiniteUseTimes = 0xE428D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightConsumableItemConfig_TypeDefinitionIndex = 67223u;
#pragma pack(push, 1)
class GridFightConsumableItemConfig : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightItemConfig* m_ItemConfig_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_ConsumableParamList_k_u_BackingField; // 0x18
    ::System::Boolean m_IfStack_k_u_BackingField; // 0x20
    ::System::Boolean m_IfConsume_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::GridFightConsumeType m_ConsumableRule_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_ConsumableDesc_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetItemConfigImpl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightConsumableItemConfig_TypeDefinitionIndex, 0xF870u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE428AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightConsumableItemConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE428A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightConsumableItemConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ItemConfig = ::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConfig { static constexpr ::std::uintptr_t rva = 0xE428BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConfig"; using Fn = Fn_get_ItemConfig; };
    ::RPG::Client::GridFightItemConfig* get_ItemConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_ITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_ITEMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightItemConfig*, const ::MethodInfo*);
    struct Hook_set_ItemConfig { static constexpr ::std::uintptr_t rva = 0xE428BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemConfig"; using Fn = Fn_set_ItemConfig; };
    ::System::Void set_ItemConfig(::RPG::Client::GridFightItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_ITEMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_ITEMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumableRule = ::RPG::GameCore::GridFightConsumeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableRule { static constexpr ::std::uintptr_t rva = 0xE428BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableRule"; using Fn = Fn_get_ConsumableRule; };
    ::RPG::GameCore::GridFightConsumeType get_ConsumableRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_CONSUMABLERULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightConsumeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_CONSUMABLERULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumableRule = ::System::Void (*)(void*, ::RPG::GameCore::GridFightConsumeType, const ::MethodInfo*);
    struct Hook_set_ConsumableRule { static constexpr ::std::uintptr_t rva = 0xE428C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumableRule"; using Fn = Fn_set_ConsumableRule; };
    ::System::Void set_ConsumableRule(::RPG::GameCore::GridFightConsumeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_CONSUMABLERULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightConsumeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_CONSUMABLERULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumableParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableParamList { static constexpr ::std::uintptr_t rva = 0xE428C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableParamList"; using Fn = Fn_get_ConsumableParamList; };
    ::Il2CppArray<::System::UInt32>* get_ConsumableParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_CONSUMABLEPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_CONSUMABLEPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumableParamList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ConsumableParamList { static constexpr ::std::uintptr_t rva = 0xE428C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumableParamList"; using Fn = Fn_set_ConsumableParamList; };
    ::System::Void set_ConsumableParamList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_CONSUMABLEPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_CONSUMABLEPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IfStack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfStack { static constexpr ::std::uintptr_t rva = 0xE428C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfStack"; using Fn = Fn_get_IfStack; };
    ::System::Boolean get_IfStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_IFSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_IFSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfStack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfStack { static constexpr ::std::uintptr_t rva = 0xE428C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfStack"; using Fn = Fn_set_IfStack; };
    ::System::Void set_IfStack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_IFSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_IFSTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IfConsume = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfConsume { static constexpr ::std::uintptr_t rva = 0xE428C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfConsume"; using Fn = Fn_get_IfConsume; };
    ::System::Boolean get_IfConsume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_IFCONSUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_IFCONSUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfConsume = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfConsume { static constexpr ::std::uintptr_t rva = 0xE428C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfConsume"; using Fn = Fn_set_IfConsume; };
    ::System::Void set_IfConsume(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_IFCONSUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_IFCONSUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumableDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableDesc { static constexpr ::std::uintptr_t rva = 0xE428C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableDesc"; using Fn = Fn_get_ConsumableDesc; };
    ::RPG::Client::TextID get_ConsumableDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_CONSUMABLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_CONSUMABLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumableDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ConsumableDesc { static constexpr ::std::uintptr_t rva = 0xE428C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumableDesc"; using Fn = Fn_set_ConsumableDesc; };
    ::System::Void set_ConsumableDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_CONSUMABLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_SET_CONSUMABLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xE428C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::System::String* get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_DESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasInfiniteUseTimes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInfiniteUseTimes { static constexpr ::std::uintptr_t rva = 0xE428D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInfiniteUseTimes"; using Fn = Fn_get_HasInfiniteUseTimes; };
    ::System::Boolean get_HasInfiniteUseTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_HASINFINITEUSETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMCONFIG_GET_HASINFINITEUSETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightConsumableItemConfig) == 0x38, "GridFightConsumableItemConfig size mismatch");
static_assert(offsetof(GridFightConsumableItemConfig, m_ItemConfig_k_u_BackingField) == 0x10, "GridFightConsumableItemConfig.m_ItemConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemConfig, m_ConsumableParamList_k_u_BackingField) == 0x18, "GridFightConsumableItemConfig.m_ConsumableParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemConfig, m_IfStack_k_u_BackingField) == 0x20, "GridFightConsumableItemConfig.m_IfStack_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemConfig, m_IfConsume_k_u_BackingField) == 0x21, "GridFightConsumableItemConfig.m_IfConsume_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemConfig, m_ConsumableRule_k_u_BackingField) == 0x24, "GridFightConsumableItemConfig.m_ConsumableRule_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemConfig, m_ConsumableDesc_k_u_BackingField) == 0x28, "GridFightConsumableItemConfig.m_ConsumableDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
