#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define PNKJDAJGIGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD49B870)
#define PNKJDAJGIGJ_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xD49B880)
#define PNKJDAJGIGJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD49C0F0)

namespace offsets {
struct PNKJDAJGIGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82885u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_NBHJNGJIIEA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD49B870u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xD49B880u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD49C0F0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNKJDAJGIGJ_TypeDefinitionIndex = 82885u;
#pragma pack(push, 1)
class PNKJDAJGIGJ : public ::KNFCEJEJINK {
public:
    using DNCAJFADINI = ::PNKJDAJGIGJ__DNCAJFADINI;
    using DOFLCNDAKDC = ::PNKJDAJGIGJ__DOFLCNDAKDC;
    using PFGMGDIADHI = ::PNKJDAJGIGJ__PFGMGDIADHI;
    ::OJCFBPDOHEF* MKKLHFCCCNF; // 0x18
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
    ::PNKJDAJGIGJ__DNCAJFADINI* NBHJNGJIIEA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OJCFBPDOHEF*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD49B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OJCFBPDOHEF* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJCFBPDOHEF*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xD49B880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD49C0F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNKJDAJGIGJ) == 0x30, "PNKJDAJGIGJ size mismatch");
static_assert(offsetof(PNKJDAJGIGJ, MKKLHFCCCNF) == 0x18, "PNKJDAJGIGJ.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ, EEFMDEHLLFI) == 0x20, "PNKJDAJGIGJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ, NBHJNGJIIEA) == 0x28, "PNKJDAJGIGJ.NBHJNGJIIEA offset mismatch");
UNITYSDK_DIAG_POP
