#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJOHBFMIDJD_BHAJDIKGMNN_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBAEF0)
#define OJOHBFMIDJD_BHAJDIKGMNN_GET_ISTARGET_OFFSET UNITYSDK_OFFSET(0xCFBB130)
#define OJOHBFMIDJD_BHAJDIKGMNN_SET_ISTARGET_OFFSET UNITYSDK_OFFSET(0xCFBB140)
#define OJOHBFMIDJD_BHAJDIKGMNN_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0xCFBB150)
#define OJOHBFMIDJD_BHAJDIKGMNN_SET_DISPLAY_OFFSET UNITYSDK_OFFSET(0xCFBB160)

namespace offsets {
struct OJOHBFMIDJD__BHAJDIKGMNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84246u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Display_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsTarget_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFBAEF0u;
    static constexpr ::std::uintptr_t kRva_get_IsTarget = 0xCFBB130u;
    static constexpr ::std::uintptr_t kRva_set_IsTarget = 0xCFBB140u;
    static constexpr ::std::uintptr_t kRva_get_Display = 0xCFBB150u;
    static constexpr ::std::uintptr_t kRva_set_Display = 0xCFBB160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJOHBFMIDJD__BHAJDIKGMNN_TypeDefinitionIndex = 84246u;
#pragma pack(push, 1)
class OJOHBFMIDJD__BHAJDIKGMNN : public ::Il2CppObject {
public:
    ::KFGGDNIGKGG* m_Display_k_u_BackingField; // 0x10
    ::System::Boolean m_IsTarget_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFBAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_BHAJDIKGMNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_BHAJDIKGMNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTarget { static constexpr ::std::uintptr_t rva = 0xCFBB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTarget"; using Fn = Fn_get_IsTarget; };
    ::System::Boolean get_IsTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_BHAJDIKGMNN_GET_ISTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_BHAJDIKGMNN_GET_ISTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTarget = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTarget { static constexpr ::std::uintptr_t rva = 0xCFBB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTarget"; using Fn = Fn_set_IsTarget; };
    ::System::Void set_IsTarget(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_BHAJDIKGMNN_SET_ISTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_BHAJDIKGMNN_SET_ISTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Display = ::KFGGDNIGKGG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Display { static constexpr ::std::uintptr_t rva = 0xCFBB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Display"; using Fn = Fn_get_Display; };
    ::KFGGDNIGKGG* get_Display(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_BHAJDIKGMNN_GET_DISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFGGDNIGKGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_BHAJDIKGMNN_GET_DISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Display = ::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*);
    struct Hook_set_Display { static constexpr ::std::uintptr_t rva = 0xCFBB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Display"; using Fn = Fn_set_Display; };
    ::System::Void set_Display(::KFGGDNIGKGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_BHAJDIKGMNN_SET_DISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_BHAJDIKGMNN_SET_DISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJOHBFMIDJD__BHAJDIKGMNN) == 0x20, "OJOHBFMIDJD__BHAJDIKGMNN size mismatch");
static_assert(offsetof(OJOHBFMIDJD__BHAJDIKGMNN, m_Display_k_u_BackingField) == 0x10, "OJOHBFMIDJD__BHAJDIKGMNN.m_Display_k_u_BackingField offset mismatch");
static_assert(offsetof(OJOHBFMIDJD__BHAJDIKGMNN, m_IsTarget_k_u_BackingField) == 0x18, "OJOHBFMIDJD__BHAJDIKGMNN.m_IsTarget_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
