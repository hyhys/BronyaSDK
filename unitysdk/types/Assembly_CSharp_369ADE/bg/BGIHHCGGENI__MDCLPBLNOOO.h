#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGIHHCGGENI_MDCLPBLNOOO_CTOR_OFFSET UNITYSDK_OFFSET(0x194F0)
#define BGIHHCGGENI_MDCLPBLNOOO_GET_EMOTIONINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BGIHHCGGENI_MDCLPBLNOOO_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xEE50)
#define BGIHHCGGENI_MDCLPBLNOOO_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define BGIHHCGGENI_MDCLPBLNOOO_PAOCBOFJFHF_OFFSET UNITYSDK_OFFSET(0x19500)

namespace offsets {
struct BGIHHCGGENI__MDCLPBLNOOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmotionIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Sequence_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x194F0u;
    static constexpr ::std::uintptr_t kRva_get_EmotionIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_PAOCBOFJFHF = 0x19500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGIHHCGGENI__MDCLPBLNOOO_TypeDefinitionIndex = 82505u;
#pragma pack(push, 1)
struct BGIHHCGGENI__MDCLPBLNOOO {
    ::System::UInt32 m_EmotionIndex_k_u_BackingField; // 0x0
    ::System::Int32 m_Priority_k_u_BackingField; // 0x4
    ::System::Int64 m_Sequence_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x194F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_MDCLPBLNOOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_MDCLPBLNOOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_EmotionIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmotionIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmotionIndex"; using Fn = Fn_get_EmotionIndex; };
    ::System::UInt32 get_EmotionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_MDCLPBLNOOO_GET_EMOTIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_MDCLPBLNOOO_GET_EMOTIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_MDCLPBLNOOO_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_MDCLPBLNOOO_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sequence = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::System::Int64 get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_MDCLPBLNOOO_GET_SEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_MDCLPBLNOOO_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAOCBOFJFHF = ::BGIHHCGGENI__MDCLPBLNOOO (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_PAOCBOFJFHF { static constexpr ::std::uintptr_t rva = 0x19500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAOCBOFJFHF"; using Fn = Fn_PAOCBOFJFHF; };
    ::BGIHHCGGENI__MDCLPBLNOOO PAOCBOFJFHF(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_MDCLPBLNOOO_PAOCBOFJFHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BGIHHCGGENI__MDCLPBLNOOO (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_MDCLPBLNOOO_PAOCBOFJFHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGIHHCGGENI__MDCLPBLNOOO) == 0x10, "BGIHHCGGENI__MDCLPBLNOOO size mismatch");
static_assert(offsetof(BGIHHCGGENI__MDCLPBLNOOO, m_EmotionIndex_k_u_BackingField) == 0x0, "BGIHHCGGENI__MDCLPBLNOOO.m_EmotionIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(BGIHHCGGENI__MDCLPBLNOOO, m_Priority_k_u_BackingField) == 0x4, "BGIHHCGGENI__MDCLPBLNOOO.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(BGIHHCGGENI__MDCLPBLNOOO, m_Sequence_k_u_BackingField) == 0x8, "BGIHHCGGENI__MDCLPBLNOOO.m_Sequence_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
