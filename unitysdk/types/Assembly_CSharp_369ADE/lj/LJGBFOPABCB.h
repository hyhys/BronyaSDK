#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJGBFOPABCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC714D90)
#define LJGBFOPABCB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC714D00)
#define LJGBFOPABCB_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC714DA0)

namespace offsets {
struct LJGBFOPABCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74955u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKGLNFBMHOG = 0x10u;
    static constexpr ::std::size_t kField_JAJEFDODIIM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC714D90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC714D00u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC714DA0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJGBFOPABCB_TypeDefinitionIndex = 74955u;
#pragma pack(push, 1)
class LJGBFOPABCB : public ::Il2CppObject {
public:
    ::System::UInt32 LKGLNFBMHOG; // 0x10
    ::System::Boolean JAJEFDODIIM; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC714D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGBFOPABCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGBFOPABCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LJGBFOPABCB* (*)(::RPG::GameCore::BossInfoBarCustomizedTutorialConfig*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC714D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LJGBFOPABCB* BPLPBPMEODA(::RPG::GameCore::BossInfoBarCustomizedTutorialConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGBFOPABCB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJGBFOPABCB* (*)(::RPG::GameCore::BossInfoBarCustomizedTutorialConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGBFOPABCB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC714DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGBFOPABCB_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGBFOPABCB_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJGBFOPABCB) == 0x18, "LJGBFOPABCB size mismatch");
static_assert(offsetof(LJGBFOPABCB, LKGLNFBMHOG) == 0x10, "LJGBFOPABCB.LKGLNFBMHOG offset mismatch");
static_assert(offsetof(LJGBFOPABCB, JAJEFDODIIM) == 0x14, "LJGBFOPABCB.JAJEFDODIIM offset mismatch");
UNITYSDK_DIAG_POP
