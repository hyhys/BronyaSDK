#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMDKMIJLJFH.h"

#define HEFJABFBIKH_CTOR_OFFSET UNITYSDK_OFFSET(0x177013C0)
#define HEFJABFBIKH_FOJGLOJGJBA_OFFSET UNITYSDK_OFFSET(0x177013D0)

namespace offsets {
struct HEFJABFBIKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81955u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177013C0u;
    static constexpr ::std::uintptr_t kRva_FOJGLOJGJBA = 0x177013D0u;
    static constexpr int kSlot_FOJGLOJGJBA = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEFJABFBIKH_TypeDefinitionIndex = 81955u;
#pragma pack(push, 1)
class HEFJABFBIKH : public ::HMDKMIJLJFH {
public:
    ::JBDOALOEMAB* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBDOALOEMAB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177013C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBDOALOEMAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFJABFBIKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBDOALOEMAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFJABFBIKH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOJGLOJGJBA = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelTalkNode*, const ::MethodInfo*);
    struct Hook_FOJGLOJGJBA { static constexpr ::std::uintptr_t rva = 0x177013D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "FOJGLOJGJBA"; using Fn = Fn_FOJGLOJGJBA; };
    ::System::Boolean FOJGLOJGJBA(::RPG::GameCore::ChimeraDuelTalkNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFJABFBIKH_FOJGLOJGJBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelTalkNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFJABFBIKH_FOJGLOJGJBA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FOJGLOJGJBA(::RPG::GameCore::ChimeraDuelTalkNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEFJABFBIKH) == 0x28, "HEFJABFBIKH size mismatch");
static_assert(offsetof(HEFJABFBIKH, EEFMDEHLLFI) == 0x20, "HEFJABFBIKH.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
