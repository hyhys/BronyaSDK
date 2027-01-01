#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIFELGAAJOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC54F390)
#define BIFELGAAJOJ_FMDIFLLEHCJ_OFFSET UNITYSDK_OFFSET(0xC54F2D0)

namespace offsets {
struct BIFELGAAJOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC54F390u;
    static constexpr ::std::uintptr_t kRva_FMDIFLLEHCJ = 0xC54F2D0u;
    static constexpr int kSlot_FMDIFLLEHCJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIFELGAAJOJ_TypeDefinitionIndex = 71174u;
#pragma pack(push, 1)
class BIFELGAAJOJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC54F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIFELGAAJOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIFELGAAJOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMDIFLLEHCJ = ::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*);
    struct Hook_FMDIFLLEHCJ { static constexpr ::std::uintptr_t rva = 0xC54F2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FMDIFLLEHCJ"; using Fn = Fn_FMDIFLLEHCJ; };
    ::System::Void FMDIFLLEHCJ(::RPG::GameCore::OptionTalkInfo* a1, ::RPG::Client::TalkOptionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIFELGAAJOJ_FMDIFLLEHCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIFELGAAJOJ_FMDIFLLEHCJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FMDIFLLEHCJ(::RPG::GameCore::OptionTalkInfo* a1, ::RPG::Client::TalkOptionData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIFELGAAJOJ) == 0x10, "BIFELGAAJOJ size mismatch");
UNITYSDK_DIAG_POP
