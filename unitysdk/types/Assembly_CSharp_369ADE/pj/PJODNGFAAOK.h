#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJODNGFAAOK_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E6AF0)
#define PJODNGFAAOK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD3E6A60)
#define PJODNGFAAOK_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD3E6B00)
#define PJODNGFAAOK_SET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD3E6B10)
#define PJODNGFAAOK_GET_REWARDICONPATH_OFFSET UNITYSDK_OFFSET(0xD3E6B20)
#define PJODNGFAAOK_SET_REWARDICONPATH_OFFSET UNITYSDK_OFFSET(0xD3E6B30)

namespace offsets {
struct PJODNGFAAOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83950u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RewardCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E6AF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD3E6A60u;
    static constexpr ::std::uintptr_t kRva_get_RewardCount = 0xD3E6B00u;
    static constexpr ::std::uintptr_t kRva_set_RewardCount = 0xD3E6B10u;
    static constexpr ::std::uintptr_t kRva_get_RewardIconPath = 0xD3E6B20u;
    static constexpr ::std::uintptr_t kRva_set_RewardIconPath = 0xD3E6B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJODNGFAAOK_TypeDefinitionIndex = 83950u;
#pragma pack(push, 1)
class PJODNGFAAOK : public ::Il2CppObject {
public:
    ::System::String* m_RewardIconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_RewardCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJODNGFAAOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJODNGFAAOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PJODNGFAAOK* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD3E6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PJODNGFAAOK* BPLPBPMEODA(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJODNGFAAOK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJODNGFAAOK* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJODNGFAAOK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_RewardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCount { static constexpr ::std::uintptr_t rva = 0xD3E6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCount"; using Fn = Fn_get_RewardCount; };
    ::System::UInt32 get_RewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJODNGFAAOK_GET_REWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJODNGFAAOK_GET_REWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardCount { static constexpr ::std::uintptr_t rva = 0xD3E6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardCount"; using Fn = Fn_set_RewardCount; };
    ::System::Void set_RewardCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJODNGFAAOK_SET_REWARDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJODNGFAAOK_SET_REWARDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIconPath { static constexpr ::std::uintptr_t rva = 0xD3E6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIconPath"; using Fn = Fn_get_RewardIconPath; };
    ::System::String* get_RewardIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJODNGFAAOK_GET_REWARDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJODNGFAAOK_GET_REWARDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RewardIconPath { static constexpr ::std::uintptr_t rva = 0xD3E6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardIconPath"; using Fn = Fn_set_RewardIconPath; };
    ::System::Void set_RewardIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJODNGFAAOK_SET_REWARDICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJODNGFAAOK_SET_REWARDICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJODNGFAAOK) == 0x20, "PJODNGFAAOK size mismatch");
static_assert(offsetof(PJODNGFAAOK, m_RewardIconPath_k_u_BackingField) == 0x10, "PJODNGFAAOK.m_RewardIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PJODNGFAAOK, m_RewardCount_k_u_BackingField) == 0x18, "PJODNGFAAOK.m_RewardCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
