#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKODJGAGKEB_CTOR_OFFSET UNITYSDK_OFFSET(0x175467E0)
#define GKODJGAGKEB_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x17546780)
#define GKODJGAGKEB_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x17546790)
#define GKODJGAGKEB_GET_ASYNCLATENCYWINDOWSIZE_OFFSET UNITYSDK_OFFSET(0x175467A0)
#define GKODJGAGKEB_SET_ASYNCLATENCYWINDOWSIZE_OFFSET UNITYSDK_OFFSET(0x175467B0)
#define GKODJGAGKEB_GET_DEFAULTTOPN_OFFSET UNITYSDK_OFFSET(0x175467C0)
#define GKODJGAGKEB_SET_DEFAULTTOPN_OFFSET UNITYSDK_OFFSET(0x175467D0)

namespace offsets {
struct GKODJGAGKEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82157u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AsyncLatencyWindowSize_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Enabled_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DefaultTopN_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175467E0u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0x17546780u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0x17546790u;
    static constexpr ::std::uintptr_t kRva_get_AsyncLatencyWindowSize = 0x175467A0u;
    static constexpr ::std::uintptr_t kRva_set_AsyncLatencyWindowSize = 0x175467B0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultTopN = 0x175467C0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultTopN = 0x175467D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKODJGAGKEB_TypeDefinitionIndex = 82157u;
#pragma pack(push, 1)
class GKODJGAGKEB : public ::Il2CppObject {
public:
    ::System::Int32 m_AsyncLatencyWindowSize_k_u_BackingField; // 0x10
    ::System::Boolean m_Enabled_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 m_DefaultTopN_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175467E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKODJGAGKEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKODJGAGKEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0x17546780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKODJGAGKEB_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKODJGAGKEB_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0x17546790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKODJGAGKEB_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKODJGAGKEB_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AsyncLatencyWindowSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncLatencyWindowSize { static constexpr ::std::uintptr_t rva = 0x175467A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsyncLatencyWindowSize"; using Fn = Fn_get_AsyncLatencyWindowSize; };
    ::System::Int32 get_AsyncLatencyWindowSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKODJGAGKEB_GET_ASYNCLATENCYWINDOWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKODJGAGKEB_GET_ASYNCLATENCYWINDOWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AsyncLatencyWindowSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AsyncLatencyWindowSize { static constexpr ::std::uintptr_t rva = 0x175467B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AsyncLatencyWindowSize"; using Fn = Fn_set_AsyncLatencyWindowSize; };
    ::System::Void set_AsyncLatencyWindowSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKODJGAGKEB_SET_ASYNCLATENCYWINDOWSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKODJGAGKEB_SET_ASYNCLATENCYWINDOWSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultTopN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultTopN { static constexpr ::std::uintptr_t rva = 0x175467C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultTopN"; using Fn = Fn_get_DefaultTopN; };
    ::System::Int32 get_DefaultTopN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKODJGAGKEB_GET_DEFAULTTOPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKODJGAGKEB_GET_DEFAULTTOPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultTopN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DefaultTopN { static constexpr ::std::uintptr_t rva = 0x175467D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultTopN"; using Fn = Fn_set_DefaultTopN; };
    ::System::Void set_DefaultTopN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKODJGAGKEB_SET_DEFAULTTOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKODJGAGKEB_SET_DEFAULTTOPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKODJGAGKEB) == 0x20, "GKODJGAGKEB size mismatch");
static_assert(offsetof(GKODJGAGKEB, m_AsyncLatencyWindowSize_k_u_BackingField) == 0x10, "GKODJGAGKEB.m_AsyncLatencyWindowSize_k_u_BackingField offset mismatch");
static_assert(offsetof(GKODJGAGKEB, m_Enabled_k_u_BackingField) == 0x14, "GKODJGAGKEB.m_Enabled_k_u_BackingField offset mismatch");
static_assert(offsetof(GKODJGAGKEB, m_DefaultTopN_k_u_BackingField) == 0x18, "GKODJGAGKEB.m_DefaultTopN_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
