#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPBFDMEFOPI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCBF10)
#define HPBFDMEFOPI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20DCBFB0)
#define HPBFDMEFOPI_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0x20DCC130)
#define HPBFDMEFOPI_MNJOCIFNCFK_OFFSET UNITYSDK_OFFSET(0x20DCC150)
#define HPBFDMEFOPI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20DCC170)
#define HPBFDMEFOPI_EEOFKMJDJMF_OFFSET UNITYSDK_OFFSET(0x20DCC1E0)

namespace offsets {
struct HPBFDMEFOPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45833u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDKGNBDOBBB = 0x10u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x18u;
    static constexpr ::std::size_t kField_PMKMJCILCEM = 0x19u;
    static constexpr ::std::size_t kField_EENJINGIFEP = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DCBF10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20DCBFB0u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0x20DCC130u;
    static constexpr int kSlot_KEOKEELBKHI = 5;
    static constexpr ::std::uintptr_t kRva_MNJOCIFNCFK = 0x20DCC150u;
    static constexpr int kSlot_MNJOCIFNCFK = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20DCC170u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_EEOFKMJDJMF = 0x20DCC1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPBFDMEFOPI_TypeDefinitionIndex = 45833u;
#pragma pack(push, 1)
class HPBFDMEFOPI : public ::Il2CppObject {
public:
    ::OIJOKMHJKLJ* HDKGNBDOBBB; // 0x10
    ::System::Boolean INJJGMIGFFD; // 0x18
    ::System::Boolean PMKMJCILCEM; // 0x19
    ::System::Boolean EENJINGIFEP; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DCBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OIJOKMHJKLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBFDMEFOPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBFDMEFOPI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OIJOKMHJKLJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20DCBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OIJOKMHJKLJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBFDMEFOPI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBFDMEFOPI_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0x20DCC130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBFDMEFOPI_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBFDMEFOPI_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNJOCIFNCFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNJOCIFNCFK { static constexpr ::std::uintptr_t rva = 0x20DCC150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNJOCIFNCFK"; using Fn = Fn_MNJOCIFNCFK; };
    ::System::Boolean MNJOCIFNCFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBFDMEFOPI_MNJOCIFNCFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBFDMEFOPI_MNJOCIFNCFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNJOCIFNCFK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20DCC170u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBFDMEFOPI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBFDMEFOPI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_EEOFKMJDJMF = ::System::Void (*)(void*, ::OIJOKMHJKLJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EEOFKMJDJMF { static constexpr ::std::uintptr_t rva = 0x20DCC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEOFKMJDJMF"; using Fn = Fn_EEOFKMJDJMF; };
    ::System::Void EEOFKMJDJMF(::OIJOKMHJKLJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBFDMEFOPI_EEOFKMJDJMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJOKMHJKLJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBFDMEFOPI_EEOFKMJDJMF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPBFDMEFOPI) == 0x20, "HPBFDMEFOPI size mismatch");
static_assert(offsetof(HPBFDMEFOPI, HDKGNBDOBBB) == 0x10, "HPBFDMEFOPI.HDKGNBDOBBB offset mismatch");
static_assert(offsetof(HPBFDMEFOPI, INJJGMIGFFD) == 0x18, "HPBFDMEFOPI.INJJGMIGFFD offset mismatch");
static_assert(offsetof(HPBFDMEFOPI, PMKMJCILCEM) == 0x19, "HPBFDMEFOPI.PMKMJCILCEM offset mismatch");
static_assert(offsetof(HPBFDMEFOPI, EENJINGIFEP) == 0x1A, "HPBFDMEFOPI.EENJINGIFEP offset mismatch");
UNITYSDK_DIAG_POP
