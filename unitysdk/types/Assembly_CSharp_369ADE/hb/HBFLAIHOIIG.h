#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBFLAIHOIIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17665B10)
#define HBFLAIHOIIG_PJJOMKDAGLN_OFFSET UNITYSDK_OFFSET(0x17665B20)

namespace offsets {
struct HBFLAIHOIIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81337u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17665B10u;
    static constexpr ::std::uintptr_t kRva_PJJOMKDAGLN = 0x17665B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFLAIHOIIG_TypeDefinitionIndex = 81337u;
#pragma pack(push, 1)
class HBFLAIHOIIG : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17665B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFLAIHOIIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFLAIHOIIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJJOMKDAGLN = ::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_PJJOMKDAGLN { static constexpr ::std::uintptr_t rva = 0x17665B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJJOMKDAGLN"; using Fn = Fn_PJJOMKDAGLN; };
    ::LPHINGPIEAJ* PJJOMKDAGLN(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFLAIHOIIG_PJJOMKDAGLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFLAIHOIIG_PJJOMKDAGLN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFLAIHOIIG) == 0x20, "HBFLAIHOIIG size mismatch");
static_assert(offsetof(HBFLAIHOIIG, EEFMDEHLLFI) == 0x10, "HBFLAIHOIIG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(HBFLAIHOIIG, PDENFEFCAGN) == 0x18, "HBFLAIHOIIG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
