#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMLDGPDNEOA_CTOR_OFFSET UNITYSDK_OFFSET(0xD47DA40)
#define PMLDGPDNEOA_GET_LIGHTCONEIDS_OFFSET UNITYSDK_OFFSET(0xD47DA00)
#define PMLDGPDNEOA_SET_LIGHTCONEIDS_OFFSET UNITYSDK_OFFSET(0xD47DA10)
#define PMLDGPDNEOA_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0xD47DA20)
#define PMLDGPDNEOA_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0xD47DA30)

namespace offsets {
struct PMLDGPDNEOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71399u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LightConeIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExpireTime_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD47DA40u;
    static constexpr ::std::uintptr_t kRva_get_LightConeIDs = 0xD47DA00u;
    static constexpr ::std::uintptr_t kRva_set_LightConeIDs = 0xD47DA10u;
    static constexpr ::std::uintptr_t kRva_get_ExpireTime = 0xD47DA20u;
    static constexpr ::std::uintptr_t kRva_set_ExpireTime = 0xD47DA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMLDGPDNEOA_TypeDefinitionIndex = 71399u;
#pragma pack(push, 1)
class PMLDGPDNEOA : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_LightConeIDs_k_u_BackingField; // 0x10
    ::System::Int64 m_ExpireTime_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD47DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::System::UInt32>* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDGPDNEOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDGPDNEOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LightConeIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeIDs { static constexpr ::std::uintptr_t rva = 0xD47DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeIDs"; using Fn = Fn_get_LightConeIDs; };
    ::Il2CppList<::System::UInt32>* get_LightConeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDGPDNEOA_GET_LIGHTCONEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDGPDNEOA_GET_LIGHTCONEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightConeIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LightConeIDs { static constexpr ::std::uintptr_t rva = 0xD47DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightConeIDs"; using Fn = Fn_set_LightConeIDs; };
    ::System::Void set_LightConeIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDGPDNEOA_SET_LIGHTCONEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDGPDNEOA_SET_LIGHTCONEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpireTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpireTime { static constexpr ::std::uintptr_t rva = 0xD47DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpireTime"; using Fn = Fn_get_ExpireTime; };
    ::System::Int64 get_ExpireTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDGPDNEOA_GET_EXPIRETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDGPDNEOA_GET_EXPIRETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpireTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ExpireTime { static constexpr ::std::uintptr_t rva = 0xD47DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpireTime"; using Fn = Fn_set_ExpireTime; };
    ::System::Void set_ExpireTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMLDGPDNEOA_SET_EXPIRETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMLDGPDNEOA_SET_EXPIRETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMLDGPDNEOA) == 0x20, "PMLDGPDNEOA size mismatch");
static_assert(offsetof(PMLDGPDNEOA, m_LightConeIDs_k_u_BackingField) == 0x10, "PMLDGPDNEOA.m_LightConeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(PMLDGPDNEOA, m_ExpireTime_k_u_BackingField) == 0x18, "PMLDGPDNEOA.m_ExpireTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
