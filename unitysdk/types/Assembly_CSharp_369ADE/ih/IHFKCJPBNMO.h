#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHFKCJPBNMO_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xBD865A0)
#define IHFKCJPBNMO_JJGGKIHNBJA_OFFSET UNITYSDK_OFFSET(0xBD88D20)
#define IHFKCJPBNMO_FMJNCIEAEGG_OFFSET UNITYSDK_OFFSET(0xBD88DB0)
#define IHFKCJPBNMO_IBJMMJNFNLC_OFFSET UNITYSDK_OFFSET(0xBD88E80)
#define IHFKCJPBNMO_JJEKFAFOOIG_OFFSET UNITYSDK_OFFSET(0xBD88F50)

namespace offsets {
struct IHFKCJPBNMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70304u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xBD865A0u;
    static constexpr ::std::uintptr_t kRva_JJGGKIHNBJA = 0xBD88D20u;
    static constexpr ::std::uintptr_t kRva_FMJNCIEAEGG = 0xBD88DB0u;
    static constexpr ::std::uintptr_t kRva_IBJMMJNFNLC = 0xBD88E80u;
    static constexpr ::std::uintptr_t kRva_JJEKFAFOOIG = 0xBD88F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHFKCJPBNMO_TypeDefinitionIndex = 70304u;
#pragma pack(push, 1)
class IHFKCJPBNMO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::IHFKCJPBNMO__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HKKFFCBJOKM = ::Il2CppObject* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xBD865A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    static ::Il2CppObject* HKKFFCBJOKM(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFKCJPBNMO_HKKFFCBJOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFKCJPBNMO_HKKFFCBJOKM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJGGKIHNBJA = ::System::Boolean (*)(::RPG::GameCore::RogueSubMode, ::MKJBLEPELNC*, const ::MethodInfo*);
    struct Hook_JJGGKIHNBJA { static constexpr ::std::uintptr_t rva = 0xBD88D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGGKIHNBJA"; using Fn = Fn_JJGGKIHNBJA; };
    static ::System::Boolean JJGGKIHNBJA(::RPG::GameCore::RogueSubMode a1, ::MKJBLEPELNC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFKCJPBNMO_JJGGKIHNBJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueSubMode, ::MKJBLEPELNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFKCJPBNMO_JJGGKIHNBJA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FMJNCIEAEGG = ::LKENEGPBIEB* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_FMJNCIEAEGG { static constexpr ::std::uintptr_t rva = 0xBD88DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJNCIEAEGG"; using Fn = Fn_FMJNCIEAEGG; };
    static ::LKENEGPBIEB* FMJNCIEAEGG(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFKCJPBNMO_FMJNCIEAEGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LKENEGPBIEB* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFKCJPBNMO_FMJNCIEAEGG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBJMMJNFNLC = ::JMBHIPPPMPA* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_IBJMMJNFNLC { static constexpr ::std::uintptr_t rva = 0xBD88E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJMMJNFNLC"; using Fn = Fn_IBJMMJNFNLC; };
    static ::JMBHIPPPMPA* IBJMMJNFNLC(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFKCJPBNMO_IBJMMJNFNLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMBHIPPPMPA* (*)(::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFKCJPBNMO_IBJMMJNFNLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJEKFAFOOIG = ::Il2CppObject* (*)(::RPG::GameCore::RogueSubMode, ::DICEONDKEFF, const ::MethodInfo*);
    struct Hook_JJEKFAFOOIG { static constexpr ::std::uintptr_t rva = 0xBD88F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJEKFAFOOIG"; using Fn = Fn_JJEKFAFOOIG; };
    static ::Il2CppObject* JJEKFAFOOIG(::RPG::GameCore::RogueSubMode a1, ::DICEONDKEFF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHFKCJPBNMO_JJEKFAFOOIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::RogueSubMode, ::DICEONDKEFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHFKCJPBNMO_JJEKFAFOOIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHFKCJPBNMO) == 0x10, "IHFKCJPBNMO size mismatch");
UNITYSDK_DIAG_POP
