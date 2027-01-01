#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeTierceRecordBase.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFSTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDBEAE70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFSTORY_GET_OBTAINEDSCORE_OFFSET UNITYSDK_OFFSET(0xDBEAE50)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFSTORY_SET_OBTAINEDSCORE_OFFSET UNITYSDK_OFFSET(0xDBEAE60)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceRecordOfStory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86924u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ObtainedScore_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBEAE70u;
    static constexpr ::std::uintptr_t kRva_get_ObtainedScore = 0xDBEAE50u;
    static constexpr ::std::uintptr_t kRva_set_ObtainedScore = 0xDBEAE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceRecordOfStory_TypeDefinitionIndex = 86924u;
#pragma pack(push, 1)
class ChallengeTierceRecordOfStory : public ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase {
public:
    ::System::Int32 m_ObtainedScore_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBEAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFSTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFSTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObtainedScore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObtainedScore { static constexpr ::std::uintptr_t rva = 0xDBEAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObtainedScore"; using Fn = Fn_get_ObtainedScore; };
    ::System::Int32 get_ObtainedScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFSTORY_GET_OBTAINEDSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFSTORY_GET_OBTAINEDSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObtainedScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ObtainedScore { static constexpr ::std::uintptr_t rva = 0xDBEAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObtainedScore"; using Fn = Fn_set_ObtainedScore; };
    ::System::Void set_ObtainedScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFSTORY_SET_OBTAINEDSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERECORDOFSTORY_SET_OBTAINEDSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceRecordOfStory) == 0x18, "ChallengeTierceRecordOfStory size mismatch");
static_assert(offsetof(ChallengeTierceRecordOfStory, m_ObtainedScore_k_u_BackingField) == 0x10, "ChallengeTierceRecordOfStory.m_ObtainedScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
