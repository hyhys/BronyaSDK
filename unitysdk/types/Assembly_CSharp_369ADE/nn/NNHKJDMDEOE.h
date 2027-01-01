#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNHKJDMDEOE_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define NNHKJDMDEOE_GET_STORYHOLEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NNHKJDMDEOE_GET_INFINITYHOLEID_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct NNHKJDMDEOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87964u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryHoleID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_InfinityHoleID_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_StoryHoleID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_InfinityHoleID = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNHKJDMDEOE_TypeDefinitionIndex = 87964u;
#pragma pack(push, 1)
struct NNHKJDMDEOE {
    ::System::UInt32 m_StoryHoleID_k_u_BackingField; // 0x0
    ::System::UInt32 m_InfinityHoleID_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHKJDMDEOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHKJDMDEOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StoryHoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryHoleID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryHoleID"; using Fn = Fn_get_StoryHoleID; };
    ::System::UInt32 get_StoryHoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHKJDMDEOE_GET_STORYHOLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHKJDMDEOE_GET_STORYHOLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InfinityHoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfinityHoleID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfinityHoleID"; using Fn = Fn_get_InfinityHoleID; };
    ::System::UInt32 get_InfinityHoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNHKJDMDEOE_GET_INFINITYHOLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNHKJDMDEOE_GET_INFINITYHOLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNHKJDMDEOE) == 0x8, "NNHKJDMDEOE size mismatch");
static_assert(offsetof(NNHKJDMDEOE, m_StoryHoleID_k_u_BackingField) == 0x0, "NNHKJDMDEOE.m_StoryHoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(NNHKJDMDEOE, m_InfinityHoleID_k_u_BackingField) == 0x4, "NNHKJDMDEOE.m_InfinityHoleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
