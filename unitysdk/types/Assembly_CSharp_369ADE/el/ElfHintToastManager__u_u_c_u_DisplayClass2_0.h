#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE103E40)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS2_0_CHECKFARMHINTS_B_0_OFFSET UNITYSDK_OFFSET(0xE103EF0)
#define RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS2_0_CHECKFARMHINTS_B_1_OFFSET UNITYSDK_OFFSET(0xE1040E0)

namespace RPG::Client {
namespace offsets {
struct ElfHintToastManager__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66325u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userPrefs = 0x10u;
    static constexpr ::std::size_t kField_unlockedUnpurchasedFieldIDs = 0x18u;
    static constexpr ::std::size_t kField_unlockedSeedIDs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE103E40u;
    static constexpr ::std::uintptr_t kRva_m_CheckFarmHints_b_u_0 = 0xE103EF0u;
    static constexpr ::std::uintptr_t kRva_m_CheckFarmHints_b_u_1 = 0xE1040E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfHintToastManager__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 66325u;
#pragma pack(push, 1)
class ElfHintToastManager__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UserPrefs* userPrefs; // 0x10
    ::Il2CppList<::System::UInt32>* unlockedUnpurchasedFieldIDs; // 0x18
    ::Il2CppList<::System::UInt32>* unlockedSeedIDs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE103E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckFarmHints_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckFarmHints_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE103EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckFarmHints>b__0"; using Fn = Fn_m_CheckFarmHints_b_u_0; };
    ::System::Void m_CheckFarmHints_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS2_0_CHECKFARMHINTS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS2_0_CHECKFARMHINTS_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckFarmHints_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckFarmHints_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE1040E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckFarmHints>b__1"; using Fn = Fn_m_CheckFarmHints_b_u_1; };
    ::System::Void m_CheckFarmHints_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS2_0_CHECKFARMHINTS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFHINTTOASTMANAGER_U_U_C_U_DISPLAYCLASS2_0_CHECKFARMHINTS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfHintToastManager__u_u_c_u_DisplayClass2_0) == 0x28, "ElfHintToastManager__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass2_0, userPrefs) == 0x10, "ElfHintToastManager__u_u_c_u_DisplayClass2_0.userPrefs offset mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass2_0, unlockedUnpurchasedFieldIDs) == 0x18, "ElfHintToastManager__u_u_c_u_DisplayClass2_0.unlockedUnpurchasedFieldIDs offset mismatch");
static_assert(offsetof(ElfHintToastManager__u_u_c_u_DisplayClass2_0, unlockedSeedIDs) == 0x20, "ElfHintToastManager__u_u_c_u_DisplayClass2_0.unlockedSeedIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
