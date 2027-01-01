#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLJFIFKJCCE.h"

#define CLJFIFKJCCE_DJBILJOKFMG_CTOR_OFFSET UNITYSDK_OFFSET(0xED5C940)
#define CLJFIFKJCCE_DJBILJOKFMG_DCKGOAIJEFP_OFFSET UNITYSDK_OFFSET(0xED5C9A0)

namespace offsets {
struct CLJFIFKJCCE__DJBILJOKFMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71048u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHPKGNANJED = 0x10u;
    static constexpr ::std::size_t kField_IAADOLHKODN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED5C940u;
    static constexpr ::std::uintptr_t kRva_DCKGOAIJEFP = 0xED5C9A0u;
    static constexpr int kSlot_DCKGOAIJEFP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLJFIFKJCCE__DJBILJOKFMG_TypeDefinitionIndex = 71048u;
#pragma pack(push, 1)
class CLJFIFKJCCE__DJBILJOKFMG : public ::CLJFIFKJCCE {
public:
    ::RPG::Client::ScheduleModule* DHPKGNANJED; // 0x10
    ::System::UInt32 IAADOLHKODN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ScheduleModule*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED5C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ScheduleModule* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJFIFKJCCE_DJBILJOKFMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleModule*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJFIFKJCCE_DJBILJOKFMG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCKGOAIJEFP = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_DCKGOAIJEFP { static constexpr ::std::uintptr_t rva = 0xED5C9A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCKGOAIJEFP"; using Fn = Fn_DCKGOAIJEFP; };
    ::RPG::Client::ScheduleData* DCKGOAIJEFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLJFIFKJCCE_DJBILJOKFMG_DCKGOAIJEFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLJFIFKJCCE_DJBILJOKFMG_DCKGOAIJEFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_DCKGOAIJEFP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLJFIFKJCCE__DJBILJOKFMG) == 0x20, "CLJFIFKJCCE__DJBILJOKFMG size mismatch");
static_assert(offsetof(CLJFIFKJCCE__DJBILJOKFMG, DHPKGNANJED) == 0x10, "CLJFIFKJCCE__DJBILJOKFMG.DHPKGNANJED offset mismatch");
static_assert(offsetof(CLJFIFKJCCE__DJBILJOKFMG, IAADOLHKODN) == 0x18, "CLJFIFKJCCE__DJBILJOKFMG.IAADOLHKODN offset mismatch");
UNITYSDK_DIAG_POP
