#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNIFMEAJAEB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4978B0)
#define PNIFMEAJAEB_GET_CURWAVE_OFFSET UNITYSDK_OFFSET(0xD497870)
#define PNIFMEAJAEB_SET_CURWAVE_OFFSET UNITYSDK_OFFSET(0xD497880)
#define PNIFMEAJAEB_GET_MAXWAVE_OFFSET UNITYSDK_OFFSET(0xD497890)
#define PNIFMEAJAEB_SET_MAXWAVE_OFFSET UNITYSDK_OFFSET(0xD4978A0)

namespace offsets {
struct PNIFMEAJAEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85526u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurWave_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxWave_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4978B0u;
    static constexpr ::std::uintptr_t kRva_get_CurWave = 0xD497870u;
    static constexpr ::std::uintptr_t kRva_set_CurWave = 0xD497880u;
    static constexpr ::std::uintptr_t kRva_get_MaxWave = 0xD497890u;
    static constexpr ::std::uintptr_t kRva_set_MaxWave = 0xD4978A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNIFMEAJAEB_TypeDefinitionIndex = 85526u;
#pragma pack(push, 1)
class PNIFMEAJAEB : public ::Il2CppObject {
public:
    ::System::Int32 m_CurWave_k_u_BackingField; // 0x10
    ::System::Int32 m_MaxWave_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4978B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIFMEAJAEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIFMEAJAEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurWave = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurWave { static constexpr ::std::uintptr_t rva = 0xD497870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurWave"; using Fn = Fn_get_CurWave; };
    ::System::Int32 get_CurWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIFMEAJAEB_GET_CURWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIFMEAJAEB_GET_CURWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurWave = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurWave { static constexpr ::std::uintptr_t rva = 0xD497880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurWave"; using Fn = Fn_set_CurWave; };
    ::System::Void set_CurWave(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIFMEAJAEB_SET_CURWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIFMEAJAEB_SET_CURWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxWave = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWave { static constexpr ::std::uintptr_t rva = 0xD497890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWave"; using Fn = Fn_get_MaxWave; };
    ::System::Int32 get_MaxWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIFMEAJAEB_GET_MAXWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIFMEAJAEB_GET_MAXWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxWave = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxWave { static constexpr ::std::uintptr_t rva = 0xD4978A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxWave"; using Fn = Fn_set_MaxWave; };
    ::System::Void set_MaxWave(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIFMEAJAEB_SET_MAXWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIFMEAJAEB_SET_MAXWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNIFMEAJAEB) == 0x18, "PNIFMEAJAEB size mismatch");
static_assert(offsetof(PNIFMEAJAEB, m_CurWave_k_u_BackingField) == 0x10, "PNIFMEAJAEB.m_CurWave_k_u_BackingField offset mismatch");
static_assert(offsetof(PNIFMEAJAEB, m_MaxWave_k_u_BackingField) == 0x14, "PNIFMEAJAEB.m_MaxWave_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
