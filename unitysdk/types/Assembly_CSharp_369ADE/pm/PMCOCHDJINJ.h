#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtLifeBindingType.h"

#define PMCOCHDJINJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD4709E0)
#define PMCOCHDJINJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xD470990)

namespace offsets {
struct PMCOCHDJINJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56411u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHOFPMKEKGG = 0x10u;
    static constexpr ::std::size_t kField_NEEOLLJLEGA = 0x18u;
    static constexpr ::std::size_t kField_PPPOGKPOPBA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4709E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD470990u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMCOCHDJINJ_TypeDefinitionIndex = 56411u;
#pragma pack(push, 1)
class PMCOCHDJINJ : public ::Il2CppObject {
public:
    ::DJFOGDKHPKO* CHOFPMKEKGG; // 0x10
    ::Il2CppObject* NEEOLLJLEGA; // 0x18
    ::RPG::GameCore::RtLifeBindingType PPPOGKPOPBA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4709E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCOCHDJINJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCOCHDJINJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD470990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCOCHDJINJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCOCHDJINJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMCOCHDJINJ) == 0x28, "PMCOCHDJINJ size mismatch");
static_assert(offsetof(PMCOCHDJINJ, CHOFPMKEKGG) == 0x10, "PMCOCHDJINJ.CHOFPMKEKGG offset mismatch");
static_assert(offsetof(PMCOCHDJINJ, NEEOLLJLEGA) == 0x18, "PMCOCHDJINJ.NEEOLLJLEGA offset mismatch");
static_assert(offsetof(PMCOCHDJINJ, PPPOGKPOPBA) == 0x20, "PMCOCHDJINJ.PPPOGKPOPBA offset mismatch");
UNITYSDK_DIAG_POP
