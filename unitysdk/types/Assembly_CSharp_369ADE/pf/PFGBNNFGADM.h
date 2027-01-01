#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFGBNNFGADM_CTOR_OFFSET UNITYSDK_OFFSET(0xD341760)
#define PFGBNNFGADM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD341770)

namespace offsets {
struct PFGBNNFGADM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82790u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMGIMNLPHJM = 0x10u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD341760u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD341770u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFGBNNFGADM_TypeDefinitionIndex = 82790u;
#pragma pack(push, 1)
class PFGBNNFGADM : public ::Il2CppObject {
public:
    ::KBFDINGNAHH* HMGIMNLPHJM; // 0x10
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ENGCILFEIDN*, ::KBFDINGNAHH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD341760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ENGCILFEIDN* a1, ::KBFDINGNAHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGBNNFGADM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGCILFEIDN*, ::KBFDINGNAHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGBNNFGADM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD341770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGBNNFGADM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGBNNFGADM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFGBNNFGADM) == 0x20, "PFGBNNFGADM size mismatch");
static_assert(offsetof(PFGBNNFGADM, HMGIMNLPHJM) == 0x10, "PFGBNNFGADM.HMGIMNLPHJM offset mismatch");
static_assert(offsetof(PFGBNNFGADM, KDKAGOHPOOC) == 0x18, "PFGBNNFGADM.KDKAGOHPOOC offset mismatch");
UNITYSDK_DIAG_POP
