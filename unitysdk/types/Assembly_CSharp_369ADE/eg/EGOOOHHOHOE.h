#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"

#define EGOOOHHOHOE_CTOR_OFFSET UNITYSDK_OFFSET(0x16BF2E40)
#define EGOOOHHOHOE_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16BF2E50)
#define EGOOOHHOHOE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16BF2E60)

namespace offsets {
struct EGOOOHHOHOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80906u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillHitRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BF2E40u;
    static constexpr ::std::uintptr_t kRva_get_SkillHitRuntimeID = 0x16BF2E50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x16BF2E60u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGOOOHHOHOE_TypeDefinitionIndex = 80906u;
#pragma pack(push, 1)
class EGOOOHHOHOE : public ::CDBMFHNMJAE {
public:
    ::System::Int32 m_SkillHitRuntimeID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BF2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGOOOHHOHOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGOOOHHOHOE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillHitRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillHitRuntimeID { static constexpr ::std::uintptr_t rva = 0x16BF2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillHitRuntimeID"; using Fn = Fn_get_SkillHitRuntimeID; };
    ::System::Int32 get_SkillHitRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGOOOHHOHOE_GET_SKILLHITRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGOOOHHOHOE_GET_SKILLHITRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x16BF2E60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGOOOHHOHOE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGOOOHHOHOE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGOOOHHOHOE) == 0x18, "EGOOOHHOHOE size mismatch");
static_assert(offsetof(EGOOOHHOHOE, m_SkillHitRuntimeID_k_u_BackingField) == 0x10, "EGOOOHHOHOE.m_SkillHitRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
