#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFOEMHAGLDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC66FDA0)
#define LFOEMHAGLDO_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC66FF60)

namespace offsets {
struct LFOEMHAGLDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82798u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x10u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x18u;
    static constexpr ::std::size_t kField_LKNIHOLPBEP = 0x20u;
    static constexpr ::std::size_t kField_NGMKDJCMCAA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC66FDA0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC66FF60u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFOEMHAGLDO_TypeDefinitionIndex = 82798u;
#pragma pack(push, 1)
class LFOEMHAGLDO : public ::Il2CppObject {
public:
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x10
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
    ::Il2CppObject* LKNIHOLPBEP; // 0x20
    ::BPLOHGHJBDF* NGMKDJCMCAA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::BPLOHGHJBDF*, ::CAIHLOPFFLD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC66FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::ENGCILFEIDN* a2, ::BPLOHGHJBDF* a3, ::CAIHLOPFFLD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFOEMHAGLDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::BPLOHGHJBDF*, ::CAIHLOPFFLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFOEMHAGLDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC66FF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFOEMHAGLDO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFOEMHAGLDO_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFOEMHAGLDO) == 0x30, "LFOEMHAGLDO size mismatch");
static_assert(offsetof(LFOEMHAGLDO, LHKJODAIEAJ) == 0x10, "LFOEMHAGLDO.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(LFOEMHAGLDO, KDKAGOHPOOC) == 0x18, "LFOEMHAGLDO.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(LFOEMHAGLDO, LKNIHOLPBEP) == 0x20, "LFOEMHAGLDO.LKNIHOLPBEP offset mismatch");
static_assert(offsetof(LFOEMHAGLDO, NGMKDJCMCAA) == 0x28, "LFOEMHAGLDO.NGMKDJCMCAA offset mismatch");
UNITYSDK_DIAG_POP
