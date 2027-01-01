#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBNJHINDMIH_CTOR_OFFSET UNITYSDK_OFFSET(0x17932290)
#define IBNJHINDMIH_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x179322E0)
#define IBNJHINDMIH_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x179322F0)
#define IBNJHINDMIH_GET_PRIVILEGEPOINTS_OFFSET UNITYSDK_OFFSET(0x17932300)
#define IBNJHINDMIH_SET_PRIVILEGEPOINTS_OFFSET UNITYSDK_OFFSET(0x17932310)

namespace offsets {
struct IBNJHINDMIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79189u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrivilegePoints_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17932290u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x179322E0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x179322F0u;
    static constexpr ::std::uintptr_t kRva_get_PrivilegePoints = 0x17932300u;
    static constexpr ::std::uintptr_t kRva_set_PrivilegePoints = 0x17932310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBNJHINDMIH_TypeDefinitionIndex = 79189u;
#pragma pack(push, 1)
class IBNJHINDMIH : public ::Il2CppObject {
public:
    ::System::UInt32 m_PrivilegePoints_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17932290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNJHINDMIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNJHINDMIH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x179322E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNJHINDMIH_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNJHINDMIH_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x179322F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNJHINDMIH_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNJHINDMIH_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivilegePoints = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivilegePoints { static constexpr ::std::uintptr_t rva = 0x17932300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivilegePoints"; using Fn = Fn_get_PrivilegePoints; };
    ::System::UInt32 get_PrivilegePoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNJHINDMIH_GET_PRIVILEGEPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNJHINDMIH_GET_PRIVILEGEPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivilegePoints = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrivilegePoints { static constexpr ::std::uintptr_t rva = 0x17932310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivilegePoints"; using Fn = Fn_set_PrivilegePoints; };
    ::System::Void set_PrivilegePoints(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBNJHINDMIH_SET_PRIVILEGEPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBNJHINDMIH_SET_PRIVILEGEPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBNJHINDMIH) == 0x18, "IBNJHINDMIH size mismatch");
static_assert(offsetof(IBNJHINDMIH, m_PrivilegePoints_k_u_BackingField) == 0x10, "IBNJHINDMIH.m_PrivilegePoints_k_u_BackingField offset mismatch");
static_assert(offsetof(IBNJHINDMIH, m_Level_k_u_BackingField) == 0x14, "IBNJHINDMIH.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
