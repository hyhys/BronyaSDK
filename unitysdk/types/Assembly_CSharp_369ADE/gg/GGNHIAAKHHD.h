#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGNHIAAKHHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1749DBF0)
#define GGNHIAAKHHD_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x1749DBC0)
#define GGNHIAAKHHD_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x1749DBD0)
#define GGNHIAAKHHD_GET_ISLIKED_OFFSET UNITYSDK_OFFSET(0x1749DBE0)
#define GGNHIAAKHHD_GET_STATICLIKECOUNT_OFFSET UNITYSDK_OFFSET(0x1749DD40)
#define GGNHIAAKHHD_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x1749DD50)
#define GGNHIAAKHHD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1749DD60)
#define GGNHIAAKHHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1749DF70)

namespace offsets {
struct GGNHIAAKHHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87798u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LikeCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsLiked_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsRead_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StaticLikeCount_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1749DBF0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0x1749DBC0u;
    static constexpr ::std::uintptr_t kRva_get_IsRead = 0x1749DBD0u;
    static constexpr ::std::uintptr_t kRva_get_IsLiked = 0x1749DBE0u;
    static constexpr ::std::uintptr_t kRva_get_StaticLikeCount = 0x1749DD40u;
    static constexpr ::std::uintptr_t kRva_get_LikeCount = 0x1749DD50u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1749DD60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1749DF70u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGNHIAAKHHD_TypeDefinitionIndex = 87798u;
#pragma pack(push, 1)
class GGNHIAAKHHD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::GGNHIAAKHHD__u_u_c_u_DisplayClass9_0;
    ::Il2CppObject* m_LikeCount_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsUnlocked_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsLiked_k_u_BackingField; // 0x20
    ::Il2CppObject* m_IsRead_k_u_BackingField; // 0x28
    ::System::UInt32 m_StaticLikeCount_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1749DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x1749DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::Il2CppObject* get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_GET_ISUNLOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRead = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRead { static constexpr ::std::uintptr_t rva = 0x1749DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRead"; using Fn = Fn_get_IsRead; };
    ::Il2CppObject* get_IsRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_GET_ISREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_GET_ISREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLiked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLiked { static constexpr ::std::uintptr_t rva = 0x1749DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLiked"; using Fn = Fn_get_IsLiked; };
    ::Il2CppObject* get_IsLiked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_GET_ISLIKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_GET_ISLIKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StaticLikeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticLikeCount { static constexpr ::std::uintptr_t rva = 0x1749DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticLikeCount"; using Fn = Fn_get_StaticLikeCount; };
    ::System::UInt32 get_StaticLikeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_GET_STATICLIKECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_GET_STATICLIKECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LikeCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeCount { static constexpr ::std::uintptr_t rva = 0x1749DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeCount"; using Fn = Fn_get_LikeCount; };
    ::Il2CppObject* get_LikeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_GET_LIKECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_GET_LIKECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1749DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1749DF70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGNHIAAKHHD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGNHIAAKHHD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGNHIAAKHHD) == 0x38, "GGNHIAAKHHD size mismatch");
static_assert(offsetof(GGNHIAAKHHD, m_LikeCount_k_u_BackingField) == 0x10, "GGNHIAAKHHD.m_LikeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GGNHIAAKHHD, m_IsUnlocked_k_u_BackingField) == 0x18, "GGNHIAAKHHD.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(GGNHIAAKHHD, m_IsLiked_k_u_BackingField) == 0x20, "GGNHIAAKHHD.m_IsLiked_k_u_BackingField offset mismatch");
static_assert(offsetof(GGNHIAAKHHD, m_IsRead_k_u_BackingField) == 0x28, "GGNHIAAKHHD.m_IsRead_k_u_BackingField offset mismatch");
static_assert(offsetof(GGNHIAAKHHD, m_StaticLikeCount_k_u_BackingField) == 0x30, "GGNHIAAKHHD.m_StaticLikeCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
