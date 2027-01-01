#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAIKGGJKMID_CTOR_OFFSET UNITYSDK_OFFSET(0xBA72A40)

namespace offsets {
struct AAIKGGJKMID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58597u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x10u;
    static constexpr ::std::size_t kField_COIONCALMPM = 0x18u;
    static constexpr ::std::size_t kField_MGFLFCHMGPA = 0x20u;
    static constexpr ::std::size_t kField_GOBEOHHCNLA = 0x28u;
    static constexpr ::std::size_t kField_CCEPACIHEOC = 0x29u;
    static constexpr ::std::size_t kField_EBPLOCJJDGF = 0x2Au;
    static constexpr ::std::size_t kField_FODGKPILOHC = 0x2Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA72A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAIKGGJKMID_TypeDefinitionIndex = 58597u;
#pragma pack(push, 1)
class AAIKGGJKMID : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* MGJLINFADJK; // 0x10
    ::System::String* COIONCALMPM; // 0x18
    ::KFELGAIGHAP* MGFLFCHMGPA; // 0x20
    ::System::Boolean GOBEOHHCNLA; // 0x28
    ::System::Boolean CCEPACIHEOC; // 0x29
    ::System::Boolean EBPLOCJJDGF; // 0x2A
    ::System::Boolean FODGKPILOHC; // 0x2B
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA72A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAIKGGJKMID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAIKGGJKMID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAIKGGJKMID) == 0x30, "AAIKGGJKMID size mismatch");
static_assert(offsetof(AAIKGGJKMID, MGJLINFADJK) == 0x10, "AAIKGGJKMID.MGJLINFADJK offset mismatch");
static_assert(offsetof(AAIKGGJKMID, COIONCALMPM) == 0x18, "AAIKGGJKMID.COIONCALMPM offset mismatch");
static_assert(offsetof(AAIKGGJKMID, MGFLFCHMGPA) == 0x20, "AAIKGGJKMID.MGFLFCHMGPA offset mismatch");
static_assert(offsetof(AAIKGGJKMID, GOBEOHHCNLA) == 0x28, "AAIKGGJKMID.GOBEOHHCNLA offset mismatch");
static_assert(offsetof(AAIKGGJKMID, CCEPACIHEOC) == 0x29, "AAIKGGJKMID.CCEPACIHEOC offset mismatch");
static_assert(offsetof(AAIKGGJKMID, EBPLOCJJDGF) == 0x2A, "AAIKGGJKMID.EBPLOCJJDGF offset mismatch");
static_assert(offsetof(AAIKGGJKMID, FODGKPILOHC) == 0x2B, "AAIKGGJKMID.FODGKPILOHC offset mismatch");
UNITYSDK_DIAG_POP
