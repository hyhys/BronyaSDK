#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOBKBLJAOAE_CTOR_OFFSET UNITYSDK_OFFSET(0x175CDA90)
#define GOBKBLJAOAE_GET_ID_OFFSET UNITYSDK_OFFSET(0x175CDA50)
#define GOBKBLJAOAE_SET_ID_OFFSET UNITYSDK_OFFSET(0x175CDA60)
#define GOBKBLJAOAE_GET_WAYPOINTS_OFFSET UNITYSDK_OFFSET(0x175CDA70)
#define GOBKBLJAOAE_SET_WAYPOINTS_OFFSET UNITYSDK_OFFSET(0x175CDA80)

namespace offsets {
struct GOBKBLJAOAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64729u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Waypoints_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175CDA90u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x175CDA50u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x175CDA60u;
    static constexpr ::std::uintptr_t kRva_get_Waypoints = 0x175CDA70u;
    static constexpr ::std::uintptr_t kRva_set_Waypoints = 0x175CDA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOBKBLJAOAE_TypeDefinitionIndex = 64729u;
#pragma pack(push, 1)
class GOBKBLJAOAE : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_Waypoints_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175CDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBKBLJAOAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBKBLJAOAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x175CDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBKBLJAOAE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBKBLJAOAE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x175CDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBKBLJAOAE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBKBLJAOAE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Waypoints = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Waypoints { static constexpr ::std::uintptr_t rva = 0x175CDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Waypoints"; using Fn = Fn_get_Waypoints; };
    ::Il2CppArray<::System::UInt32>* get_Waypoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBKBLJAOAE_GET_WAYPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBKBLJAOAE_GET_WAYPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Waypoints = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_Waypoints { static constexpr ::std::uintptr_t rva = 0x175CDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Waypoints"; using Fn = Fn_set_Waypoints; };
    ::System::Void set_Waypoints(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBKBLJAOAE_SET_WAYPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBKBLJAOAE_SET_WAYPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOBKBLJAOAE) == 0x20, "GOBKBLJAOAE size mismatch");
static_assert(offsetof(GOBKBLJAOAE, m_Waypoints_k_u_BackingField) == 0x10, "GOBKBLJAOAE.m_Waypoints_k_u_BackingField offset mismatch");
static_assert(offsetof(GOBKBLJAOAE, m_ID_k_u_BackingField) == 0x18, "GOBKBLJAOAE.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
