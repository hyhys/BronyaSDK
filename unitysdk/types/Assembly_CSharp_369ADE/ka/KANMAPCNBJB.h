#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KANMAPCNBJB_CTOR_OFFSET UNITYSDK_OFFSET(0xC24A540)
#define KANMAPCNBJB_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC24A570)
#define KANMAPCNBJB_HECCKKKHKBN_OFFSET UNITYSDK_OFFSET(0xC24A930)

namespace offsets {
struct KANMAPCNBJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC24A540u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC24A570u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_HECCKKKHKBN = 0xC24A930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KANMAPCNBJB_TypeDefinitionIndex = 56859u;
#pragma pack(push, 1)
class KANMAPCNBJB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareSkillBPChangePreview*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC24A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCompareSkillBPChangePreview* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANMAPCNBJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareSkillBPChangePreview*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANMAPCNBJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC24A570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANMAPCNBJB_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANMAPCNBJB_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HECCKKKHKBN = ::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::SkillCharacterComponent*, const ::MethodInfo*);
    struct Hook_HECCKKKHKBN { static constexpr ::std::uintptr_t rva = 0xC24A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECCKKKHKBN"; using Fn = Fn_HECCKKKHKBN; };
    ::RPG::GameCore::SkillData* HECCKKKHKBN(::RPG::GameCore::SkillCharacterComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KANMAPCNBJB_HECCKKKHKBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::RPG::GameCore::SkillCharacterComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KANMAPCNBJB_HECCKKKHKBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
