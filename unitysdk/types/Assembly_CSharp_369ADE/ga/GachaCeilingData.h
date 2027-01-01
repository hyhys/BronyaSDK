#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHACEILINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A3B10)
#define RPG_CLIENT_GACHACEILINGDATA_SETCEILINGNUM_OFFSET UNITYSDK_OFFSET(0xE3A3B20)
#define RPG_CLIENT_GACHACEILINGDATA_SETCEILINGAVATAR_OFFSET UNITYSDK_OFFSET(0xE3A3B70)
#define RPG_CLIENT_GACHACEILINGDATA_SETCLOSED_OFFSET UNITYSDK_OFFSET(0xE3A3BC0)
#define RPG_CLIENT_GACHACEILINGDATA_GET_CEILINGNUM_OFFSET UNITYSDK_OFFSET(0xE3A3C10)
#define RPG_CLIENT_GACHACEILINGDATA_SET_CEILINGNUM_OFFSET UNITYSDK_OFFSET(0xE3A3C20)
#define RPG_CLIENT_GACHACEILINGDATA_GET_CEILINGAVATARS_OFFSET UNITYSDK_OFFSET(0xE3A3C30)
#define RPG_CLIENT_GACHACEILINGDATA_SET_CEILINGAVATARS_OFFSET UNITYSDK_OFFSET(0xE3A3C40)
#define RPG_CLIENT_GACHACEILINGDATA_GET_CLOSED_OFFSET UNITYSDK_OFFSET(0xE3A3C50)
#define RPG_CLIENT_GACHACEILINGDATA_SET_CLOSED_OFFSET UNITYSDK_OFFSET(0xE3A3C60)

namespace RPG::Client {
namespace offsets {
struct GachaCeilingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66926u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CeilingAvatars_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Closed_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CeilingNum_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A3B10u;
    static constexpr ::std::uintptr_t kRva_SetCeilingNum = 0xE3A3B20u;
    static constexpr ::std::uintptr_t kRva_SetCeilingAvatar = 0xE3A3B70u;
    static constexpr ::std::uintptr_t kRva_SetClosed = 0xE3A3BC0u;
    static constexpr ::std::uintptr_t kRva_get_CeilingNum = 0xE3A3C10u;
    static constexpr ::std::uintptr_t kRva_set_CeilingNum = 0xE3A3C20u;
    static constexpr ::std::uintptr_t kRva_get_CeilingAvatars = 0xE3A3C30u;
    static constexpr ::std::uintptr_t kRva_set_CeilingAvatars = 0xE3A3C40u;
    static constexpr ::std::uintptr_t kRva_get_Closed = 0xE3A3C50u;
    static constexpr ::std::uintptr_t kRva_set_Closed = 0xE3A3C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaCeilingData_TypeDefinitionIndex = 66926u;
#pragma pack(push, 1)
class GachaCeilingData : public ::Il2CppObject {
public:
    ::Il2CppObject* m_CeilingAvatars_k_u_BackingField; // 0x10
    ::System::Boolean m_Closed_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_CeilingNum_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCeilingNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCeilingNum { static constexpr ::std::uintptr_t rva = 0xE3A3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCeilingNum"; using Fn = Fn_SetCeilingNum; };
    ::System::Void SetCeilingNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_SETCEILINGNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_SETCEILINGNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCeilingAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCeilingAvatar { static constexpr ::std::uintptr_t rva = 0xE3A3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCeilingAvatar"; using Fn = Fn_SetCeilingAvatar; };
    ::System::Void SetCeilingAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_SETCEILINGAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_SETCEILINGAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetClosed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetClosed { static constexpr ::std::uintptr_t rva = 0xE3A3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClosed"; using Fn = Fn_SetClosed; };
    ::System::Void SetClosed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_SETCLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_SETCLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CeilingNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CeilingNum { static constexpr ::std::uintptr_t rva = 0xE3A3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CeilingNum"; using Fn = Fn_get_CeilingNum; };
    ::System::UInt32 get_CeilingNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_GET_CEILINGNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_GET_CEILINGNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CeilingNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CeilingNum { static constexpr ::std::uintptr_t rva = 0xE3A3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CeilingNum"; using Fn = Fn_set_CeilingNum; };
    ::System::Void set_CeilingNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_SET_CEILINGNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_SET_CEILINGNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CeilingAvatars = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CeilingAvatars { static constexpr ::std::uintptr_t rva = 0xE3A3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CeilingAvatars"; using Fn = Fn_get_CeilingAvatars; };
    ::Il2CppObject* get_CeilingAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_GET_CEILINGAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_GET_CEILINGAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CeilingAvatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CeilingAvatars { static constexpr ::std::uintptr_t rva = 0xE3A3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CeilingAvatars"; using Fn = Fn_set_CeilingAvatars; };
    ::System::Void set_CeilingAvatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_SET_CEILINGAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_SET_CEILINGAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Closed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Closed { static constexpr ::std::uintptr_t rva = 0xE3A3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Closed"; using Fn = Fn_get_Closed; };
    ::System::Boolean get_Closed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_GET_CLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_GET_CLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Closed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Closed { static constexpr ::std::uintptr_t rva = 0xE3A3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Closed"; using Fn = Fn_set_Closed; };
    ::System::Void set_Closed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHACEILINGDATA_SET_CLOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHACEILINGDATA_SET_CLOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaCeilingData) == 0x20, "GachaCeilingData size mismatch");
static_assert(offsetof(GachaCeilingData, m_CeilingAvatars_k_u_BackingField) == 0x10, "GachaCeilingData.m_CeilingAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(GachaCeilingData, m_Closed_k_u_BackingField) == 0x18, "GachaCeilingData.m_Closed_k_u_BackingField offset mismatch");
static_assert(offsetof(GachaCeilingData, m_CeilingNum_k_u_BackingField) == 0x1C, "GachaCeilingData.m_CeilingNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
