#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APJEBNFAACM_CTOR_OFFSET UNITYSDK_OFFSET(0x17692620)
#define APJEBNFAACM_FMDIFLLEHCJ_OFFSET UNITYSDK_OFFSET(0x176923B0)
#define APJEBNFAACM_CBLIONHHJBO_OFFSET UNITYSDK_OFFSET(0x176924A0)

namespace offsets {
struct APJEBNFAACM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17692620u;
    static constexpr ::std::uintptr_t kRva_FMDIFLLEHCJ = 0x176923B0u;
    static constexpr int kSlot_FMDIFLLEHCJ = 4;
    static constexpr ::std::uintptr_t kRva_CBLIONHHJBO = 0x176924A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APJEBNFAACM_TypeDefinitionIndex = 71173u;
#pragma pack(push, 1)
class APJEBNFAACM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17692620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJEBNFAACM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJEBNFAACM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMDIFLLEHCJ = ::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*);
    struct Hook_FMDIFLLEHCJ { static constexpr ::std::uintptr_t rva = 0x176923B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FMDIFLLEHCJ"; using Fn = Fn_FMDIFLLEHCJ; };
    ::System::Void FMDIFLLEHCJ(::RPG::GameCore::OptionTalkInfo* a1, ::RPG::Client::TalkOptionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJEBNFAACM_FMDIFLLEHCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJEBNFAACM_FMDIFLLEHCJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FMDIFLLEHCJ(::RPG::GameCore::OptionTalkInfo* a1, ::RPG::Client::TalkOptionData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CBLIONHHJBO = ::System::Boolean (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*);
    struct Hook_CBLIONHHJBO { static constexpr ::std::uintptr_t rva = 0x176924A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBLIONHHJBO"; using Fn = Fn_CBLIONHHJBO; };
    ::System::Boolean CBLIONHHJBO(::RPG::GameCore::OptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APJEBNFAACM_CBLIONHHJBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APJEBNFAACM_CBLIONHHJBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APJEBNFAACM) == 0x10, "APJEBNFAACM size mismatch");
UNITYSDK_DIAG_POP
