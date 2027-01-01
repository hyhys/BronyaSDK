#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNLCAFJFGHO_CTOR_OFFSET UNITYSDK_OFFSET(0x175BB5A0)
#define GNLCAFJFGHO_GET_ID_OFFSET UNITYSDK_OFFSET(0x175BB570)
#define GNLCAFJFGHO_GET_STAR_OFFSET UNITYSDK_OFFSET(0x175BB580)
#define GNLCAFJFGHO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x175BB590)

namespace offsets {
struct GNLCAFJFGHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87924u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175BB5A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x175BB570u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0x175BB580u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x175BB590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNLCAFJFGHO_TypeDefinitionIndex = 87924u;
#pragma pack(push, 1)
class GNLCAFJFGHO : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::System::Int32 m_Count_k_u_BackingField; // 0x14
    ::System::UInt32 m_Star_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175BB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNLCAFJFGHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNLCAFJFGHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x175BB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNLCAFJFGHO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNLCAFJFGHO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0x175BB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNLCAFJFGHO_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNLCAFJFGHO_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x175BB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNLCAFJFGHO_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNLCAFJFGHO_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNLCAFJFGHO) == 0x20, "GNLCAFJFGHO size mismatch");
static_assert(offsetof(GNLCAFJFGHO, m_ID_k_u_BackingField) == 0x10, "GNLCAFJFGHO.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GNLCAFJFGHO, m_Count_k_u_BackingField) == 0x14, "GNLCAFJFGHO.m_Count_k_u_BackingField offset mismatch");
static_assert(offsetof(GNLCAFJFGHO, m_Star_k_u_BackingField) == 0x18, "GNLCAFJFGHO.m_Star_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
