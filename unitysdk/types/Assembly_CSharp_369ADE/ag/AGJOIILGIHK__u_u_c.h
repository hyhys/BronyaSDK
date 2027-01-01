#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGJOIILGIHK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF571B10)
#define AGJOIILGIHK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF571B50)
#define AGJOIILGIHK_U_U_C_REFRESHCHATMESSAGEDATALIST_B_1_0_OFFSET UNITYSDK_OFFSET(0xF571B60)
#define AGJOIILGIHK_U_U_C_REFRESHCHATMESSAGEDATALIST_B_1_1_OFFSET UNITYSDK_OFFSET(0xF571BA0)
#define AGJOIILGIHK_U_U_C_GETPLAYERINDEX_B_21_0_OFFSET UNITYSDK_OFFSET(0xF571D30)

namespace offsets {
struct AGJOIILGIHK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69538u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0x28660u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x28668u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x28670u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x28678u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF571B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF571B50u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshChatMessageDataList_b_u_1_0 = 0xF571B60u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshChatMessageDataList_b_u_1_1 = 0xF571BA0u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerIndex_b_u_21_0 = 0xF571D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGJOIILGIHK__u_u_c_TypeDefinitionIndex = 69538u;
#pragma pack(push, 1)
class AGJOIILGIHK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGJOIILGIHK__u_u_c_TypeDefinitionIndex, 0x28660u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGJOIILGIHK__u_u_c_TypeDefinitionIndex, 0x28668u));
    }
    [[nodiscard]] static ::AGJOIILGIHK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::AGJOIILGIHK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AGJOIILGIHK__u_u_c_TypeDefinitionIndex, 0x28670u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGJOIILGIHK__u_u_c_TypeDefinitionIndex, 0x28678u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF571B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF571B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshChatMessageDataList_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::Client::ChatMessageData*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_u_u_RefreshChatMessageDataList_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xF571B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshChatMessageDataList>b__1_0"; using Fn = Fn_u_u_RefreshChatMessageDataList_b_u_1_0; };
    ::System::Int32 u_u_RefreshChatMessageDataList_b_u_1_0(::RPG::Client::ChatMessageData* a1, ::RPG::Client::ChatMessageData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_U_U_C_REFRESHCHATMESSAGEDATALIST_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChatMessageData*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_U_U_C_REFRESHCHATMESSAGEDATALIST_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_RefreshChatMessageDataList_b_u_1_1 = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_u_u_RefreshChatMessageDataList_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xF571BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshChatMessageDataList>b__1_1"; using Fn = Fn_u_u_RefreshChatMessageDataList_b_u_1_1; };
    ::System::Boolean u_u_RefreshChatMessageDataList_b_u_1_1(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_U_U_C_REFRESHCHATMESSAGEDATALIST_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_U_U_C_REFRESHCHATMESSAGEDATALIST_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPlayerIndex_b_u_21_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetPlayerIndex_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xF571D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPlayerIndex>b__21_0"; using Fn = Fn_m_GetPlayerIndex_b_u_21_0; };
    ::System::Int32 m_GetPlayerIndex_b_u_21_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGJOIILGIHK_U_U_C_GETPLAYERINDEX_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGJOIILGIHK_U_U_C_GETPLAYERINDEX_B_21_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGJOIILGIHK__u_u_c) == 0x10, "AGJOIILGIHK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
