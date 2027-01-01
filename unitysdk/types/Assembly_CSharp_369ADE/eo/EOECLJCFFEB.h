#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EOECLJCFFEB_CTOR_OFFSET UNITYSDK_OFFSET(0x16F97DA0)
#define EOECLJCFFEB_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x16F97DB0)
#define EOECLJCFFEB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16F98400)

namespace offsets {
struct EOECLJCFFEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82905u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x18u;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x30u;
    static constexpr ::std::size_t kField_OKBPGPNJMFL = 0x38u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x48u;
    static constexpr ::std::size_t kField_NGIMALNHLNI = 0x4Cu;
    static constexpr ::std::size_t kField_JNFHAIACECG = 0x5Cu;
    static constexpr ::std::size_t kField_MFLNKDOADDG = 0x68u;
    static constexpr ::std::size_t kField_KGMNHAFNOHK = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F97DA0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x16F97DB0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16F98400u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOECLJCFFEB_TypeDefinitionIndex = 82905u;
#pragma pack(push, 1)
class EOECLJCFFEB : public ::KNFCEJEJINK {
public:
    ::RPG::Client::Prop::DuelChimeraProxy* HKJLKMCDMGB; // 0x18
    ::RPG::Client::Prop::DuelChimeraProxy* IBLBKLNHKLL; // 0x20
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x28
    ::DADDJLABCNM* MKKLHFCCCNF; // 0x30
    ::UnityEngine::Quaternion OKBPGPNJMFL; // 0x38
    ::System::Single FOMCKBAHCFM; // 0x48
    ::UnityEngine::Quaternion NGIMALNHLNI; // 0x4C
    ::UnityEngine::Vector3 JNFHAIACECG; // 0x5C
    ::System::Single MFLNKDOADDG; // 0x68
    ::UnityEngine::Vector3 KGMNHAFNOHK; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DADDJLABCNM*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F97DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DADDJLABCNM* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOECLJCFFEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DADDJLABCNM*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOECLJCFFEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x16F97DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOECLJCFFEB_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOECLJCFFEB_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16F98400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOECLJCFFEB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOECLJCFFEB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOECLJCFFEB) == 0x78, "EOECLJCFFEB size mismatch");
static_assert(offsetof(EOECLJCFFEB, HKJLKMCDMGB) == 0x18, "EOECLJCFFEB.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(EOECLJCFFEB, IBLBKLNHKLL) == 0x20, "EOECLJCFFEB.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(EOECLJCFFEB, EEFMDEHLLFI) == 0x28, "EOECLJCFFEB.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EOECLJCFFEB, MKKLHFCCCNF) == 0x30, "EOECLJCFFEB.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(EOECLJCFFEB, OKBPGPNJMFL) == 0x38, "EOECLJCFFEB.OKBPGPNJMFL offset mismatch");
static_assert(offsetof(EOECLJCFFEB, FOMCKBAHCFM) == 0x48, "EOECLJCFFEB.FOMCKBAHCFM offset mismatch");
static_assert(offsetof(EOECLJCFFEB, NGIMALNHLNI) == 0x4C, "EOECLJCFFEB.NGIMALNHLNI offset mismatch");
static_assert(offsetof(EOECLJCFFEB, JNFHAIACECG) == 0x5C, "EOECLJCFFEB.JNFHAIACECG offset mismatch");
static_assert(offsetof(EOECLJCFFEB, MFLNKDOADDG) == 0x68, "EOECLJCFFEB.MFLNKDOADDG offset mismatch");
static_assert(offsetof(EOECLJCFFEB, KGMNHAFNOHK) == 0x6C, "EOECLJCFFEB.KGMNHAFNOHK offset mismatch");
UNITYSDK_DIAG_POP
