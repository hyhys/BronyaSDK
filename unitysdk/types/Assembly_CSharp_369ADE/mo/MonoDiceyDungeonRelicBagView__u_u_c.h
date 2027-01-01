#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFC3DE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC3E20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_GET_CANSHOW_B_26_0_OFFSET UNITYSDK_OFFSET(0xDFC3E30)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonRelicBagView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86307u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x3BCB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3BCB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDFC3DE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFC3E20u;
    static constexpr ::std::uintptr_t kRva__get_u_CanShow_b_u_26_0 = 0xDFC3E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonRelicBagView__u_u_c_TypeDefinitionIndex = 86307u;
#pragma pack(push, 1)
class MonoDiceyDungeonRelicBagView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonRelicBagView__u_u_c_TypeDefinitionIndex, 0x3BCB0u));
    }
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonRelicBagView__u_u_c_TypeDefinitionIndex, 0x3BCB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDFC3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFC3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_CanShow_b_u_26_0 = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, const ::MethodInfo*);
    struct Hook__get_u_CanShow_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xDFC3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__CanShow>b__26_0"; using Fn = Fn__get_u_CanShow_b_u_26_0; };
    ::System::Boolean _get_u_CanShow_b_u_26_0(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_GET_CANSHOW_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_GET_CANSHOW_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonRelicBagView__u_u_c) == 0x10, "MonoDiceyDungeonRelicBagView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
