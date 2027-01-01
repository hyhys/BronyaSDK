#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEAPHHFDEID_CTOR_OFFSET UNITYSDK_OFFSET(0xC631040)
#define LEAPHHFDEID_GET_FROMHP_OFFSET UNITYSDK_OFFSET(0xC631050)
#define LEAPHHFDEID_GET_TOHP_OFFSET UNITYSDK_OFFSET(0xC631060)
#define LEAPHHFDEID_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xC631070)

namespace offsets {
struct LEAPHHFDEID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86013u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FromHP_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ToHP_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC631040u;
    static constexpr ::std::uintptr_t kRva_get_FromHP = 0xC631050u;
    static constexpr ::std::uintptr_t kRva_get_ToHP = 0xC631060u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xC631070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEAPHHFDEID_TypeDefinitionIndex = 86013u;
#pragma pack(push, 1)
class LEAPHHFDEID : public ::Il2CppObject {
public:
    ::System::UInt32 m_MaxHP_k_u_BackingField; // 0x10
    ::System::UInt32 m_FromHP_k_u_BackingField; // 0x14
    ::System::UInt32 m_ToHP_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC631040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAPHHFDEID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAPHHFDEID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FromHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromHP { static constexpr ::std::uintptr_t rva = 0xC631050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromHP"; using Fn = Fn_get_FromHP; };
    ::System::UInt32 get_FromHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAPHHFDEID_GET_FROMHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAPHHFDEID_GET_FROMHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToHP { static constexpr ::std::uintptr_t rva = 0xC631060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToHP"; using Fn = Fn_get_ToHP; };
    ::System::UInt32 get_ToHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAPHHFDEID_GET_TOHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAPHHFDEID_GET_TOHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xC631070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::UInt32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAPHHFDEID_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAPHHFDEID_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEAPHHFDEID) == 0x20, "LEAPHHFDEID size mismatch");
static_assert(offsetof(LEAPHHFDEID, m_MaxHP_k_u_BackingField) == 0x10, "LEAPHHFDEID.m_MaxHP_k_u_BackingField offset mismatch");
static_assert(offsetof(LEAPHHFDEID, m_FromHP_k_u_BackingField) == 0x14, "LEAPHHFDEID.m_FromHP_k_u_BackingField offset mismatch");
static_assert(offsetof(LEAPHHFDEID, m_ToHP_k_u_BackingField) == 0x18, "LEAPHHFDEID.m_ToHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
