#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RAIDFINISHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF260300)
#define RPG_CLIENT_RAIDFINISHINFO_GET_RAIDID_OFFSET UNITYSDK_OFFSET(0xF260310)
#define RPG_CLIENT_RAIDFINISHINFO_SET_RAIDID_OFFSET UNITYSDK_OFFSET(0xF260320)
#define RPG_CLIENT_RAIDFINISHINFO_GET_ISFIRSTFINISH_OFFSET UNITYSDK_OFFSET(0xF260330)
#define RPG_CLIENT_RAIDFINISHINFO_SET_ISFIRSTFINISH_OFFSET UNITYSDK_OFFSET(0xF260340)

namespace RPG::Client {
namespace offsets {
struct RaidFinishInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69910u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFirstFinish_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RaidID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF260300u;
    static constexpr ::std::uintptr_t kRva_get_RaidID = 0xF260310u;
    static constexpr ::std::uintptr_t kRva_set_RaidID = 0xF260320u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstFinish = 0xF260330u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstFinish = 0xF260340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidFinishInfo_TypeDefinitionIndex = 69910u;
#pragma pack(push, 1)
class RaidFinishInfo : public ::Il2CppObject {
public:
    ::System::Boolean m_IsFirstFinish_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_RaidID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF260300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDFINISHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDFINISHINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RaidID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaidID { static constexpr ::std::uintptr_t rva = 0xF260310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaidID"; using Fn = Fn_get_RaidID; };
    ::System::UInt32 get_RaidID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDFINISHINFO_GET_RAIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDFINISHINFO_GET_RAIDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaidID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RaidID { static constexpr ::std::uintptr_t rva = 0xF260320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaidID"; using Fn = Fn_set_RaidID; };
    ::System::Void set_RaidID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDFINISHINFO_SET_RAIDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDFINISHINFO_SET_RAIDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstFinish { static constexpr ::std::uintptr_t rva = 0xF260330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstFinish"; using Fn = Fn_get_IsFirstFinish; };
    ::System::Boolean get_IsFirstFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDFINISHINFO_GET_ISFIRSTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDFINISHINFO_GET_ISFIRSTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstFinish { static constexpr ::std::uintptr_t rva = 0xF260340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstFinish"; using Fn = Fn_set_IsFirstFinish; };
    ::System::Void set_IsFirstFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RAIDFINISHINFO_SET_ISFIRSTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RAIDFINISHINFO_SET_ISFIRSTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidFinishInfo) == 0x18, "RaidFinishInfo size mismatch");
static_assert(offsetof(RaidFinishInfo, m_IsFirstFinish_k_u_BackingField) == 0x10, "RaidFinishInfo.m_IsFirstFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(RaidFinishInfo, m_RaidID_k_u_BackingField) == 0x14, "RaidFinishInfo.m_RaidID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
