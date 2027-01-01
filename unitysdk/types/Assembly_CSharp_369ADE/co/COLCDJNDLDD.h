#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define COLCDJNDLDD_CTOR_OFFSET UNITYSDK_OFFSET(0xF011600)
#define COLCDJNDLDD_CALCULATEVALUE_OFFSET UNITYSDK_OFFSET(0xF011760)

namespace offsets {
struct COLCDJNDLDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78699u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEHHIIEPDIK = 0x10u;
    static constexpr ::std::size_t kField_BFPOCEDAOMA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF011600u;
    static constexpr ::std::uintptr_t kRva_CalculateValue = 0xF011760u;
    static constexpr int kSlot_CalculateValue = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COLCDJNDLDD_TypeDefinitionIndex = 78699u;
#pragma pack(push, 1)
class COLCDJNDLDD : public ::Il2CppObject {
public:
    ::GHCECAKHKJP* OEHHIIEPDIK; // 0x10
    ::GHCECAKHKJP* BFPOCEDAOMA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF011600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveAvatarPropertyType a1, ::RPG::GameCore::IdleLiveAvatarPropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLCDJNDLDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLCDJNDLDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalculateValue = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CalculateValue { static constexpr ::std::uintptr_t rva = 0xF011760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CalculateValue"; using Fn = Fn_CalculateValue; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal CalculateValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLCDJNDLDD_CALCULATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLCDJNDLDD_CALCULATEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal CallVirtual_CalculateValue(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COLCDJNDLDD) == 0x20, "COLCDJNDLDD size mismatch");
static_assert(offsetof(COLCDJNDLDD, OEHHIIEPDIK) == 0x10, "COLCDJNDLDD.OEHHIIEPDIK offset mismatch");
static_assert(offsetof(COLCDJNDLDD, BFPOCEDAOMA) == 0x18, "COLCDJNDLDD.BFPOCEDAOMA offset mismatch");
UNITYSDK_DIAG_POP
