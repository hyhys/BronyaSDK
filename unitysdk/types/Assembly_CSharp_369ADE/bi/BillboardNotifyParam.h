#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1CB70)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_HOST_OFFSET UNITYSDK_OFFSET(0xDB1CA40)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_HOST_OFFSET UNITYSDK_OFFSET(0xDB1CA50)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_XOFFSET_OFFSET UNITYSDK_OFFSET(0xDB1CA60)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_XOFFSET_OFFSET UNITYSDK_OFFSET(0xDB1CA70)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_YOFFSET_OFFSET UNITYSDK_OFFSET(0xDB1CA80)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_YOFFSET_OFFSET UNITYSDK_OFFSET(0xDB1CA90)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_ZOFFSET_OFFSET UNITYSDK_OFFSET(0xDB1CAA0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_ZOFFSET_OFFSET UNITYSDK_OFFSET(0xDB1CAB0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_SHOWTOP_OFFSET UNITYSDK_OFFSET(0xDB1CAC0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_SHOWTOP_OFFSET UNITYSDK_OFFSET(0xDB1CAD0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_SHOWINSTORYMODE_OFFSET UNITYSDK_OFFSET(0xDB1CAE0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_SHOWINSTORYMODE_OFFSET UNITYSDK_OFFSET(0xDB1CAF0)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_DATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xDB1CB00)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_DATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xDB1CB10)
#define RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_CREATETYPETOSHOWDISTANCEMAP_OFFSET UNITYSDK_OFFSET(0xDB1CB20)

