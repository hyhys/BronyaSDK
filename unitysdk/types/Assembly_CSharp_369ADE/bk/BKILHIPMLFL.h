#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKILHIPMLFL_CTOR_OFFSET UNITYSDK_OFFSET(0xC832D20)
#define BKILHIPMLFL_GET_DEVICEID_OFFSET UNITYSDK_OFFSET(0xC832CE0)
#define BKILHIPMLFL_SET_DEVICEID_OFFSET UNITYSDK_OFFSET(0xC832CF0)
#define BKILHIPMLFL_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC832D00)
#define BKILHIPMLFL_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC832D10)

namespace offsets {
struct BKILHIPMLFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78255u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeviceId_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC832D20u;
    static constexpr ::std::uintptr_t kRva_get_DeviceId = 0xC832CE0u;
    static constexpr ::std::uintptr_t kRva_set_DeviceId = 0xC832CF0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xC832D00u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xC832D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKILHIPMLFL_TypeDefinitionIndex = 78255u;
#pragma pack(push, 1)
class BKILHIPMLFL : public ::Il2CppObject {
public:
    ::System::UInt32 m_DeviceId_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC832D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILHIPMLFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILHIPMLFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeviceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceId { static constexpr ::std::uintptr_t rva = 0xC832CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceId"; using Fn = Fn_get_DeviceId; };
    ::System::UInt32 get_DeviceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILHIPMLFL_GET_DEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILHIPMLFL_GET_DEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeviceId { static constexpr ::std::uintptr_t rva = 0xC832CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceId"; using Fn = Fn_set_DeviceId; };
    ::System::Void set_DeviceId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILHIPMLFL_SET_DEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILHIPMLFL_SET_DEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xC832D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILHIPMLFL_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILHIPMLFL_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xC832D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKILHIPMLFL_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKILHIPMLFL_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKILHIPMLFL) == 0x18, "BKILHIPMLFL size mismatch");
static_assert(offsetof(BKILHIPMLFL, m_DeviceId_k_u_BackingField) == 0x10, "BKILHIPMLFL.m_DeviceId_k_u_BackingField offset mismatch");
static_assert(offsetof(BKILHIPMLFL, m_Level_k_u_BackingField) == 0x14, "BKILHIPMLFL.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
