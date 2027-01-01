#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MKJHLNBBCEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E4930)
#define MKJHLNBBCEM_GET_BASIC_OFFSET UNITYSDK_OFFSET(0xC9E48B0)
#define MKJHLNBBCEM_SET_BASIC_OFFSET UNITYSDK_OFFSET(0xC9E48C0)
#define MKJHLNBBCEM_CALCULATEVALUE_OFFSET UNITYSDK_OFFSET(0xC9E48D0)

namespace offsets {
struct MKJHLNBBCEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65324u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Basic_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E4930u;
    static constexpr ::std::uintptr_t kRva_get_Basic = 0xC9E48B0u;
    static constexpr ::std::uintptr_t kRva_set_Basic = 0xC9E48C0u;
    static constexpr ::std::uintptr_t kRva_CalculateValue = 0xC9E48D0u;
    static constexpr int kSlot_CalculateValue = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKJHLNBBCEM_TypeDefinitionIndex = 65324u;
#pragma pack(push, 1)
class MKJHLNBBCEM : public ::Il2CppObject {
public:
    ::GHCECAKHKJP* m_Basic_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJHLNBBCEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJHLNBBCEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Basic = ::GHCECAKHKJP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Basic { static constexpr ::std::uintptr_t rva = 0xC9E48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Basic"; using Fn = Fn_get_Basic; };
    ::GHCECAKHKJP* get_Basic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJHLNBBCEM_GET_BASIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHCECAKHKJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJHLNBBCEM_GET_BASIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Basic = ::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*);
    struct Hook_set_Basic { static constexpr ::std::uintptr_t rva = 0xC9E48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Basic"; using Fn = Fn_set_Basic; };
    ::System::Void set_Basic(::GHCECAKHKJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJHLNBBCEM_SET_BASIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJHLNBBCEM_SET_BASIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateValue = ::RPG::GameCore::FixPoint (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CalculateValue { static constexpr ::std::uintptr_t rva = 0xC9E48D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CalculateValue"; using Fn = Fn_CalculateValue; };
    ::RPG::GameCore::FixPoint CalculateValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJHLNBBCEM_CALCULATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJHLNBBCEM_CALCULATEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_CalculateValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKJHLNBBCEM) == 0x18, "MKJHLNBBCEM size mismatch");
static_assert(offsetof(MKJHLNBBCEM, m_Basic_k_u_BackingField) == 0x10, "MKJHLNBBCEM.m_Basic_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
