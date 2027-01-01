#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define PAOKIIFHBPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD0EE570)
#define PAOKIIFHBPJ_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xD0EE580)
#define PAOKIIFHBPJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD0EEE20)

namespace offsets {
struct PAOKIIFHBPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82880u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x28u;
    static constexpr ::std::size_t kField_OELBLBCINNB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0EE570u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xD0EE580u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD0EEE20u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAOKIIFHBPJ_TypeDefinitionIndex = 82880u;
#pragma pack(push, 1)
class PAOKIIFHBPJ : public ::KNFCEJEJINK {
public:
    ::KKJPCAPMGEL* MKKLHFCCCNF; // 0x18
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
    ::System::Single BPAIDCADMDO; // 0x28
    ::System::Boolean OELBLBCINNB; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KKJPCAPMGEL*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0EE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KKJPCAPMGEL* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOKIIFHBPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKJPCAPMGEL*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOKIIFHBPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xD0EE580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOKIIFHBPJ_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOKIIFHBPJ_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD0EEE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAOKIIFHBPJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAOKIIFHBPJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAOKIIFHBPJ) == 0x30, "PAOKIIFHBPJ size mismatch");
static_assert(offsetof(PAOKIIFHBPJ, MKKLHFCCCNF) == 0x18, "PAOKIIFHBPJ.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(PAOKIIFHBPJ, EEFMDEHLLFI) == 0x20, "PAOKIIFHBPJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PAOKIIFHBPJ, BPAIDCADMDO) == 0x28, "PAOKIIFHBPJ.BPAIDCADMDO offset mismatch");
static_assert(offsetof(PAOKIIFHBPJ, OELBLBCINNB) == 0x2C, "PAOKIIFHBPJ.OELBLBCINNB offset mismatch");
UNITYSDK_DIAG_POP
