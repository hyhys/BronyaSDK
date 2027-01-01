#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALNFHFDBDCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDB5DA0)
#define ALNFHFDBDCH_GDNFNCJPDKD_OFFSET UNITYSDK_OFFSET(0x1FDB5D80)
#define ALNFHFDBDCH_ILJANLIPIKB_OFFSET UNITYSDK_OFFSET(0x1FDB5D90)

namespace offsets {
struct ALNFHFDBDCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6293u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDGOENMGNNH = 0x10u;
    static constexpr ::std::size_t kField_FGJCDIODHML = 0x18u;
    static constexpr ::std::size_t kField_FFJHGDOLECF = 0x20u;
    static constexpr ::std::size_t kField_CLPOMLADGFD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDB5DA0u;
    static constexpr ::std::uintptr_t kRva_GDNFNCJPDKD = 0x1FDB5D80u;
    static constexpr int kSlot_GDNFNCJPDKD = 4;
    static constexpr ::std::uintptr_t kRva_ILJANLIPIKB = 0x1FDB5D90u;
    static constexpr int kSlot_ILJANLIPIKB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALNFHFDBDCH_TypeDefinitionIndex = 6293u;
#pragma pack(push, 1)
class ALNFHFDBDCH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* CDGOENMGNNH; // 0x10
    ::JBGMDJBCHFO* FGJCDIODHML; // 0x18
    ::System::Int32 FFJHGDOLECF; // 0x20
    ::System::Single CLPOMLADGFD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::JBGMDJBCHFO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDB5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, ::JBGMDJBCHFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNFHFDBDCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::JBGMDJBCHFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNFHFDBDCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GDNFNCJPDKD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GDNFNCJPDKD { static constexpr ::std::uintptr_t rva = 0x1FDB5D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GDNFNCJPDKD"; using Fn = Fn_GDNFNCJPDKD; };
    ::System::Single GDNFNCJPDKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNFHFDBDCH_GDNFNCJPDKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNFHFDBDCH_GDNFNCJPDKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GDNFNCJPDKD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ILJANLIPIKB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ILJANLIPIKB { static constexpr ::std::uintptr_t rva = 0x1FDB5D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ILJANLIPIKB"; using Fn = Fn_ILJANLIPIKB; };
    ::System::Void ILJANLIPIKB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALNFHFDBDCH_ILJANLIPIKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALNFHFDBDCH_ILJANLIPIKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ILJANLIPIKB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALNFHFDBDCH) == 0x28, "ALNFHFDBDCH size mismatch");
static_assert(offsetof(ALNFHFDBDCH, CDGOENMGNNH) == 0x10, "ALNFHFDBDCH.CDGOENMGNNH offset mismatch");
static_assert(offsetof(ALNFHFDBDCH, FGJCDIODHML) == 0x18, "ALNFHFDBDCH.FGJCDIODHML offset mismatch");
static_assert(offsetof(ALNFHFDBDCH, FFJHGDOLECF) == 0x20, "ALNFHFDBDCH.FFJHGDOLECF offset mismatch");
static_assert(offsetof(ALNFHFDBDCH, CLPOMLADGFD) == 0x24, "ALNFHFDBDCH.CLPOMLADGFD offset mismatch");
UNITYSDK_DIAG_POP
