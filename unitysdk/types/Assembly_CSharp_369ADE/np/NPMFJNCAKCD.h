#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPMFJNCAKCD_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC0DC0)
#define NPMFJNCAKCD_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xCDC0BF0)
#define NPMFJNCAKCD_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xCDC0C00)
#define NPMFJNCAKCD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDC0C10)

namespace offsets {
struct NPMFJNCAKCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66976u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC0DC0u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xCDC0BF0u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xCDC0C00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCDC0C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPMFJNCAKCD_TypeDefinitionIndex = 66976u;
#pragma pack(push, 1)
class NPMFJNCAKCD : public ::Il2CppObject {
public:
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMFJNCAKCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMFJNCAKCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xCDC0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMFJNCAKCD_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMFJNCAKCD_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xCDC0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMFJNCAKCD_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMFJNCAKCD_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NPMFJNCAKCD* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCDC0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NPMFJNCAKCD* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPMFJNCAKCD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPMFJNCAKCD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPMFJNCAKCD_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPMFJNCAKCD) == 0x18, "NPMFJNCAKCD size mismatch");
static_assert(offsetof(NPMFJNCAKCD, m_FloorID_k_u_BackingField) == 0x10, "NPMFJNCAKCD.m_FloorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
