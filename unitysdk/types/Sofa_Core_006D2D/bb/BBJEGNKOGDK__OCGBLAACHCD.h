#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBJEGNKOGDK_OCGBLAACHCD_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE9850)
#define BBJEGNKOGDK_OCGBLAACHCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DEBA50)

namespace offsets {
struct BBJEGNKOGDK__OCGBLAACHCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46039u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICEKACALDNL = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_FBAGIJDJHIB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DE9850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20DEBA50u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBJEGNKOGDK__OCGBLAACHCD_TypeDefinitionIndex = 46039u;
#pragma pack(push, 1)
class BBJEGNKOGDK__OCGBLAACHCD : public ::Il2CppObject {
public:
    ::System::IDisposable* ICEKACALDNL; // 0x10
    ::BBJEGNKOGDK__CFHCHDEOMDC* EEFMDEHLLFI; // 0x18
    ::BBJEGNKOGDK* FBAGIJDJHIB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BBJEGNKOGDK*, ::BBJEGNKOGDK__CFHCHDEOMDC*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DE9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BBJEGNKOGDK* a1, ::BBJEGNKOGDK__CFHCHDEOMDC* a2, ::System::IDisposable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_OCGBLAACHCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJEGNKOGDK*, ::BBJEGNKOGDK__CFHCHDEOMDC*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_OCGBLAACHCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20DEBA50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_OCGBLAACHCD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_OCGBLAACHCD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBJEGNKOGDK__OCGBLAACHCD) == 0x28, "BBJEGNKOGDK__OCGBLAACHCD size mismatch");
static_assert(offsetof(BBJEGNKOGDK__OCGBLAACHCD, ICEKACALDNL) == 0x10, "BBJEGNKOGDK__OCGBLAACHCD.ICEKACALDNL offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__OCGBLAACHCD, EEFMDEHLLFI) == 0x18, "BBJEGNKOGDK__OCGBLAACHCD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__OCGBLAACHCD, FBAGIJDJHIB) == 0x20, "BBJEGNKOGDK__OCGBLAACHCD.FBAGIJDJHIB offset mismatch");
UNITYSDK_DIAG_POP
