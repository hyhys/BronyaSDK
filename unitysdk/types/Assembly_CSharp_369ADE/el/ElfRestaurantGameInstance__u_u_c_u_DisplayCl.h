#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTGAMEINSTANCE_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1207D0)
#define RPG_CLIENT_ELFRESTAURANTGAMEINSTANCE_U_U_C_U_DISPLAYCLASS49_0_SETUPTABLES_B_0_OFFSET UNITYSDK_OFFSET(0xE1218D0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62825u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onTableLoad = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_toLoadCount = 0x20u;
    static constexpr ::std::size_t kField_loadedCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1207D0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupTables_b_u_0 = 0xE1218D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 62825u;
#pragma pack(push, 1)
class ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::System::Action* onTableLoad; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
    ::System::Int32 toLoadCount; // 0x20
    ::System::Int32 loadedCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1207D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEINSTANCE_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEINSTANCE_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetupTables_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_u_u_SetupTables_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1218D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupTables>b__0"; using Fn = Fn_u_u_SetupTables_b_u_0; };
    ::System::Void u_u_SetupTables_b_u_0(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTGAMEINSTANCE_U_U_C_U_DISPLAYCLASS49_0_SETUPTABLES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTGAMEINSTANCE_U_U_C_U_DISPLAYCLASS49_0_SETUPTABLES_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0) == 0x28, "ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0, onTableLoad) == 0x10, "ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0.onTableLoad offset mismatch");
static_assert(offsetof(ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0, u_u_9_u_0) == 0x18, "ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0, toLoadCount) == 0x20, "ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0.toLoadCount offset mismatch");
static_assert(offsetof(ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0, loadedCount) == 0x24, "ElfRestaurantGameInstance__u_u_c_u_DisplayClass49_0.loadedCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
