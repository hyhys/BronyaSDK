#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gm/GMGHBGLNMFF.h"

#define NCNLDCGADOF_CTOR_OFFSET UNITYSDK_OFFSET(0xCB8BCB0)
#define NCNLDCGADOF_GET_CASTER_OFFSET UNITYSDK_OFFSET(0xCB8BC70)
#define NCNLDCGADOF_SET_CASTER_OFFSET UNITYSDK_OFFSET(0xCB8BC80)
#define NCNLDCGADOF_GET_BUFFCONFIG_OFFSET UNITYSDK_OFFSET(0xCB8BC90)
#define NCNLDCGADOF_SET_BUFFCONFIG_OFFSET UNITYSDK_OFFSET(0xCB8BCA0)

namespace offsets {
struct NCNLDCGADOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81901u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Caster_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BuffConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB8BCB0u;
    static constexpr ::std::uintptr_t kRva_get_Caster = 0xCB8BC70u;
    static constexpr int kSlot_get_Caster = 4;
    static constexpr ::std::uintptr_t kRva_set_Caster = 0xCB8BC80u;
    static constexpr ::std::uintptr_t kRva_get_BuffConfig = 0xCB8BC90u;
    static constexpr ::std::uintptr_t kRva_set_BuffConfig = 0xCB8BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCNLDCGADOF_TypeDefinitionIndex = 81901u;
#pragma pack(push, 1)
class NCNLDCGADOF : public ::GMGHBGLNMFF {
public:
    ::KAKADGHNMFK* m_Caster_k_u_BackingField; // 0x10
    ::KAKADGHNMFK* m_BuffConfig_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB8BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCNLDCGADOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCNLDCGADOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Caster = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Caster { static constexpr ::std::uintptr_t rva = 0xCB8BC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Caster"; using Fn = Fn_get_Caster; };
    ::KAKADGHNMFK* get_Caster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCNLDCGADOF_GET_CASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCNLDCGADOF_GET_CASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_get_Caster() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Caster = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_set_Caster { static constexpr ::std::uintptr_t rva = 0xCB8BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Caster"; using Fn = Fn_set_Caster; };
    ::System::Void set_Caster(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCNLDCGADOF_SET_CASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCNLDCGADOF_SET_CASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffConfig = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffConfig { static constexpr ::std::uintptr_t rva = 0xCB8BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffConfig"; using Fn = Fn_get_BuffConfig; };
    ::KAKADGHNMFK* get_BuffConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCNLDCGADOF_GET_BUFFCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCNLDCGADOF_GET_BUFFCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffConfig = ::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_set_BuffConfig { static constexpr ::std::uintptr_t rva = 0xCB8BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffConfig"; using Fn = Fn_set_BuffConfig; };
    ::System::Void set_BuffConfig(::KAKADGHNMFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCNLDCGADOF_SET_BUFFCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCNLDCGADOF_SET_BUFFCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCNLDCGADOF) == 0x20, "NCNLDCGADOF size mismatch");
static_assert(offsetof(NCNLDCGADOF, m_Caster_k_u_BackingField) == 0x10, "NCNLDCGADOF.m_Caster_k_u_BackingField offset mismatch");
static_assert(offsetof(NCNLDCGADOF, m_BuffConfig_k_u_BackingField) == 0x18, "NCNLDCGADOF.m_BuffConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
