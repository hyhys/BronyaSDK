#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPGIIEPHAPH_CTOR_OFFSET UNITYSDK_OFFSET(0xD15B230)
#define BPGIIEPHAPH_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xD15B1B0)
#define BPGIIEPHAPH_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xD15B1C0)
#define BPGIIEPHAPH_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD15B1D0)
#define BPGIIEPHAPH_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD15B1E0)
#define BPGIIEPHAPH_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD15B1F0)
#define BPGIIEPHAPH_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD15B200)
#define BPGIIEPHAPH_GET_GROUPPROPERTY_OFFSET UNITYSDK_OFFSET(0xD15B210)
#define BPGIIEPHAPH_SET_GROUPPROPERTY_OFFSET UNITYSDK_OFFSET(0xD15B220)

namespace offsets {
struct BPGIIEPHAPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78045u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupProperty_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15B230u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xD15B1B0u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xD15B1C0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD15B1D0u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xD15B1E0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xD15B1F0u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xD15B200u;
    static constexpr ::std::uintptr_t kRva_get_GroupProperty = 0xD15B210u;
    static constexpr ::std::uintptr_t kRva_set_GroupProperty = 0xD15B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPGIIEPHAPH_TypeDefinitionIndex = 78045u;
#pragma pack(push, 1)
class BPGIIEPHAPH : public ::Il2CppObject {
public:
    ::System::String* m_GroupProperty_k_u_BackingField; // 0x10
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x18
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGIIEPHAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGIIEPHAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xD15B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGIIEPHAPH_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGIIEPHAPH_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xD15B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGIIEPHAPH_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGIIEPHAPH_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD15B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGIIEPHAPH_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGIIEPHAPH_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xD15B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGIIEPHAPH_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGIIEPHAPH_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xD15B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGIIEPHAPH_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGIIEPHAPH_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xD15B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGIIEPHAPH_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGIIEPHAPH_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupProperty = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupProperty { static constexpr ::std::uintptr_t rva = 0xD15B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupProperty"; using Fn = Fn_get_GroupProperty; };
    ::System::String* get_GroupProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGIIEPHAPH_GET_GROUPPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGIIEPHAPH_GET_GROUPPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupProperty = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GroupProperty { static constexpr ::std::uintptr_t rva = 0xD15B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupProperty"; using Fn = Fn_set_GroupProperty; };
    ::System::Void set_GroupProperty(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGIIEPHAPH_SET_GROUPPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGIIEPHAPH_SET_GROUPPROPERTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPGIIEPHAPH) == 0x28, "BPGIIEPHAPH size mismatch");
static_assert(offsetof(BPGIIEPHAPH, m_GroupProperty_k_u_BackingField) == 0x10, "BPGIIEPHAPH.m_GroupProperty_k_u_BackingField offset mismatch");
static_assert(offsetof(BPGIIEPHAPH, m_FloorID_k_u_BackingField) == 0x18, "BPGIIEPHAPH.m_FloorID_k_u_BackingField offset mismatch");
static_assert(offsetof(BPGIIEPHAPH, m_GroupID_k_u_BackingField) == 0x1C, "BPGIIEPHAPH.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(BPGIIEPHAPH, m_InstanceID_k_u_BackingField) == 0x20, "BPGIIEPHAPH.m_InstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
