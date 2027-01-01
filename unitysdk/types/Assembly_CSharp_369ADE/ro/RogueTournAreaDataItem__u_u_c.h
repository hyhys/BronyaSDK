#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3EA720)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF3EA750)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CREATE_B_1_0_OFFSET UNITYSDK_OFFSET(0xF3EA760)
#define RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CREATE_B_1_1_OFFSET UNITYSDK_OFFSET(0xF3EA780)

namespace RPG::Client {
namespace offsets {
struct RogueTournAreaDataItem__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70642u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76560u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x76568u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x76570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3EA720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3EA750u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_0 = 0xF3EA760u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1_1 = 0xF3EA780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournAreaDataItem__u_u_c_TypeDefinitionIndex = 70642u;
#pragma pack(push, 1)
class RogueTournAreaDataItem__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournAreaDataItem__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournAreaDataItem__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournAreaDataItem__u_u_c_TypeDefinitionIndex, 0x76560u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournAreaDataItem__u_u_c_TypeDefinitionIndex, 0x76568u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournAreaDataItem__u_u_c_TypeDefinitionIndex, 0x76570u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3EA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3EA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueTournExpScoreRow*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xF3EA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_0"; using Fn = Fn_m_Create_b_u_1_0; };
    ::System::UInt32 m_Create_b_u_1_0(::RPG::GameCore::RogueTournExpScoreRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CREATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueTournExpScoreRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CREATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_1_1 = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueTournExpScoreRow*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xF3EA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1_1"; using Fn = Fn_m_Create_b_u_1_1; };
    ::System::UInt32 m_Create_b_u_1_1(::RPG::GameCore::RogueTournExpScoreRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CREATE_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueTournExpScoreRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAITEM_U_U_C_CREATE_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournAreaDataItem__u_u_c) == 0x10, "RogueTournAreaDataItem__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
