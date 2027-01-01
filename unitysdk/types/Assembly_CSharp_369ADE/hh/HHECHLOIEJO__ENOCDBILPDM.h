#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHECHLOIEJO_ENOCDBILPDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1778A2E0)
#define HHECHLOIEJO_ENOCDBILPDM_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x17783FB0)
#define HHECHLOIEJO_ENOCDBILPDM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17781430)
#define HHECHLOIEJO_ENOCDBILPDM_HBHCKEGINEN_OFFSET UNITYSDK_OFFSET(0x177842F0)

namespace offsets {
struct HHECHLOIEJO__ENOCDBILPDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59501u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDLKKJEMPON = 0x10u;
    static constexpr ::std::size_t kField_OMGBJNBDBFC = 0x14u;
    static constexpr ::std::size_t kField_NNNAGHMNFKB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778A2E0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x17783FB0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17781430u;
    static constexpr ::std::uintptr_t kRva_HBHCKEGINEN = 0x177842F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHECHLOIEJO__ENOCDBILPDM_TypeDefinitionIndex = 59501u;
#pragma pack(push, 1)
class HHECHLOIEJO__ENOCDBILPDM : public ::Il2CppObject {
public:
    ::System::Int32 GDLKKJEMPON; // 0x10
    ::System::Single OMGBJNBDBFC; // 0x14
    ::System::Single NNNAGHMNFKB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_ENOCDBILPDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_ENOCDBILPDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x17783FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_ENOCDBILPDM_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_ENOCDBILPDM_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17781430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_ENOCDBILPDM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_ENOCDBILPDM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBHCKEGINEN = ::System::Void (*)(void*, ::HHECHLOIEJO__ENOCDBILPDM*, const ::MethodInfo*);
    struct Hook_HBHCKEGINEN { static constexpr ::std::uintptr_t rva = 0x177842F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHCKEGINEN"; using Fn = Fn_HBHCKEGINEN; };
    ::System::Void HBHCKEGINEN(::HHECHLOIEJO__ENOCDBILPDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_ENOCDBILPDM_HBHCKEGINEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHECHLOIEJO__ENOCDBILPDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_ENOCDBILPDM_HBHCKEGINEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHECHLOIEJO__ENOCDBILPDM) == 0x20, "HHECHLOIEJO__ENOCDBILPDM size mismatch");
static_assert(offsetof(HHECHLOIEJO__ENOCDBILPDM, GDLKKJEMPON) == 0x10, "HHECHLOIEJO__ENOCDBILPDM.GDLKKJEMPON offset mismatch");
static_assert(offsetof(HHECHLOIEJO__ENOCDBILPDM, OMGBJNBDBFC) == 0x14, "HHECHLOIEJO__ENOCDBILPDM.OMGBJNBDBFC offset mismatch");
static_assert(offsetof(HHECHLOIEJO__ENOCDBILPDM, NNNAGHMNFKB) == 0x18, "HHECHLOIEJO__ENOCDBILPDM.NNNAGHMNFKB offset mismatch");
UNITYSDK_DIAG_POP
