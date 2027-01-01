#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBMABKBNOGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17978B00)
#define BBMABKBNOGJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17978BA0)

namespace offsets {
struct BBMABKBNOGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80527u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_GJMDKJKKCKE = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17978B00u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17978BA0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBMABKBNOGJ_TypeDefinitionIndex = 80527u;
#pragma pack(push, 1)
class BBMABKBNOGJ : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::Il2CppObject* GJMDKJKKCKE; // 0x18
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17978B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMABKBNOGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMABKBNOGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17978BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBMABKBNOGJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBMABKBNOGJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBMABKBNOGJ) == 0x28, "BBMABKBNOGJ size mismatch");
static_assert(offsetof(BBMABKBNOGJ, PDENFEFCAGN) == 0x10, "BBMABKBNOGJ.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BBMABKBNOGJ, GJMDKJKKCKE) == 0x18, "BBMABKBNOGJ.GJMDKJKKCKE offset mismatch");
static_assert(offsetof(BBMABKBNOGJ, EEFMDEHLLFI) == 0x20, "BBMABKBNOGJ.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
