#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"

#define BJHLHAGONOL_CTOR_OFFSET UNITYSDK_OFFSET(0x23070)
#define BJHLHAGONOL_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define BJHLHAGONOL_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x1D40)
#define BJHLHAGONOL_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x23020)
#define BJHLHAGONOL_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x23060)

namespace offsets {
struct BJHLHAGONOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82664u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Action_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x23070u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x23020u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x23060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJHLHAGONOL_TypeDefinitionIndex = 82664u;
#pragma pack(push, 1)
struct BJHLHAGONOL {
    ::NMBDCFJGPAG* m_Source_k_u_BackingField; // 0x0
    ::RPG::GameCore::BangbooVsChenlingActionConfig* m_Action_k_u_BackingField; // 0x8
    ::HKFPKFFNFLK m_Context_k_u_BackingField; // 0x10
    ::System::Int32 m_Priority_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NMBDCFJGPAG*, ::RPG::GameCore::BangbooVsChenlingActionConfig*, ::HKFPKFFNFLK, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x23070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NMBDCFJGPAG* a1, ::RPG::GameCore::BangbooVsChenlingActionConfig* a2, ::HKFPKFFNFLK a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHAGONOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMBDCFJGPAG*, ::RPG::GameCore::BangbooVsChenlingActionConfig*, ::HKFPKFFNFLK, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHAGONOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Source = ::NMBDCFJGPAG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::NMBDCFJGPAG* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHAGONOL_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMBDCFJGPAG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHAGONOL_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Action = ::RPG::GameCore::BangbooVsChenlingActionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::RPG::GameCore::BangbooVsChenlingActionConfig* get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHAGONOL_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingActionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHAGONOL_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::HKFPKFFNFLK (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x23020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::HKFPKFFNFLK get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHAGONOL_GET_CONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HKFPKFFNFLK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHAGONOL_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x23060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHAGONOL_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHAGONOL_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJHLHAGONOL) == 0x70, "BJHLHAGONOL size mismatch");
static_assert(offsetof(BJHLHAGONOL, m_Source_k_u_BackingField) == 0x0, "BJHLHAGONOL.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(BJHLHAGONOL, m_Action_k_u_BackingField) == 0x8, "BJHLHAGONOL.m_Action_k_u_BackingField offset mismatch");
static_assert(offsetof(BJHLHAGONOL, m_Context_k_u_BackingField) == 0x10, "BJHLHAGONOL.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(BJHLHAGONOL, m_Priority_k_u_BackingField) == 0x68, "BJHLHAGONOL.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
