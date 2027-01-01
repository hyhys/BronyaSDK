#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAPMPKICHBB_CTOR_OFFSET UNITYSDK_OFFSET(0x1707D000)
#define FAPMPKICHBB_GET_FUNID_OFFSET UNITYSDK_OFFSET(0x1707CE90)
#define FAPMPKICHBB_SET_FUNID_OFFSET UNITYSDK_OFFSET(0x1707CEA0)
#define FAPMPKICHBB_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1707CEB0)
#define FAPMPKICHBB_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1707CEC0)
#define FAPMPKICHBB_GET_FUNCNT_OFFSET UNITYSDK_OFFSET(0x1707CED0)
#define FAPMPKICHBB_SET_FUNCNT_OFFSET UNITYSDK_OFFSET(0x1707CEE0)
#define FAPMPKICHBB_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x1707CEF0)
#define FAPMPKICHBB_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x1707CF00)
#define FAPMPKICHBB_PLGEBDDNCKC_OFFSET UNITYSDK_OFFSET(0x1707CF10)
#define FAPMPKICHBB_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x1707CF70)

namespace offsets {
struct FAPMPKICHBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66468u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FunID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_FunCnt_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1707D000u;
    static constexpr ::std::uintptr_t kRva_get_FunID = 0x1707CE90u;
    static constexpr ::std::uintptr_t kRva_set_FunID = 0x1707CEA0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1707CEB0u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x1707CEC0u;
    static constexpr ::std::uintptr_t kRva_get_FunCnt = 0x1707CED0u;
    static constexpr ::std::uintptr_t kRva_set_FunCnt = 0x1707CEE0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0x1707CEF0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0x1707CF00u;
    static constexpr ::std::uintptr_t kRva_PLGEBDDNCKC = 0x1707CF10u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x1707CF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAPMPKICHBB_TypeDefinitionIndex = 66468u;
#pragma pack(push, 1)
class FAPMPKICHBB : public ::Il2CppObject {
public:
    ::OOADCLKADJC* m_Config_k_u_BackingField; // 0x10
    ::System::UInt32 m_FunID_k_u_BackingField; // 0x18
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x1C
    ::System::UInt64 m_FunCnt_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1707D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FunID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunID { static constexpr ::std::uintptr_t rva = 0x1707CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunID"; using Fn = Fn_get_FunID; };
    ::System::UInt32 get_FunID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_GET_FUNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_GET_FUNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FunID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FunID { static constexpr ::std::uintptr_t rva = 0x1707CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FunID"; using Fn = Fn_set_FunID; };
    ::System::Void set_FunID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_SET_FUNID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_SET_FUNID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::OOADCLKADJC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1707CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::OOADCLKADJC* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOADCLKADJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::OOADCLKADJC*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x1707CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::OOADCLKADJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOADCLKADJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FunCnt = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunCnt { static constexpr ::std::uintptr_t rva = 0x1707CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunCnt"; using Fn = Fn_get_FunCnt; };
    ::System::UInt64 get_FunCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_GET_FUNCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_GET_FUNCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FunCnt = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_FunCnt { static constexpr ::std::uintptr_t rva = 0x1707CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FunCnt"; using Fn = Fn_set_FunCnt; };
    ::System::Void set_FunCnt(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_SET_FUNCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_SET_FUNCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0x1707CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0x1707CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLGEBDDNCKC = ::System::Void (*)(void*, ::DDBHIOHEHHC*, const ::MethodInfo*);
    struct Hook_PLGEBDDNCKC { static constexpr ::std::uintptr_t rva = 0x1707CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGEBDDNCKC"; using Fn = Fn_PLGEBDDNCKC; };
    ::System::Void PLGEBDDNCKC(::DDBHIOHEHHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_PLGEBDDNCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDBHIOHEHHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_PLGEBDDNCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::FAPMPKICHBB* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x1707CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::FAPMPKICHBB* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAPMPKICHBB_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAPMPKICHBB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAPMPKICHBB_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAPMPKICHBB) == 0x28, "FAPMPKICHBB size mismatch");
static_assert(offsetof(FAPMPKICHBB, m_Config_k_u_BackingField) == 0x10, "FAPMPKICHBB.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(FAPMPKICHBB, m_FunID_k_u_BackingField) == 0x18, "FAPMPKICHBB.m_FunID_k_u_BackingField offset mismatch");
static_assert(offsetof(FAPMPKICHBB, m_AvatarID_k_u_BackingField) == 0x1C, "FAPMPKICHBB.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(FAPMPKICHBB, m_FunCnt_k_u_BackingField) == 0x20, "FAPMPKICHBB.m_FunCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
