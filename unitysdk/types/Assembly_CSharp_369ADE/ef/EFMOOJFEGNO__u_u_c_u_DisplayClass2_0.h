#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NABBMLGAIBK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EFMOOJFEGNO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162F9B90)
#define EFMOOJFEGNO_U_U_C_U_DISPLAYCLASS2_0_TRYCREATECUSTOMER_B_0_OFFSET UNITYSDK_OFFSET(0x162FAC50)
#define EFMOOJFEGNO_U_U_C_U_DISPLAYCLASS2_0_TRYCREATECUSTOMER_B_1_OFFSET UNITYSDK_OFFSET(0x162FADA0)

namespace offsets {
struct EFMOOJFEGNO__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81339u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_servedTalkTextID = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::size_t kField_customer = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x98u;
    static constexpr ::std::size_t kField_gameEntity = 0xA0u;
    static constexpr ::std::size_t kField_spawnRotation = 0xA8u;
    static constexpr ::std::size_t kField_spawnPosition = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F9B90u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCreateCustomer_b_u_0 = 0x162FAC50u;
    static constexpr ::std::uintptr_t kRva_u_u_TryCreateCustomer_b_u_1 = 0x162FADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFMOOJFEGNO__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 81339u;
#pragma pack(push, 1)
class EFMOOJFEGNO__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::String* servedTalkTextID; // 0x10
    ::LPHINGPIEAJ* entity; // 0x18
    ::NABBMLGAIBK customer; // 0x20
    ::EFMOOJFEGNO* u_u_4_u_this; // 0x98
    ::RPG::GameCore::GameEntity* gameEntity; // 0xA0
    ::UnityEngine::Quaternion spawnRotation; // 0xA8
    ::UnityEngine::Vector3 spawnPosition; // 0xB8
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryCreateCustomer_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_TryCreateCustomer_b_u_0 { static constexpr ::std::uintptr_t rva = 0x162FAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCreateCustomer>b__0"; using Fn = Fn_u_u_TryCreateCustomer_b_u_0; };
    ::System::Void u_u_TryCreateCustomer_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_U_U_C_U_DISPLAYCLASS2_0_TRYCREATECUSTOMER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_U_U_C_U_DISPLAYCLASS2_0_TRYCREATECUSTOMER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryCreateCustomer_b_u_1 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_u_u_TryCreateCustomer_b_u_1 { static constexpr ::std::uintptr_t rva = 0x162FADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryCreateCustomer>b__1"; using Fn = Fn_u_u_TryCreateCustomer_b_u_1; };
    ::System::Void u_u_TryCreateCustomer_b_u_1(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMOOJFEGNO_U_U_C_U_DISPLAYCLASS2_0_TRYCREATECUSTOMER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMOOJFEGNO_U_U_C_U_DISPLAYCLASS2_0_TRYCREATECUSTOMER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFMOOJFEGNO__u_u_c_u_DisplayClass2_0) == 0xC8, "EFMOOJFEGNO__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(EFMOOJFEGNO__u_u_c_u_DisplayClass2_0, servedTalkTextID) == 0x10, "EFMOOJFEGNO__u_u_c_u_DisplayClass2_0.servedTalkTextID offset mismatch");
static_assert(offsetof(EFMOOJFEGNO__u_u_c_u_DisplayClass2_0, entity) == 0x18, "EFMOOJFEGNO__u_u_c_u_DisplayClass2_0.entity offset mismatch");
static_assert(offsetof(EFMOOJFEGNO__u_u_c_u_DisplayClass2_0, customer) == 0x20, "EFMOOJFEGNO__u_u_c_u_DisplayClass2_0.customer offset mismatch");
static_assert(offsetof(EFMOOJFEGNO__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x98, "EFMOOJFEGNO__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EFMOOJFEGNO__u_u_c_u_DisplayClass2_0, gameEntity) == 0xA0, "EFMOOJFEGNO__u_u_c_u_DisplayClass2_0.gameEntity offset mismatch");
static_assert(offsetof(EFMOOJFEGNO__u_u_c_u_DisplayClass2_0, spawnRotation) == 0xA8, "EFMOOJFEGNO__u_u_c_u_DisplayClass2_0.spawnRotation offset mismatch");
static_assert(offsetof(EFMOOJFEGNO__u_u_c_u_DisplayClass2_0, spawnPosition) == 0xB8, "EFMOOJFEGNO__u_u_c_u_DisplayClass2_0.spawnPosition offset mismatch");
UNITYSDK_DIAG_POP
