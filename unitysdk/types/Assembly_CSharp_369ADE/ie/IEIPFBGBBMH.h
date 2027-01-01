#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEIPFBGBBMH_CTOR_OFFSET UNITYSDK_OFFSET(0x179F3F30)
#define IEIPFBGBBMH_GET_CHESTID_OFFSET UNITYSDK_OFFSET(0x179F3E50)
#define IEIPFBGBBMH_SET_CHESTID_OFFSET UNITYSDK_OFFSET(0x179F3E60)
#define IEIPFBGBBMH_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0x179F3E70)
#define IEIPFBGBBMH_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0x179F3E80)
#define IEIPFBGBBMH_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x179F3E90)
#define IEIPFBGBBMH_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x179F3EA0)
#define IEIPFBGBBMH_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x179F3EB0)
#define IEIPFBGBBMH_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x179F3EC0)
#define IEIPFBGBBMH_GET_LITTLEGAMEENTITYID_OFFSET UNITYSDK_OFFSET(0x179F3ED0)
#define IEIPFBGBBMH_SET_LITTLEGAMEENTITYID_OFFSET UNITYSDK_OFFSET(0x179F3EE0)
#define IEIPFBGBBMH_GET_GROUPPROPERTY_OFFSET UNITYSDK_OFFSET(0x179F3EF0)
#define IEIPFBGBBMH_SET_GROUPPROPERTY_OFFSET UNITYSDK_OFFSET(0x179F3F00)
#define IEIPFBGBBMH_GET_GPVALUE_OFFSET UNITYSDK_OFFSET(0x179F3F10)
#define IEIPFBGBBMH_SET_GPVALUE_OFFSET UNITYSDK_OFFSET(0x179F3F20)

namespace offsets {
struct IEIPFBGBBMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78046u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupProperty_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GPValue_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_LittleGameEntityID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChestID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F3F30u;
    static constexpr ::std::uintptr_t kRva_get_ChestID = 0x179F3E50u;
    static constexpr ::std::uintptr_t kRva_set_ChestID = 0x179F3E60u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0x179F3E70u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0x179F3E80u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0x179F3E90u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0x179F3EA0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0x179F3EB0u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0x179F3EC0u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameEntityID = 0x179F3ED0u;
    static constexpr ::std::uintptr_t kRva_set_LittleGameEntityID = 0x179F3EE0u;
    static constexpr ::std::uintptr_t kRva_get_GroupProperty = 0x179F3EF0u;
    static constexpr ::std::uintptr_t kRva_set_GroupProperty = 0x179F3F00u;
    static constexpr ::std::uintptr_t kRva_get_GPValue = 0x179F3F10u;
    static constexpr ::std::uintptr_t kRva_set_GPValue = 0x179F3F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEIPFBGBBMH_TypeDefinitionIndex = 78046u;
#pragma pack(push, 1)
class IEIPFBGBBMH : public ::Il2CppObject {
public:
    ::System::String* m_GroupProperty_k_u_BackingField; // 0x10
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x18
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x20
    ::System::UInt32 m_GPValue_k_u_BackingField; // 0x24
    ::System::UInt32 m_LittleGameEntityID_k_u_BackingField; // 0x28
    ::System::UInt32 m_ChestID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestID { static constexpr ::std::uintptr_t rva = 0x179F3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestID"; using Fn = Fn_get_ChestID; };
    ::System::UInt32 get_ChestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_GET_CHESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_GET_CHESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChestID { static constexpr ::std::uintptr_t rva = 0x179F3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChestID"; using Fn = Fn_set_ChestID; };
    ::System::Void set_ChestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_SET_CHESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_SET_CHESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0x179F3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0x179F3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0x179F3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0x179F3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0x179F3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0x179F3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameEntityID { static constexpr ::std::uintptr_t rva = 0x179F3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameEntityID"; using Fn = Fn_get_LittleGameEntityID; };
    ::System::UInt32 get_LittleGameEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_GET_LITTLEGAMEENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_GET_LITTLEGAMEENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LittleGameEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LittleGameEntityID { static constexpr ::std::uintptr_t rva = 0x179F3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameEntityID"; using Fn = Fn_set_LittleGameEntityID; };
    ::System::Void set_LittleGameEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_SET_LITTLEGAMEENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_SET_LITTLEGAMEENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupProperty = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupProperty { static constexpr ::std::uintptr_t rva = 0x179F3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupProperty"; using Fn = Fn_get_GroupProperty; };
    ::System::String* get_GroupProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_GET_GROUPPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_GET_GROUPPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupProperty = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GroupProperty { static constexpr ::std::uintptr_t rva = 0x179F3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupProperty"; using Fn = Fn_set_GroupProperty; };
    ::System::Void set_GroupProperty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_SET_GROUPPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_SET_GROUPPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GPValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GPValue { static constexpr ::std::uintptr_t rva = 0x179F3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GPValue"; using Fn = Fn_get_GPValue; };
    ::System::UInt32 get_GPValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_GET_GPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_GET_GPVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GPValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GPValue { static constexpr ::std::uintptr_t rva = 0x179F3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GPValue"; using Fn = Fn_set_GPValue; };
    ::System::Void set_GPValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEIPFBGBBMH_SET_GPVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEIPFBGBBMH_SET_GPVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEIPFBGBBMH) == 0x30, "IEIPFBGBBMH size mismatch");
static_assert(offsetof(IEIPFBGBBMH, m_GroupProperty_k_u_BackingField) == 0x10, "IEIPFBGBBMH.m_GroupProperty_k_u_BackingField offset mismatch");
static_assert(offsetof(IEIPFBGBBMH, m_FloorID_k_u_BackingField) == 0x18, "IEIPFBGBBMH.m_FloorID_k_u_BackingField offset mismatch");
static_assert(offsetof(IEIPFBGBBMH, m_GroupID_k_u_BackingField) == 0x1C, "IEIPFBGBBMH.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(IEIPFBGBBMH, m_InstanceID_k_u_BackingField) == 0x20, "IEIPFBGBBMH.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(IEIPFBGBBMH, m_GPValue_k_u_BackingField) == 0x24, "IEIPFBGBBMH.m_GPValue_k_u_BackingField offset mismatch");
static_assert(offsetof(IEIPFBGBBMH, m_LittleGameEntityID_k_u_BackingField) == 0x28, "IEIPFBGBBMH.m_LittleGameEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(IEIPFBGBBMH, m_ChestID_k_u_BackingField) == 0x2C, "IEIPFBGBBMH.m_ChestID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
