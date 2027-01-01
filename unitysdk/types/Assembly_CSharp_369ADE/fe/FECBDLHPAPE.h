#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define FECBDLHPAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x17125150)
#define FECBDLHPAPE_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x17125160)
#define FECBDLHPAPE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x171259F0)
#define FECBDLHPAPE_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0x17125840)

namespace offsets {
struct FECBDLHPAPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82882u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17125150u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x17125160u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x171259F0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0x17125840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FECBDLHPAPE_TypeDefinitionIndex = 82882u;
#pragma pack(push, 1)
class FECBDLHPAPE : public ::KNFCEJEJINK {
public:
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x18
    ::ALOGEFGNAAP* MKKLHFCCCNF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ALOGEFGNAAP*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17125150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ALOGEFGNAAP* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECBDLHPAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALOGEFGNAAP*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECBDLHPAPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x17125160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECBDLHPAPE_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECBDLHPAPE_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x171259F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECBDLHPAPE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECBDLHPAPE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IJEPAJIMDPA = ::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0x17125840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::Void IJEPAJIMDPA(::RPG::Client::Prop::DuelChimeraProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FECBDLHPAPE_IJEPAJIMDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FECBDLHPAPE_IJEPAJIMDPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FECBDLHPAPE) == 0x28, "FECBDLHPAPE size mismatch");
static_assert(offsetof(FECBDLHPAPE, EEFMDEHLLFI) == 0x18, "FECBDLHPAPE.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FECBDLHPAPE, MKKLHFCCCNF) == 0x20, "FECBDLHPAPE.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
