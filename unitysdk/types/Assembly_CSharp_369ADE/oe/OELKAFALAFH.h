#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oe/OELKAFALAFH__EWindowType.h"

#define OELKAFALAFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF09060)
#define OELKAFALAFH_JFMILGOGGHP_OFFSET UNITYSDK_OFFSET(0xCF09070)
#define OELKAFALAFH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF090D0)
#define OELKAFALAFH_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xCF09120)
#define OELKAFALAFH_KKOFJAJIKHI_OFFSET UNITYSDK_OFFSET(0xCF091D0)

namespace offsets {
struct OELKAFALAFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71839u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x10u;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x18u;
    static constexpr ::std::size_t kField_PJMLOLKIEOM = 0x20u;
    static constexpr ::std::size_t kField_DEANEDGAIHB = 0x24u;
    static constexpr ::std::size_t kField_IEGFFNAPBDL = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF09060u;
    static constexpr ::std::uintptr_t kRva_JFMILGOGGHP = 0xCF09070u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF090D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xCF09120u;
    static constexpr ::std::uintptr_t kRva_KKOFJAJIKHI = 0xCF091D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OELKAFALAFH_TypeDefinitionIndex = 71839u;
#pragma pack(push, 1)
class OELKAFALAFH : public ::Il2CppObject {
public:
    using EWindowType = ::OELKAFALAFH__EWindowType;
    ::ACGKMEPLIBJ* CPIIOIPAAKK; // 0x10
    ::RPG::Client::MonoInflatableFighter* CEODOONOFBM; // 0x18
    ::OELKAFALAFH__EWindowType PJMLOLKIEOM; // 0x20
    ::System::Boolean DEANEDGAIHB; // 0x24
    ::System::Boolean IEGFFNAPBDL; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, ::ACGKMEPLIBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF09060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoInflatableFighter* a1, ::ACGKMEPLIBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELKAFALAFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, ::ACGKMEPLIBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELKAFALAFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFMILGOGGHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFMILGOGGHP { static constexpr ::std::uintptr_t rva = 0xCF09070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMILGOGGHP"; using Fn = Fn_JFMILGOGGHP; };
    ::System::Void JFMILGOGGHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELKAFALAFH_JFMILGOGGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELKAFALAFH_JFMILGOGGHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF090D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELKAFALAFH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELKAFALAFH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHJNHDOJDDP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xCF09120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::System::Void KHJNHDOJDDP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELKAFALAFH_KHJNHDOJDDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELKAFALAFH_KHJNHDOJDDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKOFJAJIKHI = ::OELKAFALAFH__EWindowType (*)(void*, const ::MethodInfo*);
    struct Hook_KKOFJAJIKHI { static constexpr ::std::uintptr_t rva = 0xCF091D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKOFJAJIKHI"; using Fn = Fn_KKOFJAJIKHI; };
    ::OELKAFALAFH__EWindowType KKOFJAJIKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OELKAFALAFH_KKOFJAJIKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OELKAFALAFH__EWindowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OELKAFALAFH_KKOFJAJIKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OELKAFALAFH) == 0x28, "OELKAFALAFH size mismatch");
static_assert(offsetof(OELKAFALAFH, CPIIOIPAAKK) == 0x10, "OELKAFALAFH.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(OELKAFALAFH, CEODOONOFBM) == 0x18, "OELKAFALAFH.CEODOONOFBM offset mismatch");
static_assert(offsetof(OELKAFALAFH, PJMLOLKIEOM) == 0x20, "OELKAFALAFH.PJMLOLKIEOM offset mismatch");
static_assert(offsetof(OELKAFALAFH, DEANEDGAIHB) == 0x24, "OELKAFALAFH.DEANEDGAIHB offset mismatch");
static_assert(offsetof(OELKAFALAFH, IEGFFNAPBDL) == 0x25, "OELKAFALAFH.IEGFFNAPBDL offset mismatch");
UNITYSDK_DIAG_POP
