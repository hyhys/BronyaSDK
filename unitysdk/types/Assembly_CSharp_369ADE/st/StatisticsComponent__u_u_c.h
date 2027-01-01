#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFC44CA0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFC44CD0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_0_OFFSET UNITYSDK_OFFSET(0xFC44CE0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_1_OFFSET UNITYSDK_OFFSET(0xFC44D00)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_2_OFFSET UNITYSDK_OFFSET(0xFC44D20)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_3_OFFSET UNITYSDK_OFFSET(0xFC44D40)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_4_OFFSET UNITYSDK_OFFSET(0xFC44D90)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_5_OFFSET UNITYSDK_OFFSET(0xFC44DE0)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_6_OFFSET UNITYSDK_OFFSET(0xFC44E30)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_7_OFFSET UNITYSDK_OFFSET(0xFC44E80)
#define RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_8_OFFSET UNITYSDK_OFFSET(0xFC44ED0)

namespace RPG::GameCore {
namespace offsets {
struct StatisticsComponent__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59994u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x76A90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_4 = 0x76A98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_5 = 0x76AA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_8 = 0x76AA8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_2 = 0x76AB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_7 = 0x76AB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_3 = 0x76AC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76AC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_6 = 0x76AD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x76AD8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFC44CA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC44CD0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPVEStatistics_b_u_2_0 = 0xFC44CE0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPVEStatistics_b_u_2_1 = 0xFC44D00u;
    static constexpr ::std::uintptr_t kRva_m_BuildPVEStatistics_b_u_2_2 = 0xFC44D20u;
    static constexpr ::std::uintptr_t kRva_m_BuildPVEStatistics_b_u_2_3 = 0xFC44D40u;
    static constexpr ::std::uintptr_t kRva_m_BuildPVEStatistics_b_u_2_4 = 0xFC44D90u;
    static constexpr ::std::uintptr_t kRva_m_BuildPVEStatistics_b_u_2_5 = 0xFC44DE0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPVEStatistics_b_u_2_6 = 0xFC44E30u;
    static constexpr ::std::uintptr_t kRva_m_BuildPVEStatistics_b_u_2_7 = 0xFC44E80u;
    static constexpr ::std::uintptr_t kRva_m_BuildPVEStatistics_b_u_2_8 = 0xFC44ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StatisticsComponent__u_u_c_TypeDefinitionIndex = 59994u;
#pragma pack(push, 1)
class StatisticsComponent__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76A90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76A98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76AA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_8() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76AA8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76AB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_7() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76AB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76AC0u));
    }
    [[nodiscard]] static ::RPG::GameCore::StatisticsComponent__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::StatisticsComponent__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76AC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76AD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StatisticsComponent__u_u_c_TypeDefinitionIndex, 0x76AD8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFC44CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC44CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildPVEStatistics_b_u_2_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::PVECharacterStt*, const ::MethodInfo*);
    struct Hook_m_BuildPVEStatistics_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xFC44CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPVEStatistics>b__2_0"; using Fn = Fn_m_BuildPVEStatistics_b_u_2_0; };
    ::System::Int32 m_BuildPVEStatistics_b_u_2_0(::RPG::GameCore::PVECharacterStt* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::PVECharacterStt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildPVEStatistics_b_u_2_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::LineUpCharacter*, const ::MethodInfo*);
    struct Hook_m_BuildPVEStatistics_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xFC44D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPVEStatistics>b__2_1"; using Fn = Fn_m_BuildPVEStatistics_b_u_2_1; };
    ::System::Boolean m_BuildPVEStatistics_b_u_2_1(::RPG::GameCore::LineUpCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LineUpCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildPVEStatistics_b_u_2_2 = ::System::UInt32 (*)(void*, ::RPG::GameCore::LineUpCharacter*, const ::MethodInfo*);
    struct Hook_m_BuildPVEStatistics_b_u_2_2 { static constexpr ::std::uintptr_t rva = 0xFC44D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPVEStatistics>b__2_2"; using Fn = Fn_m_BuildPVEStatistics_b_u_2_2; };
    ::System::UInt32 m_BuildPVEStatistics_b_u_2_2(::RPG::GameCore::LineUpCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::LineUpCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildPVEStatistics_b_u_2_3 = ::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildPVEStatistics_b_u_2_3 { static constexpr ::std::uintptr_t rva = 0xFC44D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPVEStatistics>b__2_3"; using Fn = Fn_m_BuildPVEStatistics_b_u_2_3; };
    ::COMGNGLLCFN* m_BuildPVEStatistics_b_u_2_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildPVEStatistics_b_u_2_4 = ::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildPVEStatistics_b_u_2_4 { static constexpr ::std::uintptr_t rva = 0xFC44D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPVEStatistics>b__2_4"; using Fn = Fn_m_BuildPVEStatistics_b_u_2_4; };
    ::COMGNGLLCFN* m_BuildPVEStatistics_b_u_2_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildPVEStatistics_b_u_2_5 = ::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildPVEStatistics_b_u_2_5 { static constexpr ::std::uintptr_t rva = 0xFC44DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPVEStatistics>b__2_5"; using Fn = Fn_m_BuildPVEStatistics_b_u_2_5; };
    ::COMGNGLLCFN* m_BuildPVEStatistics_b_u_2_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildPVEStatistics_b_u_2_6 = ::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildPVEStatistics_b_u_2_6 { static constexpr ::std::uintptr_t rva = 0xFC44E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPVEStatistics>b__2_6"; using Fn = Fn_m_BuildPVEStatistics_b_u_2_6; };
    ::COMGNGLLCFN* m_BuildPVEStatistics_b_u_2_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildPVEStatistics_b_u_2_7 = ::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildPVEStatistics_b_u_2_7 { static constexpr ::std::uintptr_t rva = 0xFC44E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPVEStatistics>b__2_7"; using Fn = Fn_m_BuildPVEStatistics_b_u_2_7; };
    ::COMGNGLLCFN* m_BuildPVEStatistics_b_u_2_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildPVEStatistics_b_u_2_8 = ::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildPVEStatistics_b_u_2_8 { static constexpr ::std::uintptr_t rva = 0xFC44ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPVEStatistics>b__2_8"; using Fn = Fn_m_BuildPVEStatistics_b_u_2_8; };
    ::COMGNGLLCFN* m_BuildPVEStatistics_b_u_2_8(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COMGNGLLCFN* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATISTICSCOMPONENT_U_U_C_BUILDPVESTATISTICS_B_2_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StatisticsComponent__u_u_c) == 0x10, "StatisticsComponent__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
