#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FFKDIBNNCDA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1718D2A0)
#define FFKDIBNNCDA_GET_BLOCKVALUE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FFKDIBNNCDA_SET_BLOCKVALUE_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define FFKDIBNNCDA_GET_BLOCKPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define FFKDIBNNCDA_SET_BLOCKPERCENTAGE_OFFSET UNITYSDK_OFFSET(0x9AC0)

namespace offsets {
struct FFKDIBNNCDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlockValue_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_BlockPercentage_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1718D2A0u;
    static constexpr ::std::uintptr_t kRva_get_BlockValue = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_BlockValue = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_BlockPercentage = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_BlockPercentage = 0x9AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFKDIBNNCDA_TypeDefinitionIndex = 75298u;
#pragma pack(push, 1)
struct FFKDIBNNCDA {
    ::RPG::GameCore::FixPoint m_BlockValue_k_u_BackingField; // 0x0
    ::RPG::GameCore::FixPoint m_BlockPercentage_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::FFKDIBNNCDA (*)(::NBHCDAEKHGJ*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1718D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FFKDIBNNCDA BPLPBPMEODA(::NBHCDAEKHGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFKDIBNNCDA_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FFKDIBNNCDA (*)(::NBHCDAEKHGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFKDIBNNCDA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BlockValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockValue { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockValue"; using Fn = Fn_get_BlockValue; };
    ::RPG::GameCore::FixPoint get_BlockValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFKDIBNNCDA_GET_BLOCKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFKDIBNNCDA_GET_BLOCKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BlockValue { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockValue"; using Fn = Fn_set_BlockValue; };
    ::System::Void set_BlockValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFKDIBNNCDA_SET_BLOCKVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFKDIBNNCDA_SET_BLOCKVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockPercentage = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockPercentage { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockPercentage"; using Fn = Fn_get_BlockPercentage; };
    ::RPG::GameCore::FixPoint get_BlockPercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFKDIBNNCDA_GET_BLOCKPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFKDIBNNCDA_GET_BLOCKPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockPercentage = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BlockPercentage { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockPercentage"; using Fn = Fn_set_BlockPercentage; };
    ::System::Void set_BlockPercentage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFKDIBNNCDA_SET_BLOCKPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFKDIBNNCDA_SET_BLOCKPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFKDIBNNCDA) == 0x10, "FFKDIBNNCDA size mismatch");
static_assert(offsetof(FFKDIBNNCDA, m_BlockValue_k_u_BackingField) == 0x0, "FFKDIBNNCDA.m_BlockValue_k_u_BackingField offset mismatch");
static_assert(offsetof(FFKDIBNNCDA, m_BlockPercentage_k_u_BackingField) == 0x8, "FFKDIBNNCDA.m_BlockPercentage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
