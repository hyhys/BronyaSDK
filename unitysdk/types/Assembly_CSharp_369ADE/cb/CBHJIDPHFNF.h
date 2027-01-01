#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLHKIHBFB.h"

#define CBHJIDPHFNF_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C4750)
#define CBHJIDPHFNF_CLEAR_OFFSET UNITYSDK_OFFSET(0xD7C46C0)

namespace offsets {
struct CBHJIDPHFNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82113u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HADMOPFHPPF = 0x28u;
    static constexpr ::std::size_t kField_KFNEAFKEFJC = 0x30u;
    static constexpr ::std::size_t kField_PHHMFBDDAHK = 0x38u;
    static constexpr ::std::size_t kField_PMIPHKEANNP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7C4750u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD7C46C0u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBHJIDPHFNF_TypeDefinitionIndex = 82113u;
#pragma pack(push, 1)
class CBHJIDPHFNF : public ::IAJLHKIHBFB {
public:
    ::UnityEngine::Transform* HADMOPFHPPF; // 0x28
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession* KFNEAFKEFJC; // 0x30
    ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow* PHHMFBDDAHK; // 0x38
    ::System::Int32 PMIPHKEANNP; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7C4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJIDPHFNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJIDPHFNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD7C46C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJIDPHFNF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJIDPHFNF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBHJIDPHFNF) == 0x48, "CBHJIDPHFNF size mismatch");
static_assert(offsetof(CBHJIDPHFNF, HADMOPFHPPF) == 0x28, "CBHJIDPHFNF.HADMOPFHPPF offset mismatch");
static_assert(offsetof(CBHJIDPHFNF, KFNEAFKEFJC) == 0x30, "CBHJIDPHFNF.KFNEAFKEFJC offset mismatch");
static_assert(offsetof(CBHJIDPHFNF, PHHMFBDDAHK) == 0x38, "CBHJIDPHFNF.PHHMFBDDAHK offset mismatch");
static_assert(offsetof(CBHJIDPHFNF, PMIPHKEANNP) == 0x40, "CBHJIDPHFNF.PMIPHKEANNP offset mismatch");
UNITYSDK_DIAG_POP
