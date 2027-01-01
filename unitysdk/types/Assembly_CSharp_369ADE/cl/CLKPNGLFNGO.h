#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMDKMIJLJFH.h"

#define CLKPNGLFNGO_CTOR_OFFSET UNITYSDK_OFFSET(0xED61B30)
#define CLKPNGLFNGO_DCAICGJHLPP_OFFSET UNITYSDK_OFFSET(0xED61B40)

namespace offsets {
struct CLKPNGLFNGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81942u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED61B30u;
    static constexpr ::std::uintptr_t kRva_DCAICGJHLPP = 0xED61B40u;
    static constexpr int kSlot_DCAICGJHLPP = 35;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLKPNGLFNGO_TypeDefinitionIndex = 81942u;
#pragma pack(push, 1)
class CLKPNGLFNGO : public ::HMDKMIJLJFH {
public:
    ::BIDINAPIGNA* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BIDINAPIGNA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED61B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BIDINAPIGNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKPNGLFNGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIDINAPIGNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKPNGLFNGO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCAICGJHLPP = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelAttackJumpTextNode*, const ::MethodInfo*);
    struct Hook_DCAICGJHLPP { static constexpr ::std::uintptr_t rva = 0xED61B40u; static constexpr int slot = 35; static constexpr ::std::string_view name = "DCAICGJHLPP"; using Fn = Fn_DCAICGJHLPP; };
    ::System::Boolean DCAICGJHLPP(::RPG::GameCore::ChimeraDuelAttackJumpTextNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKPNGLFNGO_DCAICGJHLPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelAttackJumpTextNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKPNGLFNGO_DCAICGJHLPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DCAICGJHLPP(::RPG::GameCore::ChimeraDuelAttackJumpTextNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLKPNGLFNGO) == 0x28, "CLKPNGLFNGO size mismatch");
static_assert(offsetof(CLKPNGLFNGO, EEFMDEHLLFI) == 0x20, "CLKPNGLFNGO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
