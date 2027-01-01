#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHEKFIHCFHE_CTOR_OFFSET UNITYSDK_OFFSET(0xD387AF0)
#define PHEKFIHCFHE_GET_FIRSTINPUT_OFFSET UNITYSDK_OFFSET(0xD387A90)
#define PHEKFIHCFHE_GET_FIRSTINPUTSKILL_OFFSET UNITYSDK_OFFSET(0xD387AA0)
#define PHEKFIHCFHE_GET_SECONDINPUT_OFFSET UNITYSDK_OFFSET(0xD387AB0)
#define PHEKFIHCFHE_GET_SECONDINPUTSKILL_OFFSET UNITYSDK_OFFSET(0xD387AC0)
#define PHEKFIHCFHE_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xD387AD0)
#define PHEKFIHCFHE_GET_RESULTSKILL_OFFSET UNITYSDK_OFFSET(0xD387AE0)

namespace offsets {
struct PHEKFIHCFHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87660u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResultSkill_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FirstInputSkill_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Result_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SecondInputSkill_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FirstInput_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SecondInput_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD387AF0u;
    static constexpr ::std::uintptr_t kRva_get_FirstInput = 0xD387A90u;
    static constexpr ::std::uintptr_t kRva_get_FirstInputSkill = 0xD387AA0u;
    static constexpr ::std::uintptr_t kRva_get_SecondInput = 0xD387AB0u;
    static constexpr ::std::uintptr_t kRva_get_SecondInputSkill = 0xD387AC0u;
    static constexpr ::std::uintptr_t kRva_get_Result = 0xD387AD0u;
    static constexpr ::std::uintptr_t kRva_get_ResultSkill = 0xD387AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHEKFIHCFHE_TypeDefinitionIndex = 87660u;
#pragma pack(push, 1)
class PHEKFIHCFHE : public ::Il2CppObject {
public:
    ::FLJGOMIEFDG* m_ResultSkill_k_u_BackingField; // 0x10
    ::FLJGOMIEFDG* m_FirstInputSkill_k_u_BackingField; // 0x18
    ::MIAELNEJDNJ* m_Result_k_u_BackingField; // 0x20
    ::FLJGOMIEFDG* m_SecondInputSkill_k_u_BackingField; // 0x28
    ::MIAELNEJDNJ* m_FirstInput_k_u_BackingField; // 0x30
    ::MIAELNEJDNJ* m_SecondInput_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MIAELNEJDNJ*, ::FLJGOMIEFDG*, ::MIAELNEJDNJ*, ::FLJGOMIEFDG*, ::MIAELNEJDNJ*, ::FLJGOMIEFDG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD387AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MIAELNEJDNJ* a1, ::FLJGOMIEFDG* a2, ::MIAELNEJDNJ* a3, ::FLJGOMIEFDG* a4, ::MIAELNEJDNJ* a5, ::FLJGOMIEFDG* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEKFIHCFHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIAELNEJDNJ*, ::FLJGOMIEFDG*, ::MIAELNEJDNJ*, ::FLJGOMIEFDG*, ::MIAELNEJDNJ*, ::FLJGOMIEFDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEKFIHCFHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_FirstInput = ::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstInput { static constexpr ::std::uintptr_t rva = 0xD387A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstInput"; using Fn = Fn_get_FirstInput; };
    ::MIAELNEJDNJ* get_FirstInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEKFIHCFHE_GET_FIRSTINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEKFIHCFHE_GET_FIRSTINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstInputSkill = ::FLJGOMIEFDG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstInputSkill { static constexpr ::std::uintptr_t rva = 0xD387AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstInputSkill"; using Fn = Fn_get_FirstInputSkill; };
    ::FLJGOMIEFDG* get_FirstInputSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEKFIHCFHE_GET_FIRSTINPUTSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLJGOMIEFDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEKFIHCFHE_GET_FIRSTINPUTSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondInput = ::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondInput { static constexpr ::std::uintptr_t rva = 0xD387AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondInput"; using Fn = Fn_get_SecondInput; };
    ::MIAELNEJDNJ* get_SecondInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEKFIHCFHE_GET_SECONDINPUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEKFIHCFHE_GET_SECONDINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondInputSkill = ::FLJGOMIEFDG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondInputSkill { static constexpr ::std::uintptr_t rva = 0xD387AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondInputSkill"; using Fn = Fn_get_SecondInputSkill; };
    ::FLJGOMIEFDG* get_SecondInputSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEKFIHCFHE_GET_SECONDINPUTSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLJGOMIEFDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEKFIHCFHE_GET_SECONDINPUTSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Result = ::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Result { static constexpr ::std::uintptr_t rva = 0xD387AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Result"; using Fn = Fn_get_Result; };
    ::MIAELNEJDNJ* get_Result(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEKFIHCFHE_GET_RESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEKFIHCFHE_GET_RESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultSkill = ::FLJGOMIEFDG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultSkill { static constexpr ::std::uintptr_t rva = 0xD387AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultSkill"; using Fn = Fn_get_ResultSkill; };
    ::FLJGOMIEFDG* get_ResultSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEKFIHCFHE_GET_RESULTSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLJGOMIEFDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEKFIHCFHE_GET_RESULTSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHEKFIHCFHE) == 0x40, "PHEKFIHCFHE size mismatch");
static_assert(offsetof(PHEKFIHCFHE, m_ResultSkill_k_u_BackingField) == 0x10, "PHEKFIHCFHE.m_ResultSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(PHEKFIHCFHE, m_FirstInputSkill_k_u_BackingField) == 0x18, "PHEKFIHCFHE.m_FirstInputSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(PHEKFIHCFHE, m_Result_k_u_BackingField) == 0x20, "PHEKFIHCFHE.m_Result_k_u_BackingField offset mismatch");
static_assert(offsetof(PHEKFIHCFHE, m_SecondInputSkill_k_u_BackingField) == 0x28, "PHEKFIHCFHE.m_SecondInputSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(PHEKFIHCFHE, m_FirstInput_k_u_BackingField) == 0x30, "PHEKFIHCFHE.m_FirstInput_k_u_BackingField offset mismatch");
static_assert(offsetof(PHEKFIHCFHE, m_SecondInput_k_u_BackingField) == 0x38, "PHEKFIHCFHE.m_SecondInput_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
