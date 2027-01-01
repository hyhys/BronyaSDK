#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLGKOOBNKLA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E761780)
#define NLGKOOBNKLA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E7618E0)
#define NLGKOOBNKLA_NOHCHOKDGBK_OFFSET UNITYSDK_OFFSET(0x1E761A40)
#define NLGKOOBNKLA_BCLMKJKEPCE_OFFSET UNITYSDK_OFFSET(0x1E761C30)

namespace offsets {
struct NLGKOOBNKLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39031u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCGEECDENGP = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_KGPHOAEPHHP = 0x28u;
    static constexpr ::std::size_t kField_DNOAKANJKHB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E761780u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E7618E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_NOHCHOKDGBK = 0x1E761A40u;
    static constexpr ::std::uintptr_t kRva_BCLMKJKEPCE = 0x1E761C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLGKOOBNKLA_TypeDefinitionIndex = 39031u;
#pragma pack(push, 1)
class NLGKOOBNKLA : public ::Il2CppObject {
public:
    ::Il2CppObject* NCGEECDENGP; // 0x10
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x18
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x20
    ::Il2CppObject* KGPHOAEPHHP; // 0x28
    ::System::Int32 DNOAKANJKHB; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E761780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GMIFBFGDGJK* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLGKOOBNKLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLGKOOBNKLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E7618E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLGKOOBNKLA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLGKOOBNKLA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOHCHOKDGBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOHCHOKDGBK { static constexpr ::std::uintptr_t rva = 0x1E761A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHCHOKDGBK"; using Fn = Fn_NOHCHOKDGBK; };
    ::System::Void NOHCHOKDGBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLGKOOBNKLA_NOHCHOKDGBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLGKOOBNKLA_NOHCHOKDGBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCLMKJKEPCE = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_BCLMKJKEPCE { static constexpr ::std::uintptr_t rva = 0x1E761C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCLMKJKEPCE"; using Fn = Fn_BCLMKJKEPCE; };
    ::System::Void BCLMKJKEPCE(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLGKOOBNKLA_BCLMKJKEPCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLGKOOBNKLA_BCLMKJKEPCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLGKOOBNKLA) == 0x38, "NLGKOOBNKLA size mismatch");
static_assert(offsetof(NLGKOOBNKLA, NCGEECDENGP) == 0x10, "NLGKOOBNKLA.NCGEECDENGP offset mismatch");
static_assert(offsetof(NLGKOOBNKLA, EEFMDEHLLFI) == 0x18, "NLGKOOBNKLA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(NLGKOOBNKLA, PDENFEFCAGN) == 0x20, "NLGKOOBNKLA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NLGKOOBNKLA, KGPHOAEPHHP) == 0x28, "NLGKOOBNKLA.KGPHOAEPHHP offset mismatch");
static_assert(offsetof(NLGKOOBNKLA, DNOAKANJKHB) == 0x30, "NLGKOOBNKLA.DNOAKANJKHB offset mismatch");
UNITYSDK_DIAG_POP
