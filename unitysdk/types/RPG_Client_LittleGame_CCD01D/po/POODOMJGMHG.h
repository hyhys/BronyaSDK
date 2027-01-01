#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAttributeLayerOperation.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define POODOMJGMHG_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECD320)
#define POODOMJGMHG_GET_HANDLEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define POODOMJGMHG_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define POODOMJGMHG_GET_SOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define POODOMJGMHG_GET_OPERATION_OFFSET UNITYSDK_OFFSET(0xEE60)
#define POODOMJGMHG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define POODOMJGMHG_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x15E30)
#define POODOMJGMHG_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0xB300)
#define POODOMJGMHG_PAOCBOFJFHF_OFFSET UNITYSDK_OFFSET(0x3ECD350)

namespace offsets {
struct POODOMJGMHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45603u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_LayerID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_SourceRuntimeID_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Operation_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Sequence_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECD320u;
    static constexpr ::std::uintptr_t kRva_get_HandleID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_LayerID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_SourceRuntimeID = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_Operation = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0xB300u;
    static constexpr ::std::uintptr_t kRva_PAOCBOFJFHF = 0x3ECD350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POODOMJGMHG_TypeDefinitionIndex = 45603u;
#pragma pack(push, 1)
struct POODOMJGMHG {
    ::System::Int32 m_HandleID_k_u_BackingField; // 0x0
    ::System::UInt32 m_LayerID_k_u_BackingField; // 0x4
    ::System::Int32 m_SourceRuntimeID_k_u_BackingField; // 0x8
    ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation m_Operation_k_u_BackingField; // 0xC
    ::RPG::GameCore::FixPoint m_Value_k_u_BackingField; // 0x10
    ::System::Int32 m_Priority_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 m_Sequence_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation, ::RPG::GameCore::FixPoint, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation a4, ::RPG::GameCore::FixPoint a5, ::System::Int32 a6, ::System::Int64 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POODOMJGMHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation, ::RPG::GameCore::FixPoint, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POODOMJGMHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_HandleID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleID"; using Fn = Fn_get_HandleID; };
    ::System::Int32 get_HandleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POODOMJGMHG_GET_HANDLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POODOMJGMHG_GET_HANDLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerID"; using Fn = Fn_get_LayerID; };
    ::System::UInt32 get_LayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POODOMJGMHG_GET_LAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POODOMJGMHG_GET_LAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceRuntimeID"; using Fn = Fn_get_SourceRuntimeID; };
    ::System::Int32 get_SourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POODOMJGMHG_GET_SOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POODOMJGMHG_GET_SOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Operation = ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation (*)(void*, const ::MethodInfo*);
    struct Hook_get_Operation { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Operation"; using Fn = Fn_get_Operation; };
    ::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation get_Operation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POODOMJGMHG_GET_OPERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingAttributeLayerOperation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POODOMJGMHG_GET_OPERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::RPG::GameCore::FixPoint get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POODOMJGMHG_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POODOMJGMHG_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POODOMJGMHG_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POODOMJGMHG_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sequence = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::System::Int64 get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POODOMJGMHG_GET_SEQUENCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POODOMJGMHG_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAOCBOFJFHF = ::POODOMJGMHG (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_PAOCBOFJFHF { static constexpr ::std::uintptr_t rva = 0x3ECD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAOCBOFJFHF"; using Fn = Fn_PAOCBOFJFHF; };
    ::POODOMJGMHG PAOCBOFJFHF(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POODOMJGMHG_PAOCBOFJFHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::POODOMJGMHG (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POODOMJGMHG_PAOCBOFJFHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POODOMJGMHG) == 0x28, "POODOMJGMHG size mismatch");
static_assert(offsetof(POODOMJGMHG, m_HandleID_k_u_BackingField) == 0x0, "POODOMJGMHG.m_HandleID_k_u_BackingField offset mismatch");
static_assert(offsetof(POODOMJGMHG, m_LayerID_k_u_BackingField) == 0x4, "POODOMJGMHG.m_LayerID_k_u_BackingField offset mismatch");
static_assert(offsetof(POODOMJGMHG, m_SourceRuntimeID_k_u_BackingField) == 0x8, "POODOMJGMHG.m_SourceRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(POODOMJGMHG, m_Operation_k_u_BackingField) == 0xC, "POODOMJGMHG.m_Operation_k_u_BackingField offset mismatch");
static_assert(offsetof(POODOMJGMHG, m_Value_k_u_BackingField) == 0x10, "POODOMJGMHG.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(POODOMJGMHG, m_Priority_k_u_BackingField) == 0x18, "POODOMJGMHG.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(POODOMJGMHG, m_Sequence_k_u_BackingField) == 0x20, "POODOMJGMHG.m_Sequence_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
