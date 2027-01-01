#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEGKHPCNFNC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF029E0)
#define OEGKHPCNFNC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCF029F0)

namespace offsets {
struct OEGKHPCNFNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82791u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCJEGGIJOGE = 0x10u;
    static constexpr ::std::size_t kField_KOIKHPOJMGA = 0x18u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF029E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCF029F0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEGKHPCNFNC_TypeDefinitionIndex = 82791u;
#pragma pack(push, 1)
class OEGKHPCNFNC : public ::Il2CppObject {
public:
    ::EMCFJMDEADI* PCJEGGIJOGE; // 0x10
    ::BPLOHGHJBDF* KOIKHPOJMGA; // 0x18
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EMCFJMDEADI*, ::BPLOHGHJBDF*, ::CAIHLOPFFLD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF029E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EMCFJMDEADI* a1, ::BPLOHGHJBDF* a2, ::CAIHLOPFFLD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGKHPCNFNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMCFJMDEADI*, ::BPLOHGHJBDF*, ::CAIHLOPFFLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGKHPCNFNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCF029F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEGKHPCNFNC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEGKHPCNFNC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEGKHPCNFNC) == 0x28, "OEGKHPCNFNC size mismatch");
static_assert(offsetof(OEGKHPCNFNC, PCJEGGIJOGE) == 0x10, "OEGKHPCNFNC.PCJEGGIJOGE offset mismatch");
static_assert(offsetof(OEGKHPCNFNC, KOIKHPOJMGA) == 0x18, "OEGKHPCNFNC.KOIKHPOJMGA offset mismatch");
static_assert(offsetof(OEGKHPCNFNC, LHKJODAIEAJ) == 0x20, "OEGKHPCNFNC.LHKJODAIEAJ offset mismatch");
UNITYSDK_DIAG_POP
