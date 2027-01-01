#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBMMLEBACJL_CTOR_OFFSET UNITYSDK_OFFSET(0xC5DF590)
#define LBMMLEBACJL_GET_LEFTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xC5DF540)
#define LBMMLEBACJL_SET_LEFTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xC5DF550)
#define LBMMLEBACJL_GET_RIGHTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xC5DF560)
#define LBMMLEBACJL_SET_RIGHTBANGBOOID_OFFSET UNITYSDK_OFFSET(0xC5DF570)
#define LBMMLEBACJL_GET_RESULTID_OFFSET UNITYSDK_OFFSET(0xC5DF580)
#define LBMMLEBACJL_JHJPGFKDGGP_OFFSET UNITYSDK_OFFSET(0xC5DF5A0)

namespace offsets {
struct LBMMLEBACJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87661u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LeftBangbooID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RightBangbooID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ResultID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5DF590u;
    static constexpr ::std::uintptr_t kRva_get_LeftBangbooID = 0xC5DF540u;
    static constexpr ::std::uintptr_t kRva_set_LeftBangbooID = 0xC5DF550u;
    static constexpr ::std::uintptr_t kRva_get_RightBangbooID = 0xC5DF560u;
    static constexpr ::std::uintptr_t kRva_set_RightBangbooID = 0xC5DF570u;
    static constexpr ::std::uintptr_t kRva_get_ResultID = 0xC5DF580u;
    static constexpr ::std::uintptr_t kRva_JHJPGFKDGGP = 0xC5DF5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBMMLEBACJL_TypeDefinitionIndex = 87661u;
#pragma pack(push, 1)
class LBMMLEBACJL : public ::Il2CppObject {
public:
    ::System::UInt32 m_LeftBangbooID_k_u_BackingField; // 0x10
    ::System::UInt32 m_RightBangbooID_k_u_BackingField; // 0x14
    ::System::UInt32 m_ResultID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5DF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMLEBACJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMLEBACJL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftBangbooID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftBangbooID { static constexpr ::std::uintptr_t rva = 0xC5DF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftBangbooID"; using Fn = Fn_get_LeftBangbooID; };
    ::System::UInt32 get_LeftBangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMLEBACJL_GET_LEFTBANGBOOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMLEBACJL_GET_LEFTBANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftBangbooID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftBangbooID { static constexpr ::std::uintptr_t rva = 0xC5DF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftBangbooID"; using Fn = Fn_set_LeftBangbooID; };
    ::System::Void set_LeftBangbooID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMLEBACJL_SET_LEFTBANGBOOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMLEBACJL_SET_LEFTBANGBOOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RightBangbooID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RightBangbooID { static constexpr ::std::uintptr_t rva = 0xC5DF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RightBangbooID"; using Fn = Fn_get_RightBangbooID; };
    ::System::UInt32 get_RightBangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMLEBACJL_GET_RIGHTBANGBOOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMLEBACJL_GET_RIGHTBANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RightBangbooID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RightBangbooID { static constexpr ::std::uintptr_t rva = 0xC5DF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RightBangbooID"; using Fn = Fn_set_RightBangbooID; };
    ::System::Void set_RightBangbooID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMLEBACJL_SET_RIGHTBANGBOOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMLEBACJL_SET_RIGHTBANGBOOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultID { static constexpr ::std::uintptr_t rva = 0xC5DF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultID"; using Fn = Fn_get_ResultID; };
    ::System::UInt32 get_ResultID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMLEBACJL_GET_RESULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMLEBACJL_GET_RESULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHJPGFKDGGP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_JHJPGFKDGGP { static constexpr ::std::uintptr_t rva = 0xC5DF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJPGFKDGGP"; using Fn = Fn_JHJPGFKDGGP; };
    ::System::Void JHJPGFKDGGP(::System::UInt32 a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMLEBACJL_JHJPGFKDGGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMLEBACJL_JHJPGFKDGGP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBMMLEBACJL) == 0x20, "LBMMLEBACJL size mismatch");
static_assert(offsetof(LBMMLEBACJL, m_LeftBangbooID_k_u_BackingField) == 0x10, "LBMMLEBACJL.m_LeftBangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(LBMMLEBACJL, m_RightBangbooID_k_u_BackingField) == 0x14, "LBMMLEBACJL.m_RightBangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(LBMMLEBACJL, m_ResultID_k_u_BackingField) == 0x18, "LBMMLEBACJL.m_ResultID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
