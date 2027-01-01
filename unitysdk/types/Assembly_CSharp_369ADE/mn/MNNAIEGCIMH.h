#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNNAIEGCIMH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6D6B0)
#define MNNAIEGCIMH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCA6D700)

namespace offsets {
struct MNNAIEGCIMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64319u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCANCCINJDP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA6D6B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCA6D700u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNNAIEGCIMH_TypeDefinitionIndex = 64319u;
#pragma pack(push, 1)
class MNNAIEGCIMH : public ::Il2CppObject {
public:
    ::PCBNKBFHCMO* NCANCCINJDP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PCBNKBFHCMO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA6D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PCBNKBFHCMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNAIEGCIMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCBNKBFHCMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNAIEGCIMH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::IActivityQuestRewardTabGroupInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCA6D700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::IActivityQuestRewardTabGroupInfo* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNNAIEGCIMH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IActivityQuestRewardTabGroupInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNNAIEGCIMH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::IActivityQuestRewardTabGroupInfo* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::IActivityQuestRewardTabGroupInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNNAIEGCIMH) == 0x18, "MNNAIEGCIMH size mismatch");
static_assert(offsetof(MNNAIEGCIMH, NCANCCINJDP) == 0x10, "MNNAIEGCIMH.NCANCCINJDP offset mismatch");
UNITYSDK_DIAG_POP
