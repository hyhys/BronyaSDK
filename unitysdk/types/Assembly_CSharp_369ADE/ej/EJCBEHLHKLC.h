#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EJCBEHLHKLC_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED6FD0)
#define EJCBEHLHKLC_GET_BASIC_OFFSET UNITYSDK_OFFSET(0x16ED6E90)
#define EJCBEHLHKLC_SET_BASIC_OFFSET UNITYSDK_OFFSET(0x16ED6EA0)
#define EJCBEHLHKLC_GET_BASICADD_OFFSET UNITYSDK_OFFSET(0x16ED6EB0)
#define EJCBEHLHKLC_SET_BASICADD_OFFSET UNITYSDK_OFFSET(0x16ED6EC0)
#define EJCBEHLHKLC_GET_RATIO_OFFSET UNITYSDK_OFFSET(0x16ED6ED0)
#define EJCBEHLHKLC_SET_RATIO_OFFSET UNITYSDK_OFFSET(0x16ED6EE0)
#define EJCBEHLHKLC_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x16ED6EF0)
#define EJCBEHLHKLC_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x16ED6F00)
#define EJCBEHLHKLC_CALCULATEVALUE_OFFSET UNITYSDK_OFFSET(0x16ED6F10)

namespace offsets {
struct EJCBEHLHKLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65322u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Delta_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BasicAdd_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Basic_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED6FD0u;
    static constexpr ::std::uintptr_t kRva_get_Basic = 0x16ED6E90u;
    static constexpr ::std::uintptr_t kRva_set_Basic = 0x16ED6EA0u;
    static constexpr ::std::uintptr_t kRva_get_BasicAdd = 0x16ED6EB0u;
    static constexpr ::std::uintptr_t kRva_set_BasicAdd = 0x16ED6EC0u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0x16ED6ED0u;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0x16ED6EE0u;
    static constexpr ::std::uintptr_t kRva_get_Delta = 0x16ED6EF0u;
    static constexpr ::std::uintptr_t kRva_set_Delta = 0x16ED6F00u;
    static constexpr ::std::uintptr_t kRva_CalculateValue = 0x16ED6F10u;
    static constexpr int kSlot_CalculateValue = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJCBEHLHKLC_TypeDefinitionIndex = 65322u;
#pragma pack(push, 1)
class EJCBEHLHKLC : public ::Il2CppObject {
public:
    ::GHCECAKHKJP* m_Delta_k_u_BackingField; // 0x10
    ::GHCECAKHKJP* m_Ratio_k_u_BackingField; // 0x18
    ::GHCECAKHKJP* m_BasicAdd_k_u_BackingField; // 0x20
    ::GHCECAKHKJP* m_Basic_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Basic = ::GHCECAKHKJP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Basic { static constexpr ::std::uintptr_t rva = 0x16ED6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Basic"; using Fn = Fn_get_Basic; };
    ::GHCECAKHKJP* get_Basic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_GET_BASIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHCECAKHKJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_GET_BASIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Basic = ::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*);
    struct Hook_set_Basic { static constexpr ::std::uintptr_t rva = 0x16ED6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Basic"; using Fn = Fn_set_Basic; };
    ::System::Void set_Basic(::GHCECAKHKJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_SET_BASIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_SET_BASIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BasicAdd = ::GHCECAKHKJP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicAdd { static constexpr ::std::uintptr_t rva = 0x16ED6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasicAdd"; using Fn = Fn_get_BasicAdd; };
    ::GHCECAKHKJP* get_BasicAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_GET_BASICADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHCECAKHKJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_GET_BASICADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BasicAdd = ::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*);
    struct Hook_set_BasicAdd { static constexpr ::std::uintptr_t rva = 0x16ED6EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BasicAdd"; using Fn = Fn_set_BasicAdd; };
    ::System::Void set_BasicAdd(::GHCECAKHKJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_SET_BASICADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_SET_BASICADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ratio = ::GHCECAKHKJP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0x16ED6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::GHCECAKHKJP* get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_GET_RATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHCECAKHKJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0x16ED6EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::GHCECAKHKJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Delta = ::GHCECAKHKJP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delta { static constexpr ::std::uintptr_t rva = 0x16ED6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delta"; using Fn = Fn_get_Delta; };
    ::GHCECAKHKJP* get_Delta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_GET_DELTA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHCECAKHKJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_GET_DELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Delta = ::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*);
    struct Hook_set_Delta { static constexpr ::std::uintptr_t rva = 0x16ED6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Delta"; using Fn = Fn_set_Delta; };
    ::System::Void set_Delta(::GHCECAKHKJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_SET_DELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_SET_DELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateValue = ::RPG::GameCore::FixPoint (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CalculateValue { static constexpr ::std::uintptr_t rva = 0x16ED6F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CalculateValue"; using Fn = Fn_CalculateValue; };
    ::RPG::GameCore::FixPoint CalculateValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJCBEHLHKLC_CALCULATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJCBEHLHKLC_CALCULATEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_CalculateValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJCBEHLHKLC) == 0x30, "EJCBEHLHKLC size mismatch");
static_assert(offsetof(EJCBEHLHKLC, m_Delta_k_u_BackingField) == 0x10, "EJCBEHLHKLC.m_Delta_k_u_BackingField offset mismatch");
static_assert(offsetof(EJCBEHLHKLC, m_Ratio_k_u_BackingField) == 0x18, "EJCBEHLHKLC.m_Ratio_k_u_BackingField offset mismatch");
static_assert(offsetof(EJCBEHLHKLC, m_BasicAdd_k_u_BackingField) == 0x20, "EJCBEHLHKLC.m_BasicAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(EJCBEHLHKLC, m_Basic_k_u_BackingField) == 0x28, "EJCBEHLHKLC.m_Basic_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
