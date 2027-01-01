#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAROTBOOKMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6634C0)
#define RPG_CLIENT_TAROTBOOKMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF6634F0)
#define RPG_CLIENT_TAROTBOOKMODULE_U_U_C_GET_HASNEWSTORY_B_26_0_OFFSET UNITYSDK_OFFSET(0xF663500)
#define RPG_CLIENT_TAROTBOOKMODULE_U_U_C_GET_UNLOCKEDCHARACTERCOUNT_B_56_0_OFFSET UNITYSDK_OFFSET(0xF663580)
#define RPG_CLIENT_TAROTBOOKMODULE_U_U_C_CHECKCANTAKEREADREWARD_B_92_0_OFFSET UNITYSDK_OFFSET(0xF6635E0)
#define RPG_CLIENT_TAROTBOOKMODULE_U_U_C_INITINTERACTIONS_B_168_0_OFFSET UNITYSDK_OFFSET(0xF6636A0)

namespace RPG::Client {
namespace offsets {
struct TarotBookModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71216u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_0 = 0x21A40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x21A48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_168_0 = 0x21A50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_92_0 = 0x21A58u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x21A60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6634C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6634F0u;
    static constexpr ::std::uintptr_t kRva__get_HasNewStory_b_u_26_0 = 0xF663500u;
    static constexpr ::std::uintptr_t kRva__get_UnlockedCharacterCount_b_u_56_0 = 0xF663580u;
    static constexpr ::std::uintptr_t kRva_m_CheckCanTakeReadReward_b_u_92_0 = 0xF6635E0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitInteractions_b_u_168_0 = 0xF6636A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookModule__u_u_c_TypeDefinitionIndex = 71216u;
#pragma pack(push, 1)
class TarotBookModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_56_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TarotBookModule__u_u_c_TypeDefinitionIndex, 0x21A40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TarotBookModule__u_u_c_TypeDefinitionIndex, 0x21A48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_168_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TarotBookModule__u_u_c_TypeDefinitionIndex, 0x21A50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_92_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TarotBookModule__u_u_c_TypeDefinitionIndex, 0x21A58u));
    }
    [[nodiscard]] static ::RPG::Client::TarotBookModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TarotBookModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TarotBookModule__u_u_c_TypeDefinitionIndex, 0x21A60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6634C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6634F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HasNewStory_b_u_26_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_HasNewStory_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xF663500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HasNewStory>b__26_0"; using Fn = Fn__get_HasNewStory_b_u_26_0; };
    ::System::Boolean _get_HasNewStory_b_u_26_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMODULE_U_U_C_GET_HASNEWSTORY_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMODULE_U_U_C_GET_HASNEWSTORY_B_26_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_UnlockedCharacterCount_b_u_56_0 = ::System::Boolean (*)(void*, ::RPG::Client::TarotBookCharacter*, const ::MethodInfo*);
    struct Hook__get_UnlockedCharacterCount_b_u_56_0 { static constexpr ::std::uintptr_t rva = 0xF663580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_UnlockedCharacterCount>b__56_0"; using Fn = Fn__get_UnlockedCharacterCount_b_u_56_0; };
    ::System::Boolean _get_UnlockedCharacterCount_b_u_56_0(::RPG::Client::TarotBookCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMODULE_U_U_C_GET_UNLOCKEDCHARACTERCOUNT_B_56_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TarotBookCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMODULE_U_U_C_GET_UNLOCKEDCHARACTERCOUNT_B_56_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckCanTakeReadReward_b_u_92_0 = ::System::Boolean (*)(void*, ::RPG::Client::TarotBookReadReward*, const ::MethodInfo*);
    struct Hook_m_CheckCanTakeReadReward_b_u_92_0 { static constexpr ::std::uintptr_t rva = 0xF6635E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckCanTakeReadReward>b__92_0"; using Fn = Fn_m_CheckCanTakeReadReward_b_u_92_0; };
    ::System::Boolean m_CheckCanTakeReadReward_b_u_92_0(::RPG::Client::TarotBookReadReward* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMODULE_U_U_C_CHECKCANTAKEREADREWARD_B_92_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TarotBookReadReward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMODULE_U_U_C_CHECKCANTAKEREADREWARD_B_92_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitInteractions_b_u_168_0 = ::System::Int32 (*)(void*, ::RPG::Client::TarotBookInteraction*, ::RPG::Client::TarotBookInteraction*, const ::MethodInfo*);
    struct Hook_u_u_InitInteractions_b_u_168_0 { static constexpr ::std::uintptr_t rva = 0xF6636A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitInteractions>b__168_0"; using Fn = Fn_u_u_InitInteractions_b_u_168_0; };
    ::System::Int32 u_u_InitInteractions_b_u_168_0(::RPG::Client::TarotBookInteraction* a1, ::RPG::Client::TarotBookInteraction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKMODULE_U_U_C_INITINTERACTIONS_B_168_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TarotBookInteraction*, ::RPG::Client::TarotBookInteraction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKMODULE_U_U_C_INITINTERACTIONS_B_168_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookModule__u_u_c) == 0x10, "TarotBookModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
