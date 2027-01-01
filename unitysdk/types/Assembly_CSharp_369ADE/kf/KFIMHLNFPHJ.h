#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHODJENKHNE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mn/MNHBKGOGEIA.h"

#define KFIMHLNFPHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC330CC0)
#define KFIMHLNFPHJ_HDMBIMBAKFB_OFFSET UNITYSDK_OFFSET(0xC330BE0)

namespace offsets {
struct KFIMHLNFPHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC330CC0u;
    static constexpr ::std::uintptr_t kRva_HDMBIMBAKFB = 0xC330BE0u;
    static constexpr int kSlot_HDMBIMBAKFB = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIMHLNFPHJ_TypeDefinitionIndex = 67335u;
#pragma pack(push, 1)
class KFIMHLNFPHJ : public ::GHODJENKHNE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC330CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIMHLNFPHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIMHLNFPHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDMBIMBAKFB = ::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_HDMBIMBAKFB { static constexpr ::std::uintptr_t rva = 0xC330BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HDMBIMBAKFB"; using Fn = Fn_HDMBIMBAKFB; };
    ::System::Void HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFIMHLNFPHJ_HDMBIMBAKFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFIMHLNFPHJ_HDMBIMBAKFB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFIMHLNFPHJ) == 0x10, "KFIMHLNFPHJ size mismatch");
UNITYSDK_DIAG_POP
