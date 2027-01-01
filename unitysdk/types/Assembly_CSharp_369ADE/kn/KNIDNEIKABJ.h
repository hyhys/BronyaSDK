#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KNIDNEIKABJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DE2A0)
#define KNIDNEIKABJ_GET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0xC4DDD70)
#define KNIDNEIKABJ_SET_PROPERTIES_OFFSET UNITYSDK_OFFSET(0xC4DDD80)
#define KNIDNEIKABJ_CALCULATEVALUE_OFFSET UNITYSDK_OFFSET(0xC4DDD90)

namespace offsets {
struct KNIDNEIKABJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65323u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Properties_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DE2A0u;
    static constexpr ::std::uintptr_t kRva_get_Properties = 0xC4DDD70u;
    static constexpr ::std::uintptr_t kRva_set_Properties = 0xC4DDD80u;
    static constexpr ::std::uintptr_t kRva_CalculateValue = 0xC4DDD90u;
    static constexpr int kSlot_CalculateValue = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNIDNEIKABJ_TypeDefinitionIndex = 65323u;
#pragma pack(push, 1)
class KNIDNEIKABJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Properties_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIDNEIKABJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIDNEIKABJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Properties = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Properties { static constexpr ::std::uintptr_t rva = 0xC4DDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Properties"; using Fn = Fn_get_Properties; };
    ::Il2CppObject* get_Properties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIDNEIKABJ_GET_PROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIDNEIKABJ_GET_PROPERTIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Properties = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Properties { static constexpr ::std::uintptr_t rva = 0xC4DDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Properties"; using Fn = Fn_set_Properties; };
    ::System::Void set_Properties(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIDNEIKABJ_SET_PROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIDNEIKABJ_SET_PROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateValue = ::RPG::GameCore::FixPoint (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CalculateValue { static constexpr ::std::uintptr_t rva = 0xC4DDD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CalculateValue"; using Fn = Fn_CalculateValue; };
    ::RPG::GameCore::FixPoint CalculateValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNIDNEIKABJ_CALCULATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNIDNEIKABJ_CALCULATEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_CalculateValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNIDNEIKABJ) == 0x18, "KNIDNEIKABJ size mismatch");
static_assert(offsetof(KNIDNEIKABJ, m_Properties_k_u_BackingField) == 0x10, "KNIDNEIKABJ.m_Properties_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
