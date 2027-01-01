#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define LMPKAECJFJD_CTOR_OFFSET UNITYSDK_OFFSET(0xC79D260)
#define LMPKAECJFJD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC79D280)
#define LMPKAECJFJD_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xC79D470)
#define LMPKAECJFJD_CTOR_OFFSET_4 UNITYSDK_OFFSET(0xC79D580)
#define LMPKAECJFJD_LIEIJEFAGPN_OFFSET UNITYSDK_OFFSET(0xC79D360)

namespace offsets {
struct LMPKAECJFJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77016u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIIHLCNPALD = 0x10u;
    static constexpr ::std::size_t kField_MNOEGGPLECD = 0x18u;
    static constexpr ::std::size_t kField_DKLNJDJGBDP = 0x20u;
    static constexpr ::std::size_t kField_PJKFLONMKED = 0x28u;
    static constexpr ::std::size_t kField_LNJNLIOECNH = 0x2Cu;
    static constexpr ::std::size_t kField_ENMIPOPKOOL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC79D260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC79D280u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xC79D470u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0xC79D580u;
    static constexpr ::std::uintptr_t kRva_LIEIJEFAGPN = 0xC79D360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMPKAECJFJD_TypeDefinitionIndex = 77016u;
#pragma pack(push, 1)
class LMPKAECJFJD : public ::System::Attribute {
public:
    ::Il2CppArray<::System::Single>* JIIHLCNPALD; // 0x10
    ::Il2CppArray<::System::Single>* MNOEGGPLECD; // 0x18
    ::Il2CppArray<::System::String*>* DKLNJDJGBDP; // 0x20
    ::System::Single PJKFLONMKED; // 0x28
    ::System::Boolean LNJNLIOECNH; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single ENMIPOPKOOL; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC79D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPKAECJFJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPKAECJFJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC79D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::Il2CppArray<::System::String*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPKAECJFJD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPKAECJFJD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xC79D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::Il2CppArray<::System::String*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPKAECJFJD_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPKAECJFJD_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0xC79D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::Il2CppArray<::System::String*>* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPKAECJFJD_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPKAECJFJD_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_LIEIJEFAGPN = ::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LIEIJEFAGPN { static constexpr ::std::uintptr_t rva = 0xC79D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIEIJEFAGPN"; using Fn = Fn_LIEIJEFAGPN; };
    ::Il2CppArray<::System::String*>* LIEIJEFAGPN(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMPKAECJFJD_LIEIJEFAGPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMPKAECJFJD_LIEIJEFAGPN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMPKAECJFJD) == 0x38, "LMPKAECJFJD size mismatch");
static_assert(offsetof(LMPKAECJFJD, JIIHLCNPALD) == 0x10, "LMPKAECJFJD.JIIHLCNPALD offset mismatch");
static_assert(offsetof(LMPKAECJFJD, MNOEGGPLECD) == 0x18, "LMPKAECJFJD.MNOEGGPLECD offset mismatch");
static_assert(offsetof(LMPKAECJFJD, DKLNJDJGBDP) == 0x20, "LMPKAECJFJD.DKLNJDJGBDP offset mismatch");
static_assert(offsetof(LMPKAECJFJD, PJKFLONMKED) == 0x28, "LMPKAECJFJD.PJKFLONMKED offset mismatch");
static_assert(offsetof(LMPKAECJFJD, LNJNLIOECNH) == 0x2C, "LMPKAECJFJD.LNJNLIOECNH offset mismatch");
static_assert(offsetof(LMPKAECJFJD, ENMIPOPKOOL) == 0x30, "LMPKAECJFJD.ENMIPOPKOOL offset mismatch");
UNITYSDK_DIAG_POP
