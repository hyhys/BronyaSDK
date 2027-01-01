#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEODPILAKEI_CTOR_OFFSET UNITYSDK_OFFSET(0xD324AF0)
#define PEODPILAKEI_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD324D40)

namespace offsets {
struct PEODPILAKEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81612u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_MHAEBFAEFCG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD324AF0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD324D40u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEODPILAKEI_TypeDefinitionIndex = 81612u;
#pragma pack(push, 1)
class PEODPILAKEI : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::Il2CppObject* MHAEBFAEFCG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD324AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEODPILAKEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEODPILAKEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD324D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEODPILAKEI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEODPILAKEI_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEODPILAKEI) == 0x20, "PEODPILAKEI size mismatch");
static_assert(offsetof(PEODPILAKEI, PDENFEFCAGN) == 0x10, "PEODPILAKEI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PEODPILAKEI, MHAEBFAEFCG) == 0x18, "PEODPILAKEI.MHAEBFAEFCG offset mismatch");
UNITYSDK_DIAG_POP
