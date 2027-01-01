#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lk/LKLEBOOCADM.h"

#define GBEAJBOADEE_CTOR_OFFSET UNITYSDK_OFFSET(0x17380040)
#define GBEAJBOADEE_EFHOJNKCMDL_OFFSET UNITYSDK_OFFSET(0x17380050)

namespace offsets {
struct GBEAJBOADEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70278u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEEMNOCGBOJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17380040u;
    static constexpr ::std::uintptr_t kRva_EFHOJNKCMDL = 0x17380050u;
    static constexpr int kSlot_EFHOJNKCMDL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBEAJBOADEE_TypeDefinitionIndex = 70278u;
#pragma pack(push, 1)
class GBEAJBOADEE : public ::LKLEBOOCADM {
public:
    ::KNOLJDOPBDG* LEEMNOCGBOJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IAFKJCICCOP*, ::KNOLJDOPBDG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17380040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IAFKJCICCOP* a1, ::KNOLJDOPBDG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBEAJBOADEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAFKJCICCOP*, ::KNOLJDOPBDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBEAJBOADEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFHOJNKCMDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFHOJNKCMDL { static constexpr ::std::uintptr_t rva = 0x17380050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EFHOJNKCMDL"; using Fn = Fn_EFHOJNKCMDL; };
    ::System::Void EFHOJNKCMDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBEAJBOADEE_EFHOJNKCMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBEAJBOADEE_EFHOJNKCMDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EFHOJNKCMDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBEAJBOADEE) == 0x20, "GBEAJBOADEE size mismatch");
static_assert(offsetof(GBEAJBOADEE, LEEMNOCGBOJ) == 0x18, "GBEAJBOADEE.LEEMNOCGBOJ offset mismatch");
UNITYSDK_DIAG_POP
