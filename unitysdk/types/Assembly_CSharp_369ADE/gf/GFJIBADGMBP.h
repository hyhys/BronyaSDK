#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFJIBADGMBP_CTOR_OFFSET UNITYSDK_OFFSET(0x174852B0)
#define GFJIBADGMBP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174852C0)

namespace offsets {
struct GFJIBADGMBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52147u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_ELJBNLDEIEG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174852B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174852C0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFJIBADGMBP_TypeDefinitionIndex = 52147u;
#pragma pack(push, 1)
class GFJIBADGMBP : public ::Il2CppObject {
public:
    ::BOJOBHMEEIH* GJALMBBNNOF; // 0x10
    ::Il2CppObject* ELJBNLDEIEG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BOJOBHMEEIH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174852B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BOJOBHMEEIH* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJIBADGMBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOJOBHMEEIH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJIBADGMBP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174852C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJIBADGMBP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJIBADGMBP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFJIBADGMBP) == 0x20, "GFJIBADGMBP size mismatch");
static_assert(offsetof(GFJIBADGMBP, GJALMBBNNOF) == 0x10, "GFJIBADGMBP.GJALMBBNNOF offset mismatch");
static_assert(offsetof(GFJIBADGMBP, ELJBNLDEIEG) == 0x18, "GFJIBADGMBP.ELJBNLDEIEG offset mismatch");
UNITYSDK_DIAG_POP
