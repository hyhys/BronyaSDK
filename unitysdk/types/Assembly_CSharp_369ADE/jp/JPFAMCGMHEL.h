#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JPFAMCGMHEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1D9D10)
#define JPFAMCGMHEL_GET_INITIALVALUE_OFFSET UNITYSDK_OFFSET(0xC1D9CB0)
#define JPFAMCGMHEL_SET_INITIALVALUE_OFFSET UNITYSDK_OFFSET(0xC1D9CC0)
#define JPFAMCGMHEL_GET_ACTUALVALUE_OFFSET UNITYSDK_OFFSET(0xC1D9CD0)
#define JPFAMCGMHEL_SET_ACTUALVALUE_OFFSET UNITYSDK_OFFSET(0xC1D9CE0)
#define JPFAMCGMHEL_GET_EXPECTEDVALUE_OFFSET UNITYSDK_OFFSET(0xC1D9CF0)
#define JPFAMCGMHEL_SET_EXPECTEDVALUE_OFFSET UNITYSDK_OFFSET(0xC1D9D00)

namespace offsets {
struct JPFAMCGMHEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82169u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExpectedValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ActualValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InitialValue_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1D9D10u;
    static constexpr ::std::uintptr_t kRva_get_InitialValue = 0xC1D9CB0u;
    static constexpr ::std::uintptr_t kRva_set_InitialValue = 0xC1D9CC0u;
    static constexpr ::std::uintptr_t kRva_get_ActualValue = 0xC1D9CD0u;
    static constexpr ::std::uintptr_t kRva_set_ActualValue = 0xC1D9CE0u;
    static constexpr ::std::uintptr_t kRva_get_ExpectedValue = 0xC1D9CF0u;
    static constexpr ::std::uintptr_t kRva_set_ExpectedValue = 0xC1D9D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPFAMCGMHEL_TypeDefinitionIndex = 82169u;
#pragma pack(push, 1)
class JPFAMCGMHEL : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint m_ExpectedValue_k_u_BackingField; // 0x10
    ::RPG::GameCore::FixPoint m_ActualValue_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_InitialValue_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1D9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFAMCGMHEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFAMCGMHEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitialValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialValue { static constexpr ::std::uintptr_t rva = 0xC1D9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialValue"; using Fn = Fn_get_InitialValue; };
    ::RPG::GameCore::FixPoint get_InitialValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFAMCGMHEL_GET_INITIALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFAMCGMHEL_GET_INITIALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitialValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_InitialValue { static constexpr ::std::uintptr_t rva = 0xC1D9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitialValue"; using Fn = Fn_set_InitialValue; };
    ::System::Void set_InitialValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFAMCGMHEL_SET_INITIALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFAMCGMHEL_SET_INITIALVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActualValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActualValue { static constexpr ::std::uintptr_t rva = 0xC1D9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActualValue"; using Fn = Fn_get_ActualValue; };
    ::RPG::GameCore::FixPoint get_ActualValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFAMCGMHEL_GET_ACTUALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFAMCGMHEL_GET_ACTUALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActualValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ActualValue { static constexpr ::std::uintptr_t rva = 0xC1D9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActualValue"; using Fn = Fn_set_ActualValue; };
    ::System::Void set_ActualValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFAMCGMHEL_SET_ACTUALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFAMCGMHEL_SET_ACTUALVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpectedValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpectedValue { static constexpr ::std::uintptr_t rva = 0xC1D9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpectedValue"; using Fn = Fn_get_ExpectedValue; };
    ::RPG::GameCore::FixPoint get_ExpectedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFAMCGMHEL_GET_EXPECTEDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFAMCGMHEL_GET_EXPECTEDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpectedValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ExpectedValue { static constexpr ::std::uintptr_t rva = 0xC1D9D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpectedValue"; using Fn = Fn_set_ExpectedValue; };
    ::System::Void set_ExpectedValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPFAMCGMHEL_SET_EXPECTEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPFAMCGMHEL_SET_EXPECTEDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPFAMCGMHEL) == 0x28, "JPFAMCGMHEL size mismatch");
static_assert(offsetof(JPFAMCGMHEL, m_ExpectedValue_k_u_BackingField) == 0x10, "JPFAMCGMHEL.m_ExpectedValue_k_u_BackingField offset mismatch");
static_assert(offsetof(JPFAMCGMHEL, m_ActualValue_k_u_BackingField) == 0x18, "JPFAMCGMHEL.m_ActualValue_k_u_BackingField offset mismatch");
static_assert(offsetof(JPFAMCGMHEL, m_InitialValue_k_u_BackingField) == 0x20, "JPFAMCGMHEL.m_InitialValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