namespace RPG::Client::Billboard {
namespace offsets {
struct BillboardNotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78544u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataProvider_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Host_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ShowInStoryMode_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowTop_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_ZOffset_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_XOffset_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_YOffset_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1CB70u;
    static constexpr ::std::uintptr_t kRva_get_Host = 0xDB1CA40u;
    static constexpr ::std::uintptr_t kRva_set_Host = 0xDB1CA50u;
    static constexpr ::std::uintptr_t kRva_get_XOffset = 0xDB1CA60u;
    static constexpr ::std::uintptr_t kRva_set_XOffset = 0xDB1CA70u;
    static constexpr ::std::uintptr_t kRva_get_YOffset = 0xDB1CA80u;
    static constexpr ::std::uintptr_t kRva_set_YOffset = 0xDB1CA90u;
    static constexpr ::std::uintptr_t kRva_get_ZOffset = 0xDB1CAA0u;
    static constexpr ::std::uintptr_t kRva_set_ZOffset = 0xDB1CAB0u;
    static constexpr ::std::uintptr_t kRva_get_ShowTop = 0xDB1CAC0u;
    static constexpr ::std::uintptr_t kRva_set_ShowTop = 0xDB1CAD0u;
    static constexpr ::std::uintptr_t kRva_get_ShowInStoryMode = 0xDB1CAE0u;
    static constexpr ::std::uintptr_t kRva_set_ShowInStoryMode = 0xDB1CAF0u;
    static constexpr ::std::uintptr_t kRva_get_DataProvider = 0xDB1CB00u;
    static constexpr ::std::uintptr_t kRva_set_DataProvider = 0xDB1CB10u;
    static constexpr ::std::uintptr_t kRva_CreateTypeToShowDistanceMap = 0xDB1CB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardNotifyParam_TypeDefinitionIndex = 78544u;
#pragma pack(push, 1)
class BillboardNotifyParam : public ::Il2CppObject {
public:
    ::RPG::Client::Billboard::BillboardDataProvider* m_DataProvider_k_u_BackingField; // 0x10
    ::RPG::Client::Billboard::IBillboardHost* m_Host_k_u_BackingField; // 0x18
    ::System::Boolean m_ShowInStoryMode_k_u_BackingField; // 0x20
    ::System::Boolean m_ShowTop_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single m_ZOffset_k_u_BackingField; // 0x24
    ::System::Single m_XOffset_k_u_BackingField; // 0x28
    ::System::Single m_YOffset_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Host = ::RPG::Client::Billboard::IBillboardHost* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Host { static constexpr ::std::uintptr_t rva = 0xDB1CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Host"; using Fn = Fn_get_Host; };
    ::RPG::Client::Billboard::IBillboardHost* get_Host(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_HOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::IBillboardHost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_HOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Host = ::System::Void (*)(void*, ::RPG::Client::Billboard::IBillboardHost*, const ::MethodInfo*);
    struct Hook_set_Host { static constexpr ::std::uintptr_t rva = 0xDB1CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Host"; using Fn = Fn_set_Host; };
    ::System::Void set_Host(::RPG::Client::Billboard::IBillboardHost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_HOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Billboard::IBillboardHost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_HOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_XOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_XOffset { static constexpr ::std::uintptr_t rva = 0xDB1CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XOffset"; using Fn = Fn_get_XOffset; };
    ::System::Single get_XOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_XOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_XOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_XOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_XOffset { static constexpr ::std::uintptr_t rva = 0xDB1CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XOffset"; using Fn = Fn_set_XOffset; };
    ::System::Void set_XOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_XOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_XOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_YOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_YOffset { static constexpr ::std::uintptr_t rva = 0xDB1CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_YOffset"; using Fn = Fn_get_YOffset; };
    ::System::Single get_YOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_YOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_YOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_YOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_YOffset { static constexpr ::std::uintptr_t rva = 0xDB1CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_YOffset"; using Fn = Fn_set_YOffset; };
    ::System::Void set_YOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_YOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_YOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ZOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ZOffset { static constexpr ::std::uintptr_t rva = 0xDB1CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ZOffset"; using Fn = Fn_get_ZOffset; };
    ::System::Single get_ZOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_ZOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_ZOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ZOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ZOffset { static constexpr ::std::uintptr_t rva = 0xDB1CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ZOffset"; using Fn = Fn_set_ZOffset; };
    ::System::Void set_ZOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_ZOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_ZOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowTop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowTop { static constexpr ::std::uintptr_t rva = 0xDB1CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowTop"; using Fn = Fn_get_ShowTop; };
    ::System::Boolean get_ShowTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_SHOWTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_SHOWTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowTop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowTop { static constexpr ::std::uintptr_t rva = 0xDB1CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowTop"; using Fn = Fn_set_ShowTop; };
    ::System::Void set_ShowTop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_SHOWTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_SHOWTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowInStoryMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowInStoryMode { static constexpr ::std::uintptr_t rva = 0xDB1CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowInStoryMode"; using Fn = Fn_get_ShowInStoryMode; };
    ::System::Boolean get_ShowInStoryMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_SHOWINSTORYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_SHOWINSTORYMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowInStoryMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowInStoryMode { static constexpr ::std::uintptr_t rva = 0xDB1CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowInStoryMode"; using Fn = Fn_set_ShowInStoryMode; };
    ::System::Void set_ShowInStoryMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_SHOWINSTORYMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_SHOWINSTORYMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataProvider = ::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataProvider { static constexpr ::std::uintptr_t rva = 0xDB1CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataProvider"; using Fn = Fn_get_DataProvider; };
    ::RPG::Client::Billboard::BillboardDataProvider* get_DataProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_DATAPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::BillboardDataProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_GET_DATAPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataProvider = ::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardDataProvider*, const ::MethodInfo*);
    struct Hook_set_DataProvider { static constexpr ::std::uintptr_t rva = 0xDB1CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataProvider"; using Fn = Fn_set_DataProvider; };
    ::System::Void set_DataProvider(::RPG::Client::Billboard::BillboardDataProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_DATAPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Billboard::BillboardDataProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_SET_DATAPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTypeToShowDistanceMap = ::Il2CppDictionary<::RPG::Client::BillboardShowType, ::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTypeToShowDistanceMap { static constexpr ::std::uintptr_t rva = 0xDB1CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTypeToShowDistanceMap"; using Fn = Fn_CreateTypeToShowDistanceMap; };
    ::Il2CppDictionary<::RPG::Client::BillboardShowType, ::System::Single>* CreateTypeToShowDistanceMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_CREATETYPETOSHOWDISTANCEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::BillboardShowType, ::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_BILLBOARDNOTIFYPARAM_CREATETYPETOSHOWDISTANCEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardNotifyParam) == 0x30, "BillboardNotifyParam size mismatch");
static_assert(offsetof(BillboardNotifyParam, m_DataProvider_k_u_BackingField) == 0x10, "BillboardNotifyParam.m_DataProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(BillboardNotifyParam, m_Host_k_u_BackingField) == 0x18, "BillboardNotifyParam.m_Host_k_u_BackingField offset mismatch");
static_assert(offsetof(BillboardNotifyParam, m_ShowInStoryMode_k_u_BackingField) == 0x20, "BillboardNotifyParam.m_ShowInStoryMode_k_u_BackingField offset mismatch");
static_assert(offsetof(BillboardNotifyParam, m_ShowTop_k_u_BackingField) == 0x21, "BillboardNotifyParam.m_ShowTop_k_u_BackingField offset mismatch");
static_assert(offsetof(BillboardNotifyParam, m_ZOffset_k_u_BackingField) == 0x24, "BillboardNotifyParam.m_ZOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(BillboardNotifyParam, m_XOffset_k_u_BackingField) == 0x28, "BillboardNotifyParam.m_XOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(BillboardNotifyParam, m_YOffset_k_u_BackingField) == 0x2C, "BillboardNotifyParam.m_YOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
