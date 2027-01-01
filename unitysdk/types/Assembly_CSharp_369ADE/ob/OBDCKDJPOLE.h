#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OBDCKDJPOLE_CTOR_OFFSET UNITYSDK_OFFSET(0x2CF00)
#define OBDCKDJPOLE_GET_LOWERBOUND_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OBDCKDJPOLE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2A380)
#define OBDCKDJPOLE_GET_HASTRIGGERED_OFFSET UNITYSDK_OFFSET(0x2CD30)
#define OBDCKDJPOLE_GET_ONTRIGGERED_OFFSET UNITYSDK_OFFSET(0x9AD0)

namespace offsets {
struct OBDCKDJPOLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82508u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LowerBound_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Enabled_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_HasTriggered_k_u_BackingField = 0x9u;
    static constexpr ::std::size_t kField_m_OnTriggered_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2CF00u;
    static constexpr ::std::uintptr_t kRva_get_LowerBound = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_get_HasTriggered = 0x2CD30u;
    static constexpr ::std::uintptr_t kRva_get_OnTriggered = 0x9AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBDCKDJPOLE_TypeDefinitionIndex = 82508u;
#pragma pack(push, 1)
struct OBDCKDJPOLE {
    ::RPG::GameCore::FixPoint m_LowerBound_k_u_BackingField; // 0x0
    ::System::Boolean m_Enabled_k_u_BackingField; // 0x8
    ::System::Boolean m_HasTriggered_k_u_BackingField; // 0x9
    ::std::uint8_t _pad_0xA[0x6];
    ::Il2CppObject* m_OnTriggered_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::System::Boolean a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDCKDJPOLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDCKDJPOLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_LowerBound = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerBound { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerBound"; using Fn = Fn_get_LowerBound; };
    ::RPG::GameCore::FixPoint get_LowerBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDCKDJPOLE_GET_LOWERBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDCKDJPOLE_GET_LOWERBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDCKDJPOLE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDCKDJPOLE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTriggered { static constexpr ::std::uintptr_t rva = 0x2CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTriggered"; using Fn = Fn_get_HasTriggered; };
    ::System::Boolean get_HasTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDCKDJPOLE_GET_HASTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDCKDJPOLE_GET_HASTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnTriggered = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnTriggered { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnTriggered"; using Fn = Fn_get_OnTriggered; };
    ::Il2CppObject* get_OnTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBDCKDJPOLE_GET_ONTRIGGERED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBDCKDJPOLE_GET_ONTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBDCKDJPOLE) == 0x18, "OBDCKDJPOLE size mismatch");
static_assert(offsetof(OBDCKDJPOLE, m_LowerBound_k_u_BackingField) == 0x0, "OBDCKDJPOLE.m_LowerBound_k_u_BackingField offset mismatch");
static_assert(offsetof(OBDCKDJPOLE, m_Enabled_k_u_BackingField) == 0x8, "OBDCKDJPOLE.m_Enabled_k_u_BackingField offset mismatch");
static_assert(offsetof(OBDCKDJPOLE, m_HasTriggered_k_u_BackingField) == 0x9, "OBDCKDJPOLE.m_HasTriggered_k_u_BackingField offset mismatch");
static_assert(offsetof(OBDCKDJPOLE, m_OnTriggered_k_u_BackingField) == 0x10, "OBDCKDJPOLE.m_OnTriggered_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
