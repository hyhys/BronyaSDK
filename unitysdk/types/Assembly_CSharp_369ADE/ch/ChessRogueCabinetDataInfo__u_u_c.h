#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD3EF70)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDD3EFB0)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETNORMALCABINETINFO_B_3_0_OFFSET UNITYSDK_OFFSET(0xDD3EFC0)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETNORMALCABINETINFO_B_3_1_OFFSET UNITYSDK_OFFSET(0xDD3F080)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETHIDECABINETINFO_B_4_0_OFFSET UNITYSDK_OFFSET(0xDD3F130)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETHIDECABINETINFO_B_4_1_OFFSET UNITYSDK_OFFSET(0xDD3F190)

namespace RPG::Client {
namespace offsets {
struct ChessRogueCabinetDataInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70057u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x11940u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x11948u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x11950u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x11958u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD3EF70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD3EFB0u;
    static constexpr ::std::uintptr_t kRva_m_GetNormalCabinetInfo_b_u_3_0 = 0xDD3EFC0u;
    static constexpr ::std::uintptr_t kRva_m_GetNormalCabinetInfo_b_u_3_1 = 0xDD3F080u;
    static constexpr ::std::uintptr_t kRva_m_GetHideCabinetInfo_b_u_4_0 = 0xDD3F130u;
    static constexpr ::std::uintptr_t kRva_m_GetHideCabinetInfo_b_u_4_1 = 0xDD3F190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueCabinetDataInfo__u_u_c_TypeDefinitionIndex = 70057u;
#pragma pack(push, 1)
class ChessRogueCabinetDataInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueCabinetDataInfo__u_u_c_TypeDefinitionIndex, 0x11940u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueCabinetDataInfo__u_u_c_TypeDefinitionIndex, 0x11948u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueCabinetDataInfo__u_u_c_TypeDefinitionIndex, 0x11950u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueCabinetDataInfo__u_u_c_TypeDefinitionIndex, 0x11958u));
    }
    [[nodiscard]] static ::RPG::Client::ChessRogueCabinetDataInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChessRogueCabinetDataInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueCabinetDataInfo__u_u_c_TypeDefinitionIndex, 0x11960u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD3EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD3EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNormalCabinetInfo_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueCabinetDataItem*, const ::MethodInfo*);
    struct Hook_m_GetNormalCabinetInfo_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDD3EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNormalCabinetInfo>b__3_0"; using Fn = Fn_m_GetNormalCabinetInfo_b_u_3_0; };
    ::System::Boolean m_GetNormalCabinetInfo_b_u_3_0(::RPG::Client::ChessRogueCabinetDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETNORMALCABINETINFO_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueCabinetDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETNORMALCABINETINFO_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNormalCabinetInfo_b_u_3_1 = ::System::UInt32 (*)(void*, ::RPG::Client::ChessRogueCabinetDataItem*, const ::MethodInfo*);
    struct Hook_m_GetNormalCabinetInfo_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xDD3F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetNormalCabinetInfo>b__3_1"; using Fn = Fn_m_GetNormalCabinetInfo_b_u_3_1; };
    ::System::UInt32 m_GetNormalCabinetInfo_b_u_3_1(::RPG::Client::ChessRogueCabinetDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETNORMALCABINETINFO_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChessRogueCabinetDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETNORMALCABINETINFO_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHideCabinetInfo_b_u_4_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueCabinetDataItem*, const ::MethodInfo*);
    struct Hook_m_GetHideCabinetInfo_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDD3F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHideCabinetInfo>b__4_0"; using Fn = Fn_m_GetHideCabinetInfo_b_u_4_0; };
    ::System::Boolean m_GetHideCabinetInfo_b_u_4_0(::RPG::Client::ChessRogueCabinetDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETHIDECABINETINFO_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueCabinetDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETHIDECABINETINFO_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHideCabinetInfo_b_u_4_1 = ::System::UInt32 (*)(void*, ::RPG::Client::ChessRogueCabinetDataItem*, const ::MethodInfo*);
    struct Hook_m_GetHideCabinetInfo_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xDD3F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetHideCabinetInfo>b__4_1"; using Fn = Fn_m_GetHideCabinetInfo_b_u_4_1; };
    ::System::UInt32 m_GetHideCabinetInfo_b_u_4_1(::RPG::Client::ChessRogueCabinetDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETHIDECABINETINFO_B_4_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ChessRogueCabinetDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_U_U_C_GETHIDECABINETINFO_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueCabinetDataInfo__u_u_c) == 0x10, "ChessRogueCabinetDataInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
