#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFGJOHMDBJG_CTOR_OFFSET UNITYSDK_OFFSET(0xC312800)
#define KFGJOHMDBJG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC312820)
#define KFGJOHMDBJG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC312950)
#define KFGJOHMDBJG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC312AB0)
#define KFGJOHMDBJG_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xC312B10)
#define KFGJOHMDBJG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xC312D00)
#define KFGJOHMDBJG_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC312D10)
#define KFGJOHMDBJG_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xC312D20)
#define KFGJOHMDBJG_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xC312D30)
#define KFGJOHMDBJG_GET_CONFIGURE_OFFSET UNITYSDK_OFFSET(0xC312D40)
#define KFGJOHMDBJG_SET_CONFIGURE_OFFSET UNITYSDK_OFFSET(0xC312D50)

namespace offsets {
struct KFGJOHMDBJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88400u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Configure_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TimeScale_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC312800u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC312820u;
    static constexpr int kSlot_KPJGDHLENIP = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC312950u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC312AB0u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xC312B10u;
    static constexpr int kSlot_BLILDBCEGFH = 10;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xC312D00u;
    static constexpr int kSlot_get_GroupID = 4;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xC312D10u;
    static constexpr int kSlot_get_PrefabPath = 5;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xC312D20u;
    static constexpr int kSlot_get_TimeScale = 6;
    static constexpr ::std::uintptr_t kRva_set_TimeScale = 0xC312D30u;
    static constexpr int kSlot_set_TimeScale = 7;
    static constexpr ::std::uintptr_t kRva_get_Configure = 0xC312D40u;
    static constexpr ::std::uintptr_t kRva_set_Configure = 0xC312D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFGJOHMDBJG_TypeDefinitionIndex = 88400u;
#pragma pack(push, 1)
class KFGJOHMDBJG : public ::Il2CppObject {
public:
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x10
    ::RPG::Client::CityCarFlow::MonoCityCarConfigure* m_Configure_k_u_BackingField; // 0x18
    ::System::Single m_TimeScale_k_u_BackingField; // 0x20
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::RPG::Client::CityCarFlow::MonoCityCarConfigure*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC312800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::RPG::Client::CityCarFlow::MonoCityCarConfigure* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::RPG::Client::CityCarFlow::MonoCityCarConfigure*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC312820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC312950u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC312AB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xC312B10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xC312D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xC312D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xC312D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_TimeScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_TimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeScale { static constexpr ::std::uintptr_t rva = 0xC312D30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_TimeScale"; using Fn = Fn_set_TimeScale; };
    ::System::Void set_TimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_SET_TIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TimeScale(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Configure = ::RPG::Client::CityCarFlow::MonoCityCarConfigure* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Configure { static constexpr ::std::uintptr_t rva = 0xC312D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Configure"; using Fn = Fn_get_Configure; };
    ::RPG::Client::CityCarFlow::MonoCityCarConfigure* get_Configure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_GET_CONFIGURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CityCarFlow::MonoCityCarConfigure* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_GET_CONFIGURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Configure = ::System::Void (*)(void*, ::RPG::Client::CityCarFlow::MonoCityCarConfigure*, const ::MethodInfo*);
    struct Hook_set_Configure { static constexpr ::std::uintptr_t rva = 0xC312D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Configure"; using Fn = Fn_set_Configure; };
    ::System::Void set_Configure(::RPG::Client::CityCarFlow::MonoCityCarConfigure* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGJOHMDBJG_SET_CONFIGURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CityCarFlow::MonoCityCarConfigure*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGJOHMDBJG_SET_CONFIGURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFGJOHMDBJG) == 0x28, "KFGJOHMDBJG size mismatch");
static_assert(offsetof(KFGJOHMDBJG, m_PrefabPath_k_u_BackingField) == 0x10, "KFGJOHMDBJG.m_PrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KFGJOHMDBJG, m_Configure_k_u_BackingField) == 0x18, "KFGJOHMDBJG.m_Configure_k_u_BackingField offset mismatch");
static_assert(offsetof(KFGJOHMDBJG, m_TimeScale_k_u_BackingField) == 0x20, "KFGJOHMDBJG.m_TimeScale_k_u_BackingField offset mismatch");
static_assert(offsetof(KFGJOHMDBJG, m_GroupID_k_u_BackingField) == 0x24, "KFGJOHMDBJG.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
