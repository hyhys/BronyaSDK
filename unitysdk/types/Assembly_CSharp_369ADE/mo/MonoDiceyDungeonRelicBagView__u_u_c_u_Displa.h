#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC3E60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_PLAYMIRACLEHINTASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xDFC3E70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_PLAYMIRACLEHINTASYNC_B_1_OFFSET UNITYSDK_OFFSET(0xDFC3E90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_PLAYMIRACLEHINTASYNC_B_2_OFFSET UNITYSDK_OFFSET(0xDFC3F40)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86308u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_slot = 0x10u;
    static constexpr ::std::size_t kField_completion = 0x18u;
    static constexpr ::std::size_t kField_miracleID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFC3E60u;
    static constexpr ::std::uintptr_t kRva_m_PlayMiracleHintAsync_b_u_0 = 0xDFC3E70u;
    static constexpr ::std::uintptr_t kRva_m_PlayMiracleHintAsync_b_u_1 = 0xDFC3E90u;
    static constexpr ::std::uintptr_t kRva_m_PlayMiracleHintAsync_b_u_2 = 0xDFC3F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 86308u;
#pragma pack(push, 1)
class MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot* slot; // 0x10
    ::Il2CppObject* completion; // 0x18
    ::System::UInt32 miracleID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFC3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayMiracleHintAsync_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, const ::MethodInfo*);
    struct Hook_m_PlayMiracleHintAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDFC3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayMiracleHintAsync>b__0"; using Fn = Fn_m_PlayMiracleHintAsync_b_u_0; };
    ::System::Boolean m_PlayMiracleHintAsync_b_u_0(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_PLAYMIRACLEHINTASYNC_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_PLAYMIRACLEHINTASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayMiracleHintAsync_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayMiracleHintAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDFC3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayMiracleHintAsync>b__1"; using Fn = Fn_m_PlayMiracleHintAsync_b_u_1; };
    ::System::Void m_PlayMiracleHintAsync_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_PLAYMIRACLEHINTASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_PLAYMIRACLEHINTASYNC_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayMiracleHintAsync_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayMiracleHintAsync_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDFC3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayMiracleHintAsync>b__2"; using Fn = Fn_m_PlayMiracleHintAsync_b_u_2; };
    ::System::Void m_PlayMiracleHintAsync_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_PLAYMIRACLEHINTASYNC_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_U_U_C_U_DISPLAYCLASS0_0_PLAYMIRACLEHINTASYNC_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0) == 0x28, "MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0, slot) == 0x10, "MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0.slot offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0, completion) == 0x18, "MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0.completion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0, miracleID) == 0x20, "MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0.miracleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
