#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGIHHCGGENI_MMHJPPJHLHM_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define BGIHHCGGENI_MMHJPPJHLHM_GET_EMOTIONINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BGIHHCGGENI_MMHJPPJHLHM_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct BGIHHCGGENI__MMHJPPJHLHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82504u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmotionIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_EmotionIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGIHHCGGENI__MMHJPPJHLHM_TypeDefinitionIndex = 82504u;
#pragma pack(push, 1)
struct BGIHHCGGENI__MMHJPPJHLHM {
    ::System::UInt32 m_EmotionIndex_k_u_BackingField; // 0x0
    ::System::Int32 m_Priority_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_MMHJPPJHLHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_MMHJPPJHLHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EmotionIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmotionIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmotionIndex"; using Fn = Fn_get_EmotionIndex; };
    ::System::UInt32 get_EmotionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_MMHJPPJHLHM_GET_EMOTIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_MMHJPPJHLHM_GET_EMOTIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGIHHCGGENI_MMHJPPJHLHM_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGIHHCGGENI_MMHJPPJHLHM_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGIHHCGGENI__MMHJPPJHLHM) == 0x8, "BGIHHCGGENI__MMHJPPJHLHM size mismatch");
static_assert(offsetof(BGIHHCGGENI__MMHJPPJHLHM, m_EmotionIndex_k_u_BackingField) == 0x0, "BGIHHCGGENI__MMHJPPJHLHM.m_EmotionIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(BGIHHCGGENI__MMHJPPJHLHM, m_Priority_k_u_BackingField) == 0x4, "BGIHHCGGENI__MMHJPPJHLHM.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
