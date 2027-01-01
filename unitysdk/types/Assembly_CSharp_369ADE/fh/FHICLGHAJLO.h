#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHICLGHAJLO_CTOR_OFFSET UNITYSDK_OFFSET(0x171D2300)
#define FHICLGHAJLO_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0x171D2320)
#define FHICLGHAJLO_GET_ACCUMULATEDPOINTS_OFFSET UNITYSDK_OFFSET(0x171D2330)
#define FHICLGHAJLO_GET_REMAININGUSECOUNT_OFFSET UNITYSDK_OFFSET(0x171D2340)
#define FHICLGHAJLO_GET_TRIGGERCOUNTTHISTURN_OFFSET UNITYSDK_OFFSET(0x171D2350)
#define FHICLGHAJLO_GET_FORGEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x171D2360)

namespace offsets {
struct FHICLGHAJLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81011u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TriggerCountThisTurn_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ForgeDescription_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AccumulatedPoints_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RemainingUseCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171D2300u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0x171D2320u;
    static constexpr ::std::uintptr_t kRva_get_AccumulatedPoints = 0x171D2330u;
    static constexpr ::std::uintptr_t kRva_get_RemainingUseCount = 0x171D2340u;
    static constexpr ::std::uintptr_t kRva_get_TriggerCountThisTurn = 0x171D2350u;
    static constexpr ::std::uintptr_t kRva_get_ForgeDescription = 0x171D2360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHICLGHAJLO_TypeDefinitionIndex = 81011u;
#pragma pack(push, 1)
class FHICLGHAJLO : public ::Il2CppObject {
public:
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x10
    ::System::Int32 m_TriggerCountThisTurn_k_u_BackingField; // 0x14
    ::std::uint8_t m_ForgeDescription_k_u_BackingField[0x10]; // 0x18 (opaque: System.Nullable<DBMCKDPPIOJ>)
    ::System::Int32 m_AccumulatedPoints_k_u_BackingField; // 0x28
    ::System::Int32 m_RemainingUseCount_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171D2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHICLGHAJLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHICLGHAJLO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0x171D2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHICLGHAJLO_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHICLGHAJLO_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AccumulatedPoints = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AccumulatedPoints { static constexpr ::std::uintptr_t rva = 0x171D2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AccumulatedPoints"; using Fn = Fn_get_AccumulatedPoints; };
    ::System::Int32 get_AccumulatedPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHICLGHAJLO_GET_ACCUMULATEDPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHICLGHAJLO_GET_ACCUMULATEDPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainingUseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingUseCount { static constexpr ::std::uintptr_t rva = 0x171D2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingUseCount"; using Fn = Fn_get_RemainingUseCount; };
    ::System::Int32 get_RemainingUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHICLGHAJLO_GET_REMAININGUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHICLGHAJLO_GET_REMAININGUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerCountThisTurn = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerCountThisTurn { static constexpr ::std::uintptr_t rva = 0x171D2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerCountThisTurn"; using Fn = Fn_get_TriggerCountThisTurn; };
    ::System::Int32 get_TriggerCountThisTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHICLGHAJLO_GET_TRIGGERCOUNTTHISTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHICLGHAJLO_GET_TRIGGERCOUNTTHISTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForgeDescription = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeDescription { static constexpr ::std::uintptr_t rva = 0x171D2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeDescription"; using Fn = Fn_get_ForgeDescription; };
    ::Il2CppObject* get_ForgeDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHICLGHAJLO_GET_FORGEDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHICLGHAJLO_GET_FORGEDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHICLGHAJLO) == 0x30, "FHICLGHAJLO size mismatch");
static_assert(offsetof(FHICLGHAJLO, m_SkillID_k_u_BackingField) == 0x10, "FHICLGHAJLO.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(FHICLGHAJLO, m_TriggerCountThisTurn_k_u_BackingField) == 0x14, "FHICLGHAJLO.m_TriggerCountThisTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(FHICLGHAJLO, m_ForgeDescription_k_u_BackingField) == 0x18, "FHICLGHAJLO.m_ForgeDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(FHICLGHAJLO, m_AccumulatedPoints_k_u_BackingField) == 0x28, "FHICLGHAJLO.m_AccumulatedPoints_k_u_BackingField offset mismatch");
static_assert(offsetof(FHICLGHAJLO, m_RemainingUseCount_k_u_BackingField) == 0x2C, "FHICLGHAJLO.m_RemainingUseCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
