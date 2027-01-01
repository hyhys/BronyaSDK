#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD38DC0)
#define RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDD38E00)
#define RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_GETROGUENOUSACCESSIBLEAREADATALIST_B_16_0_OFFSET UNITYSDK_OFFSET(0xDD38E10)
#define RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_GETFORMALCHESSROGUEAREADATAITEM_B_18_0_OFFSET UNITYSDK_OFFSET(0xDD38E50)
#define RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_GETFORMALCHESSROGUENOUSAREADATAITEM_B_23_0_OFFSET UNITYSDK_OFFSET(0xDD38E90)

namespace RPG::Client {
namespace offsets {
struct ChessRogueAreaInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70053u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x11220u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11228u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x11230u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x11238u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD38DC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD38E00u;
    static constexpr ::std::uintptr_t kRva_m_GetRogueNousAccessibleAreaDataList_b_u_16_0 = 0xDD38E10u;
    static constexpr ::std::uintptr_t kRva_m_GetFormalChessRogueAreaDataItem_b_u_18_0 = 0xDD38E50u;
    static constexpr ::std::uintptr_t kRva_m_GetFormalChessRogueNousAreaDataItem_b_u_23_0 = 0xDD38E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueAreaInfo__u_u_c_TypeDefinitionIndex = 70053u;
#pragma pack(push, 1)
class ChessRogueAreaInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueAreaInfo__u_u_c_TypeDefinitionIndex, 0x11220u));
    }
    [[nodiscard]] static ::RPG::Client::ChessRogueAreaInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChessRogueAreaInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueAreaInfo__u_u_c_TypeDefinitionIndex, 0x11228u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueAreaInfo__u_u_c_TypeDefinitionIndex, 0x11230u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChessRogueAreaInfo__u_u_c_TypeDefinitionIndex, 0x11238u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD38DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD38E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRogueNousAccessibleAreaDataList_b_u_16_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueAreaDataItem*, const ::MethodInfo*);
    struct Hook_m_GetRogueNousAccessibleAreaDataList_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xDD38E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRogueNousAccessibleAreaDataList>b__16_0"; using Fn = Fn_m_GetRogueNousAccessibleAreaDataList_b_u_16_0; };
    ::System::Boolean m_GetRogueNousAccessibleAreaDataList_b_u_16_0(::RPG::Client::ChessRogueAreaDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_GETROGUENOUSACCESSIBLEAREADATALIST_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueAreaDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_GETROGUENOUSACCESSIBLEAREADATALIST_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFormalChessRogueAreaDataItem_b_u_18_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueAreaDataItem*, const ::MethodInfo*);
    struct Hook_m_GetFormalChessRogueAreaDataItem_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xDD38E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFormalChessRogueAreaDataItem>b__18_0"; using Fn = Fn_m_GetFormalChessRogueAreaDataItem_b_u_18_0; };
    ::System::Boolean m_GetFormalChessRogueAreaDataItem_b_u_18_0(::RPG::Client::ChessRogueAreaDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_GETFORMALCHESSROGUEAREADATAITEM_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueAreaDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_GETFORMALCHESSROGUEAREADATAITEM_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFormalChessRogueNousAreaDataItem_b_u_23_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueAreaDataItem*, const ::MethodInfo*);
    struct Hook_m_GetFormalChessRogueNousAreaDataItem_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xDD38E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetFormalChessRogueNousAreaDataItem>b__23_0"; using Fn = Fn_m_GetFormalChessRogueNousAreaDataItem_b_u_23_0; };
    ::System::Boolean m_GetFormalChessRogueNousAreaDataItem_b_u_23_0(::RPG::Client::ChessRogueAreaDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_GETFORMALCHESSROGUENOUSAREADATAITEM_B_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueAreaDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAREAINFO_U_U_C_GETFORMALCHESSROGUENOUSAREADATAITEM_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueAreaInfo__u_u_c) == 0x10, "ChessRogueAreaInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
