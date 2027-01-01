#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF385D50)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF385D90)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_0_OFFSET UNITYSDK_OFFSET(0xF385DA0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_1_OFFSET UNITYSDK_OFFSET(0xF385DF0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_2_OFFSET UNITYSDK_OFFSET(0xF385EA0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_3_OFFSET UNITYSDK_OFFSET(0xF385F40)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDMIRACLE_B_8_0_OFFSET UNITYSDK_OFFSET(0xF385FE0)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDMIRACLE_B_8_1_OFFSET UNITYSDK_OFFSET(0xF386000)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDMIRACLE_B_8_2_OFFSET UNITYSDK_OFFSET(0xF386020)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDRANDOMEVENTDATA_B_14_0_OFFSET UNITYSDK_OFFSET(0xF386080)
#define RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDRANDOMEVENTDATA_B_14_1_OFFSET UNITYSDK_OFFSET(0xF3860A0)

namespace RPG::Client {
namespace offsets {
struct RogueHandbookModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_1 = 0x6D400u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6D408u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x6D410u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_2 = 0x6D418u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x6D420u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_1 = 0x6D428u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_2 = 0x6D430u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x6D438u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x6D440u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_3 = 0x6D448u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF385D50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF385D90u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedBuffByType_b_u_7_0 = 0xF385DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedBuffByType_b_u_7_1 = 0xF385DF0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedBuffByType_b_u_7_2 = 0xF385EA0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedBuffByType_b_u_7_3 = 0xF385F40u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedMiracle_b_u_8_0 = 0xF385FE0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedMiracle_b_u_8_1 = 0xF386000u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedMiracle_b_u_8_2 = 0xF386020u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedRandomEventData_b_u_14_0 = 0xF386080u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedRandomEventData_b_u_14_1 = 0xF3860A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookModule__u_u_c_TypeDefinitionIndex = 70521u;
#pragma pack(push, 1)
class RogueHandbookModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D400u));
    }
    [[nodiscard]] static ::RPG::Client::RogueHandbookModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueHandbookModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D408u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D410u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D418u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D420u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D428u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D430u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D438u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D440u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueHandbookModule__u_u_c_TypeDefinitionIndex, 0x6D448u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF385D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF385D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedBuffByType_b_u_7_0 = ::System::Int32 (*)(void*, ::RPG::Client::RogueHandbookBuffData*, const ::MethodInfo*);
    struct Hook_m_GetSortedBuffByType_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF385DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedBuffByType>b__7_0"; using Fn = Fn_m_GetSortedBuffByType_b_u_7_0; };
    ::System::Int32 m_GetSortedBuffByType_b_u_7_0(::RPG::Client::RogueHandbookBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueHandbookBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedBuffByType_b_u_7_1 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookBuffData*, const ::MethodInfo*);
    struct Hook_m_GetSortedBuffByType_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xF385DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedBuffByType>b__7_1"; using Fn = Fn_m_GetSortedBuffByType_b_u_7_1; };
    ::System::UInt32 m_GetSortedBuffByType_b_u_7_1(::RPG::Client::RogueHandbookBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedBuffByType_b_u_7_2 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookBuffData*, const ::MethodInfo*);
    struct Hook_m_GetSortedBuffByType_b_u_7_2 { static constexpr ::std::uintptr_t rva = 0xF385EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedBuffByType>b__7_2"; using Fn = Fn_m_GetSortedBuffByType_b_u_7_2; };
    ::System::UInt32 m_GetSortedBuffByType_b_u_7_2(::RPG::Client::RogueHandbookBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedBuffByType_b_u_7_3 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookBuffData*, const ::MethodInfo*);
    struct Hook_m_GetSortedBuffByType_b_u_7_3 { static constexpr ::std::uintptr_t rva = 0xF385F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedBuffByType>b__7_3"; using Fn = Fn_m_GetSortedBuffByType_b_u_7_3; };
    ::System::UInt32 m_GetSortedBuffByType_b_u_7_3(::RPG::Client::RogueHandbookBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDBUFFBYTYPE_B_7_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedMiracle_b_u_8_0 = ::System::Int32 (*)(void*, ::RPG::Client::RogueHandbookMiracleData*, const ::MethodInfo*);
    struct Hook_m_GetSortedMiracle_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF385FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedMiracle>b__8_0"; using Fn = Fn_m_GetSortedMiracle_b_u_8_0; };
    ::System::Int32 m_GetSortedMiracle_b_u_8_0(::RPG::Client::RogueHandbookMiracleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDMIRACLE_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueHandbookMiracleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDMIRACLE_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedMiracle_b_u_8_1 = ::System::Boolean (*)(void*, ::RPG::Client::RogueHandbookMiracleData*, const ::MethodInfo*);
    struct Hook_m_GetSortedMiracle_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xF386000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedMiracle>b__8_1"; using Fn = Fn_m_GetSortedMiracle_b_u_8_1; };
    ::System::Boolean m_GetSortedMiracle_b_u_8_1(::RPG::Client::RogueHandbookMiracleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDMIRACLE_B_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueHandbookMiracleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDMIRACLE_B_8_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedMiracle_b_u_8_2 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookMiracleData*, const ::MethodInfo*);
    struct Hook_m_GetSortedMiracle_b_u_8_2 { static constexpr ::std::uintptr_t rva = 0xF386020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedMiracle>b__8_2"; using Fn = Fn_m_GetSortedMiracle_b_u_8_2; };
    ::System::UInt32 m_GetSortedMiracle_b_u_8_2(::RPG::Client::RogueHandbookMiracleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDMIRACLE_B_8_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookMiracleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDMIRACLE_B_8_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedRandomEventData_b_u_14_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookRandomEventData*, const ::MethodInfo*);
    struct Hook_m_GetSortedRandomEventData_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xF386080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedRandomEventData>b__14_0"; using Fn = Fn_m_GetSortedRandomEventData_b_u_14_0; };
    ::System::UInt32 m_GetSortedRandomEventData_b_u_14_0(::RPG::Client::RogueHandbookRandomEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDRANDOMEVENTDATA_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookRandomEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDRANDOMEVENTDATA_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSortedRandomEventData_b_u_14_1 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookRandomEventData*, const ::MethodInfo*);
    struct Hook_m_GetSortedRandomEventData_b_u_14_1 { static constexpr ::std::uintptr_t rva = 0xF3860A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedRandomEventData>b__14_1"; using Fn = Fn_m_GetSortedRandomEventData_b_u_14_1; };
    ::System::UInt32 m_GetSortedRandomEventData_b_u_14_1(::RPG::Client::RogueHandbookRandomEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDRANDOMEVENTDATA_B_14_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueHandbookRandomEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEHANDBOOKMODULE_U_U_C_GETSORTEDRANDOMEVENTDATA_B_14_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookModule__u_u_c) == 0x10, "RogueHandbookModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
