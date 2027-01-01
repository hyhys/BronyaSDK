#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NHKPFIMPGPP_EPJLOENFPII_CTOR_OFFSET UNITYSDK_OFFSET(0xCC5BD40)
#define NHKPFIMPGPP_EPJLOENFPII_GET_PROBABILITY_OFFSET UNITYSDK_OFFSET(0xCC5BED0)
#define NHKPFIMPGPP_EPJLOENFPII_GET_STATETOPLAY_OFFSET UNITYSDK_OFFSET(0xCC5BEE0)
#define NHKPFIMPGPP_EPJLOENFPII_GET_BUBBLETEXT_OFFSET UNITYSDK_OFFSET(0xCC5BEF0)

namespace offsets {
struct NHKPFIMPGPP__EPJLOENFPII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78967u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateToPlay_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BubbleText_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Probability_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC5BD40u;
    static constexpr ::std::uintptr_t kRva_get_Probability = 0xCC5BED0u;
    static constexpr ::std::uintptr_t kRva_get_StateToPlay = 0xCC5BEE0u;
    static constexpr ::std::uintptr_t kRva_get_BubbleText = 0xCC5BEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHKPFIMPGPP__EPJLOENFPII_TypeDefinitionIndex = 78967u;
#pragma pack(push, 1)
class NHKPFIMPGPP__EPJLOENFPII : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* m_StateToPlay_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_BubbleText_k_u_BackingField; // 0x18
    ::System::Single m_Probability_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::Il2CppList<::System::String*>*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC5BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::Il2CppList<::System::String*>* a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPFIMPGPP_EPJLOENFPII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppList<::System::String*>*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPFIMPGPP_EPJLOENFPII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Probability = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Probability { static constexpr ::std::uintptr_t rva = 0xCC5BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Probability"; using Fn = Fn_get_Probability; };
    ::System::Single get_Probability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPFIMPGPP_EPJLOENFPII_GET_PROBABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPFIMPGPP_EPJLOENFPII_GET_PROBABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateToPlay = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateToPlay { static constexpr ::std::uintptr_t rva = 0xCC5BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateToPlay"; using Fn = Fn_get_StateToPlay; };
    ::Il2CppList<::System::String*>* get_StateToPlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPFIMPGPP_EPJLOENFPII_GET_STATETOPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPFIMPGPP_EPJLOENFPII_GET_STATETOPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BubbleText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleText { static constexpr ::std::uintptr_t rva = 0xCC5BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleText"; using Fn = Fn_get_BubbleText; };
    ::RPG::Client::TextID get_BubbleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPFIMPGPP_EPJLOENFPII_GET_BUBBLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPFIMPGPP_EPJLOENFPII_GET_BUBBLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHKPFIMPGPP__EPJLOENFPII) == 0x30, "NHKPFIMPGPP__EPJLOENFPII size mismatch");
static_assert(offsetof(NHKPFIMPGPP__EPJLOENFPII, m_StateToPlay_k_u_BackingField) == 0x10, "NHKPFIMPGPP__EPJLOENFPII.m_StateToPlay_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKPFIMPGPP__EPJLOENFPII, m_BubbleText_k_u_BackingField) == 0x18, "NHKPFIMPGPP__EPJLOENFPII.m_BubbleText_k_u_BackingField offset mismatch");
static_assert(offsetof(NHKPFIMPGPP__EPJLOENFPII, m_Probability_k_u_BackingField) == 0x28, "NHKPFIMPGPP__EPJLOENFPII.m_Probability_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
