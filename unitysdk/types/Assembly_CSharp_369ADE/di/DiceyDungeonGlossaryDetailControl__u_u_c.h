#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDF4B340)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4B380)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_BINDING_B_3_0_OFFSET UNITYSDK_OFFSET(0xDF4B390)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_BINDING_B_3_1_OFFSET UNITYSDK_OFFSET(0xDF4B3B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_BINDING_B_3_2_OFFSET UNITYSDK_OFFSET(0xDF4B3D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_POPULATING_B_4_0_OFFSET UNITYSDK_OFFSET(0xDF4B3F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_POPULATING_B_4_1_OFFSET UNITYSDK_OFFSET(0xDF4B400)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGlossaryDetailControl__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_1 = 0x32840u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x32848u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x32850u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x32858u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_2 = 0x32860u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x32868u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDF4B340u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF4B380u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_0 = 0xDF4B390u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_1 = 0xDF4B3B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_3_2 = 0xDF4B3D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_4_0 = 0xDF4B3F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_4_1 = 0xDF4B400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGlossaryDetailControl__u_u_c_TypeDefinitionIndex = 86425u;
#pragma pack(push, 1)
class DiceyDungeonGlossaryDetailControl__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonGlossaryDetailControl__u_u_c_TypeDefinitionIndex, 0x32840u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonGlossaryDetailControl__u_u_c_TypeDefinitionIndex, 0x32848u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonGlossaryDetailControl__u_u_c_TypeDefinitionIndex, 0x32850u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonGlossaryDetailControl__u_u_c_TypeDefinitionIndex, 0x32858u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonGlossaryDetailControl__u_u_c_TypeDefinitionIndex, 0x32860u));
    }
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::DiceyDungeonGlossaryDetailControl__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonGlossaryDetailControl__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonGlossaryDetailControl__u_u_c_TypeDefinitionIndex, 0x32868u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDF4B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF4B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_0 = ::Il2CppObject* (*)(void*, ::ACCBJKPKAJL*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDF4B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_0"; using Fn = Fn_u_u_Binding_b_u_3_0; };
    ::Il2CppObject* u_u_Binding_b_u_3_0(::ACCBJKPKAJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_BINDING_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ACCBJKPKAJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_BINDING_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_1 = ::Il2CppObject* (*)(void*, ::ACCBJKPKAJL*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xDF4B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_1"; using Fn = Fn_u_u_Binding_b_u_3_1; };
    ::Il2CppObject* u_u_Binding_b_u_3_1(::ACCBJKPKAJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_BINDING_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ACCBJKPKAJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_BINDING_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Binding_b_u_3_2 = ::Il2CppObject* (*)(void*, ::ACCBJKPKAJL*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xDF4B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__3_2"; using Fn = Fn_u_u_Binding_b_u_3_2; };
    ::Il2CppObject* u_u_Binding_b_u_3_2(::ACCBJKPKAJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_BINDING_B_3_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ACCBJKPKAJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_BINDING_B_3_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_4_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDF4B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__4_0"; using Fn = Fn_u_u_Populating_b_u_4_0; };
    ::System::Boolean u_u_Populating_b_u_4_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_POPULATING_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_POPULATING_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_4_1 = ::Il2CppObject* (*)(void*, ::ACCBJKPKAJL*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xDF4B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__4_1"; using Fn = Fn_u_u_Populating_b_u_4_1; };
    ::Il2CppObject* u_u_Populating_b_u_4_1(::ACCBJKPKAJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_POPULATING_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ACCBJKPKAJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGLOSSARYDETAILCONTROL_U_U_C_POPULATING_B_4_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGlossaryDetailControl__u_u_c) == 0x10, "DiceyDungeonGlossaryDetailControl__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
