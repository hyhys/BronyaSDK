#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/oe/OEOFKECAJEB.h"

#define BDPDNAECJII_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E57B6E0)
#define BDPDNAECJII_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E57B720)
#define BDPDNAECJII_U_U_C_INITPLAYER_B_47_0_OFFSET UNITYSDK_OFFSET(0x1E57B730)
#define BDPDNAECJII_U_U_C_INITPLAYER_B_47_1_OFFSET UNITYSDK_OFFSET(0x1E57B7A0)
#define BDPDNAECJII_U_U_C_FILLPLAYERACHIEVEMENTLIST_B_68_0_OFFSET UNITYSDK_OFFSET(0x1E57B7F0)
#define BDPDNAECJII_U_U_C_GETACTIVESKILLINFOLIST_B_82_0_OFFSET UNITYSDK_OFFSET(0x1E57B810)

namespace offsets {
struct BDPDNAECJII__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38748u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_47_1 = 0x46BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_68_0 = 0x46BC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_47_0 = 0x46BD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_82_0 = 0x46BD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46BE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E57B6E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E57B720u;
    static constexpr ::std::uintptr_t kRva_u_u_InitPlayer_b_u_47_0 = 0x1E57B730u;
    static constexpr ::std::uintptr_t kRva_u_u_InitPlayer_b_u_47_1 = 0x1E57B7A0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillPlayerAchievementList_b_u_68_0 = 0x1E57B7F0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetActiveSkillInfoList_b_u_82_0 = 0x1E57B810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDPDNAECJII__u_u_c_TypeDefinitionIndex = 38748u;
#pragma pack(push, 1)
class BDPDNAECJII__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_47_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BDPDNAECJII__u_u_c_TypeDefinitionIndex, 0x46BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_68_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BDPDNAECJII__u_u_c_TypeDefinitionIndex, 0x46BC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_47_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BDPDNAECJII__u_u_c_TypeDefinitionIndex, 0x46BD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_82_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BDPDNAECJII__u_u_c_TypeDefinitionIndex, 0x46BD8u));
    }
    [[nodiscard]] static ::BDPDNAECJII__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BDPDNAECJII__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BDPDNAECJII__u_u_c_TypeDefinitionIndex, 0x46BE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E57B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E57B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitPlayer_b_u_47_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameComponentConfig*, const ::MethodInfo*);
    struct Hook_u_u_InitPlayer_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0x1E57B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitPlayer>b__47_0"; using Fn = Fn_u_u_InitPlayer_b_u_47_0; };
    ::System::Boolean u_u_InitPlayer_b_u_47_0(::RPG::GameCore::LittleGameComponentConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_INITPLAYER_B_47_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_INITPLAYER_B_47_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitPlayer_b_u_47_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameComponentConfig*, const ::MethodInfo*);
    struct Hook_u_u_InitPlayer_b_u_47_1 { static constexpr ::std::uintptr_t rva = 0x1E57B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitPlayer>b__47_1"; using Fn = Fn_u_u_InitPlayer_b_u_47_1; };
    ::System::Boolean u_u_InitPlayer_b_u_47_1(::RPG::GameCore::LittleGameComponentConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_INITPLAYER_B_47_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_INITPLAYER_B_47_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FillPlayerAchievementList_b_u_68_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_FillPlayerAchievementList_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0x1E57B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillPlayerAchievementList>b__68_0"; using Fn = Fn_u_u_FillPlayerAchievementList_b_u_68_0; };
    ::System::Int32 u_u_FillPlayerAchievementList_b_u_68_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_FILLPLAYERACHIEVEMENTLIST_B_68_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_FILLPLAYERACHIEVEMENTLIST_B_68_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_GetActiveSkillInfoList_b_u_82_0 = ::System::Int32 (*)(void*, ::OEOFKECAJEB, ::OEOFKECAJEB, const ::MethodInfo*);
    struct Hook_u_u_GetActiveSkillInfoList_b_u_82_0 { static constexpr ::std::uintptr_t rva = 0x1E57B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetActiveSkillInfoList>b__82_0"; using Fn = Fn_u_u_GetActiveSkillInfoList_b_u_82_0; };
    ::System::Int32 u_u_GetActiveSkillInfoList_b_u_82_0(::OEOFKECAJEB a1, ::OEOFKECAJEB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPDNAECJII_U_U_C_GETACTIVESKILLINFOLIST_B_82_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::OEOFKECAJEB, ::OEOFKECAJEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPDNAECJII_U_U_C_GETACTIVESKILLINFOLIST_B_82_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDPDNAECJII__u_u_c) == 0x10, "BDPDNAECJII__u_u_c size mismatch");
UNITYSDK_DIAG_POP
