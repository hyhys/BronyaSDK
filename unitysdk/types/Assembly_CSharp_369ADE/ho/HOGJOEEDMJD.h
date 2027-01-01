#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOGJOEEDMJD_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define HOGJOEEDMJD_GET_STARTVIDEOID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define HOGJOEEDMJD_GET_LOOPVIDEOID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define HOGJOEEDMJD_GET_ENDVIDEOID_OFFSET UNITYSDK_OFFSET(0xB2E0)

namespace offsets {
struct HOGJOEEDMJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76172u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartVideoID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_LoopVideoID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_EndVideoID_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_StartVideoID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_LoopVideoID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_EndVideoID = 0xB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOGJOEEDMJD_TypeDefinitionIndex = 76172u;
#pragma pack(push, 1)
struct HOGJOEEDMJD {
    ::System::UInt32 m_StartVideoID_k_u_BackingField; // 0x0
    ::System::UInt32 m_LoopVideoID_k_u_BackingField; // 0x4
    ::System::UInt32 m_EndVideoID_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGJOEEDMJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGJOEEDMJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_StartVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartVideoID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartVideoID"; using Fn = Fn_get_StartVideoID; };
    ::System::UInt32 get_StartVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGJOEEDMJD_GET_STARTVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGJOEEDMJD_GET_STARTVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopVideoID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopVideoID"; using Fn = Fn_get_LoopVideoID; };
    ::System::UInt32 get_LoopVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGJOEEDMJD_GET_LOOPVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGJOEEDMJD_GET_LOOPVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndVideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndVideoID { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndVideoID"; using Fn = Fn_get_EndVideoID; };
    ::System::UInt32 get_EndVideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOGJOEEDMJD_GET_ENDVIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOGJOEEDMJD_GET_ENDVIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOGJOEEDMJD) == 0xC, "HOGJOEEDMJD size mismatch");
static_assert(offsetof(HOGJOEEDMJD, m_StartVideoID_k_u_BackingField) == 0x0, "HOGJOEEDMJD.m_StartVideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(HOGJOEEDMJD, m_LoopVideoID_k_u_BackingField) == 0x4, "HOGJOEEDMJD.m_LoopVideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(HOGJOEEDMJD, m_EndVideoID_k_u_BackingField) == 0x8, "HOGJOEEDMJD.m_EndVideoID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
