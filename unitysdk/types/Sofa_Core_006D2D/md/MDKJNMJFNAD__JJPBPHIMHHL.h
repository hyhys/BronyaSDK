#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDKJNMJFNAD_JJPBPHIMHHL_CTOR_OFFSET UNITYSDK_OFFSET(0x20E265F0)
#define MDKJNMJFNAD_JJPBPHIMHHL_GET_FENCECOUNT_OFFSET UNITYSDK_OFFSET(0x20E26A90)
#define MDKJNMJFNAD_JJPBPHIMHHL_SET_FENCECOUNT_OFFSET UNITYSDK_OFFSET(0x20E26AA0)
#define MDKJNMJFNAD_JJPBPHIMHHL_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20E261D0)
#define MDKJNMJFNAD_JJPBPHIMHHL_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x20E26280)
#define MDKJNMJFNAD_JJPBPHIMHHL_IEGNMOODDAK_OFFSET UNITYSDK_OFFSET(0x20E26320)
#define MDKJNMJFNAD_JJPBPHIMHHL_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x20E269F0)
#define MDKJNMJFNAD_JJPBPHIMHHL_GCMKLJMJACF_OFFSET UNITYSDK_OFFSET(0x20E26AB0)

namespace offsets {
struct MDKJNMJFNAD__JJPBPHIMHHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCBNMAPGKIC = 0x10u;
    static constexpr ::std::size_t kField_m_FenceCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E265F0u;
    static constexpr ::std::uintptr_t kRva_get_FenceCount = 0x20E26A90u;
    static constexpr ::std::uintptr_t kRva_set_FenceCount = 0x20E26AA0u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x20E261D0u;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0x20E26280u;
    static constexpr ::std::uintptr_t kRva_IEGNMOODDAK = 0x20E26320u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0x20E269F0u;
    static constexpr ::std::uintptr_t kRva_GCMKLJMJACF = 0x20E26AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDKJNMJFNAD__JJPBPHIMHHL_TypeDefinitionIndex = 46119u;
#pragma pack(push, 1)
class MDKJNMJFNAD__JJPBPHIMHHL : public ::Il2CppObject {
public:
    ::Il2CppObject* DCBNMAPGKIC; // 0x10
    ::System::Int32 m_FenceCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E265F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_JJPBPHIMHHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_JJPBPHIMHHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FenceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FenceCount { static constexpr ::std::uintptr_t rva = 0x20E26A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FenceCount"; using Fn = Fn_get_FenceCount; };
    ::System::Int32 get_FenceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_JJPBPHIMHHL_GET_FENCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_JJPBPHIMHHL_GET_FENCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FenceCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FenceCount { static constexpr ::std::uintptr_t rva = 0x20E26AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FenceCount"; using Fn = Fn_set_FenceCount; };
    ::System::Void set_FenceCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_JJPBPHIMHHL_SET_FENCECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_JJPBPHIMHHL_SET_FENCECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::NBKNHOHKDJI*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x20E261D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::NBKNHOHKDJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_JJPBPHIMHHL_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBKNHOHKDJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_JJPBPHIMHHL_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0x20E26280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_JJPBPHIMHHL_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_JJPBPHIMHHL_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGNMOODDAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEGNMOODDAK { static constexpr ::std::uintptr_t rva = 0x20E26320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGNMOODDAK"; using Fn = Fn_IEGNMOODDAK; };
    ::System::Void IEGNMOODDAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_JJPBPHIMHHL_IEGNMOODDAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_JJPBPHIMHHL_IEGNMOODDAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(void*, ::NBKNHOHKDJI*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0x20E269F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Void GNCJAGHKEPO(::NBKNHOHKDJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_JJPBPHIMHHL_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBKNHOHKDJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_JJPBPHIMHHL_GNCJAGHKEPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCMKLJMJACF = ::Il2CppArray<::NBKNHOHKDJI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GCMKLJMJACF { static constexpr ::std::uintptr_t rva = 0x20E26AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMKLJMJACF"; using Fn = Fn_GCMKLJMJACF; };
    ::Il2CppArray<::NBKNHOHKDJI*>* GCMKLJMJACF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDKJNMJFNAD_JJPBPHIMHHL_GCMKLJMJACF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::NBKNHOHKDJI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDKJNMJFNAD_JJPBPHIMHHL_GCMKLJMJACF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDKJNMJFNAD__JJPBPHIMHHL) == 0x20, "MDKJNMJFNAD__JJPBPHIMHHL size mismatch");
static_assert(offsetof(MDKJNMJFNAD__JJPBPHIMHHL, DCBNMAPGKIC) == 0x10, "MDKJNMJFNAD__JJPBPHIMHHL.DCBNMAPGKIC offset mismatch");
static_assert(offsetof(MDKJNMJFNAD__JJPBPHIMHHL, m_FenceCount_k_u_BackingField) == 0x18, "MDKJNMJFNAD__JJPBPHIMHHL.m_FenceCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
