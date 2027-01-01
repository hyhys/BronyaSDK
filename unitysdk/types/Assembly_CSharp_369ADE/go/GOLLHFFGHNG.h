#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/in/InvalidOperationException.h"

#define GOLLHFFGHNG_CTOR_OFFSET UNITYSDK_OFFSET(0x175E0D50)
#define GOLLHFFGHNG_GET_EVENTTYPEVALUE_OFFSET UNITYSDK_OFFSET(0x175E0DF0)
#define GOLLHFFGHNG_GET_SKILLEFFECTRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x175E0E00)
#define GOLLHFFGHNG_GET_SKILLCONFIGID_OFFSET UNITYSDK_OFFSET(0x175E0E10)

namespace offsets {
struct GOLLHFFGHNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81085u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EventTypeValue_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_SkillConfigID_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_SkillEffectRuntimeID_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175E0D50u;
    static constexpr ::std::uintptr_t kRva_get_EventTypeValue = 0x175E0DF0u;
    static constexpr ::std::uintptr_t kRva_get_SkillEffectRuntimeID = 0x175E0E00u;
    static constexpr ::std::uintptr_t kRva_get_SkillConfigID = 0x175E0E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOLLHFFGHNG_TypeDefinitionIndex = 81085u;
#pragma pack(push, 1)
class GOLLHFFGHNG : public ::System::InvalidOperationException {
public:
    ::System::Int32 m_EventTypeValue_k_u_BackingField; // 0x88
    ::System::UInt32 m_SkillConfigID_k_u_BackingField; // 0x8C
    ::System::Int32 m_SkillEffectRuntimeID_k_u_BackingField; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175E0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt32 a4, ::System::Exception* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLLHFFGHNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLLHFFGHNG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_EventTypeValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventTypeValue { static constexpr ::std::uintptr_t rva = 0x175E0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventTypeValue"; using Fn = Fn_get_EventTypeValue; };
    ::System::Int32 get_EventTypeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLLHFFGHNG_GET_EVENTTYPEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLLHFFGHNG_GET_EVENTTYPEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillEffectRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffectRuntimeID { static constexpr ::std::uintptr_t rva = 0x175E0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEffectRuntimeID"; using Fn = Fn_get_SkillEffectRuntimeID; };
    ::System::Int32 get_SkillEffectRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLLHFFGHNG_GET_SKILLEFFECTRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLLHFFGHNG_GET_SKILLEFFECTRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillConfigID { static constexpr ::std::uintptr_t rva = 0x175E0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillConfigID"; using Fn = Fn_get_SkillConfigID; };
    ::System::UInt32 get_SkillConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOLLHFFGHNG_GET_SKILLCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOLLHFFGHNG_GET_SKILLCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOLLHFFGHNG) == 0x98, "GOLLHFFGHNG size mismatch");
static_assert(offsetof(GOLLHFFGHNG, m_EventTypeValue_k_u_BackingField) == 0x88, "GOLLHFFGHNG.m_EventTypeValue_k_u_BackingField offset mismatch");
static_assert(offsetof(GOLLHFFGHNG, m_SkillConfigID_k_u_BackingField) == 0x8C, "GOLLHFFGHNG.m_SkillConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(GOLLHFFGHNG, m_SkillEffectRuntimeID_k_u_BackingField) == 0x90, "GOLLHFFGHNG.m_SkillEffectRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
