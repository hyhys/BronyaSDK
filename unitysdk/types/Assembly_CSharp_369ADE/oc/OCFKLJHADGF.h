#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterMeetEventSentence.h"

#define OCFKLJHADGF_CTOR_OFFSET UNITYSDK_OFFSET(0xCE7DEA0)
#define OCFKLJHADGF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE7DA10)
#define OCFKLJHADGF_JIDDIJBMOOD_OFFSET UNITYSDK_OFFSET(0xCE7E070)
#define OCFKLJHADGF_JKJPDCDIAEO_OFFSET UNITYSDK_OFFSET(0xCE7E0D0)

namespace offsets {
struct OCFKLJHADGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78733u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMJCDKAOOEC = 0x10u;
    static constexpr ::std::size_t kField_KKODODLJADN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE7DEA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE7DA10u;
    static constexpr ::std::uintptr_t kRva_JIDDIJBMOOD = 0xCE7E070u;
    static constexpr ::std::uintptr_t kRva_JKJPDCDIAEO = 0xCE7E0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCFKLJHADGF_TypeDefinitionIndex = 78733u;
#pragma pack(push, 1)
class OCFKLJHADGF : public ::Il2CppObject {
public:
    using u_u_c = ::OCFKLJHADGF__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::OCFKLJHADGF__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence>* KMJCDKAOOEC; // 0x10
    ::System::Int32 KKODODLJADN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE7DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFKLJHADGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFKLJHADGF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OCFKLJHADGF* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE7DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OCFKLJHADGF* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFKLJHADGF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCFKLJHADGF* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFKLJHADGF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JIDDIJBMOOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JIDDIJBMOOD { static constexpr ::std::uintptr_t rva = 0xCE7E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDDIJBMOOD"; using Fn = Fn_JIDDIJBMOOD; };
    ::System::Boolean JIDDIJBMOOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFKLJHADGF_JIDDIJBMOOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFKLJHADGF_JIDDIJBMOOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKJPDCDIAEO = ::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence (*)(void*, const ::MethodInfo*);
    struct Hook_JKJPDCDIAEO { static constexpr ::std::uintptr_t rva = 0xCE7E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJPDCDIAEO"; using Fn = Fn_JKJPDCDIAEO; };
    ::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence JKJPDCDIAEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFKLJHADGF_JKJPDCDIAEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::CharacterMeetEventSentence (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFKLJHADGF_JKJPDCDIAEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCFKLJHADGF) == 0x20, "OCFKLJHADGF size mismatch");
static_assert(offsetof(OCFKLJHADGF, KMJCDKAOOEC) == 0x10, "OCFKLJHADGF.KMJCDKAOOEC offset mismatch");
static_assert(offsetof(OCFKLJHADGF, KKODODLJADN) == 0x18, "OCFKLJHADGF.KKODODLJADN offset mismatch");
UNITYSDK_DIAG_POP
