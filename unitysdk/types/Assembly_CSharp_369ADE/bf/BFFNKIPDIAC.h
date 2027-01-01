#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define BFFNKIPDIAC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0D210)
#define BFFNKIPDIAC_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xBF0D220)
#define BFFNKIPDIAC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBF0D550)

namespace offsets {
struct BFFNKIPDIAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82907u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0D210u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xBF0D220u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBF0D550u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFFNKIPDIAC_TypeDefinitionIndex = 82907u;
#pragma pack(push, 1)
class BFFNKIPDIAC : public ::KNFCEJEJINK {
public:
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x18
    ::LHGFBHEMCLJ* MKKLHFCCCNF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LHGFBHEMCLJ*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LHGFBHEMCLJ* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFFNKIPDIAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHGFBHEMCLJ*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFFNKIPDIAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xBF0D220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFFNKIPDIAC_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFFNKIPDIAC_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBF0D550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFFNKIPDIAC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFFNKIPDIAC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFFNKIPDIAC) == 0x28, "BFFNKIPDIAC size mismatch");
static_assert(offsetof(BFFNKIPDIAC, EEFMDEHLLFI) == 0x18, "BFFNKIPDIAC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(BFFNKIPDIAC, MKKLHFCCCNF) == 0x20, "BFFNKIPDIAC.MKKLHFCCCNF offset mismatch");
UNITYSDK_DIAG_POP
