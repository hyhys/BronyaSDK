#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBHIBCPPIEG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7D660)
#define JBHIBCPPIEG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBF7D7C0)

namespace offsets {
struct JBHIBCPPIEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82786u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKNIHOLPBEP = 0x10u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x18u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7D660u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBF7D7C0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBHIBCPPIEG_TypeDefinitionIndex = 82786u;
#pragma pack(push, 1)
class JBHIBCPPIEG : public ::Il2CppObject {
public:
    ::Il2CppObject* LKNIHOLPBEP; // 0x10
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::CAIHLOPFFLD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::ENGCILFEIDN* a2, ::CAIHLOPFFLD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHIBCPPIEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::CAIHLOPFFLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHIBCPPIEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBF7D7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHIBCPPIEG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHIBCPPIEG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBHIBCPPIEG) == 0x28, "JBHIBCPPIEG size mismatch");
static_assert(offsetof(JBHIBCPPIEG, LKNIHOLPBEP) == 0x10, "JBHIBCPPIEG.LKNIHOLPBEP offset mismatch");
static_assert(offsetof(JBHIBCPPIEG, KDKAGOHPOOC) == 0x18, "JBHIBCPPIEG.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(JBHIBCPPIEG, LHKJODAIEAJ) == 0x20, "JBHIBCPPIEG.LHKJODAIEAJ offset mismatch");
UNITYSDK_DIAG_POP
