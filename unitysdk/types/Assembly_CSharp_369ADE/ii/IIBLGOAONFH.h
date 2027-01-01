#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIBLGOAONFH_CTOR_OFFSET UNITYSDK_OFFSET(0xBDAC300)
#define IIBLGOAONFH_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBDAC320)
#define IIBLGOAONFH_NGLKEPJHGMB_OFFSET UNITYSDK_OFFSET(0xBDAC700)
#define IIBLGOAONFH_OJKKDBDLEFM_OFFSET UNITYSDK_OFFSET(0xBDAC650)

namespace offsets {
struct IIBLGOAONFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81603u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDAC300u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBDAC320u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_NGLKEPJHGMB = 0xBDAC700u;
    static constexpr ::std::uintptr_t kRva_OJKKDBDLEFM = 0xBDAC650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIBLGOAONFH_TypeDefinitionIndex = 81603u;
#pragma pack(push, 1)
class IIBLGOAONFH : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDAC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBLGOAONFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBLGOAONFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBDAC320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBLGOAONFH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBLGOAONFH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NGLKEPJHGMB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NGLKEPJHGMB { static constexpr ::std::uintptr_t rva = 0xBDAC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLKEPJHGMB"; using Fn = Fn_NGLKEPJHGMB; };
    ::System::Single NGLKEPJHGMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBLGOAONFH_NGLKEPJHGMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBLGOAONFH_NGLKEPJHGMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJKKDBDLEFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJKKDBDLEFM { static constexpr ::std::uintptr_t rva = 0xBDAC650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKKDBDLEFM"; using Fn = Fn_OJKKDBDLEFM; };
    ::System::Void OJKKDBDLEFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBLGOAONFH_OJKKDBDLEFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBLGOAONFH_OJKKDBDLEFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIBLGOAONFH) == 0x20, "IIBLGOAONFH size mismatch");
static_assert(offsetof(IIBLGOAONFH, PDENFEFCAGN) == 0x10, "IIBLGOAONFH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(IIBLGOAONFH, EEFMDEHLLFI) == 0x18, "IIBLGOAONFH.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
