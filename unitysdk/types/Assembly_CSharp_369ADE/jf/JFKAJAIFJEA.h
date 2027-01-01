#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define JFKAJAIFJEA_CTOR_OFFSET UNITYSDK_OFFSET(0xC07D430)
#define JFKAJAIFJEA_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC07D440)
#define JFKAJAIFJEA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC07D450)

namespace offsets {
struct JFKAJAIFJEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80900u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillHitRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC07D430u;
    static constexpr ::std::uintptr_t kRva_get_SkillHitRuntimeID = 0xC07D440u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC07D450u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFKAJAIFJEA_TypeDefinitionIndex = 80900u;
#pragma pack(push, 1)
class JFKAJAIFJEA : public ::CDBMFHNMJAE {
public:
    ::System::Int32 m_SkillHitRuntimeID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC07D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKAJAIFJEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKAJAIFJEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillHitRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillHitRuntimeID { static constexpr ::std::uintptr_t rva = 0xC07D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillHitRuntimeID"; using Fn = Fn_get_SkillHitRuntimeID; };
    ::System::Int32 get_SkillHitRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKAJAIFJEA_GET_SKILLHITRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKAJAIFJEA_GET_SKILLHITRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC07D450u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKAJAIFJEA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKAJAIFJEA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFKAJAIFJEA) == 0x18, "JFKAJAIFJEA size mismatch");
static_assert(offsetof(JFKAJAIFJEA, m_SkillHitRuntimeID_k_u_BackingField) == 0x10, "JFKAJAIFJEA.m_SkillHitRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
