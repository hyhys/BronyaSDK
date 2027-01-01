#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIKLMDELLJE_CTOR_OFFSET UNITYSDK_OFFSET(0xCC87DC0)
#define NIKLMDELLJE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCC87E80)

namespace offsets {
struct NIKLMDELLJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81596u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHODAAGLMJL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC87DC0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCC87E80u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIKLMDELLJE_TypeDefinitionIndex = 81596u;
#pragma pack(push, 1)
class NIKLMDELLJE : public ::Il2CppObject {
public:
    ::Il2CppObject* HHODAAGLMJL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC87DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIKLMDELLJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIKLMDELLJE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCC87E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIKLMDELLJE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIKLMDELLJE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIKLMDELLJE) == 0x18, "NIKLMDELLJE size mismatch");
static_assert(offsetof(NIKLMDELLJE, HHODAAGLMJL) == 0x10, "NIKLMDELLJE.HHODAAGLMJL offset mismatch");
UNITYSDK_DIAG_POP
