#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEJLIGKNHCC_GHGMPKOEOOP_CTOR_OFFSET UNITYSDK_OFFSET(0x194F0)
#define NEJLIGKNHCC_GHGMPKOEOOP_COMPARETO_OFFSET UNITYSDK_OFFSET(0x291E0)

namespace offsets {
struct NEJLIGKNHCC__GHGMPKOEOOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72453u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBNLJEMMPNC = 0x0u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x4u;
    static constexpr ::std::size_t kField_NNINFPDDEBE = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x194F0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x291E0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__GHGMPKOEOOP_TypeDefinitionIndex = 72453u;
#pragma pack(push, 1)
struct NEJLIGKNHCC__GHGMPKOEOOP {
    ::System::Int32 MBNLJEMMPNC; // 0x0
    ::System::Int32 HCDEOKNIGKG; // 0x4
    ::System::UInt64 NNINFPDDEBE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x194F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_GHGMPKOEOOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_GHGMPKOEOOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::NEJLIGKNHCC__GHGMPKOEOOP, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x291E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::NEJLIGKNHCC__GHGMPKOEOOP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_GHGMPKOEOOP_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NEJLIGKNHCC__GHGMPKOEOOP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_GHGMPKOEOOP_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::NEJLIGKNHCC__GHGMPKOEOOP a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__GHGMPKOEOOP) == 0x10, "NEJLIGKNHCC__GHGMPKOEOOP size mismatch");
static_assert(offsetof(NEJLIGKNHCC__GHGMPKOEOOP, MBNLJEMMPNC) == 0x0, "NEJLIGKNHCC__GHGMPKOEOOP.MBNLJEMMPNC offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__GHGMPKOEOOP, HCDEOKNIGKG) == 0x4, "NEJLIGKNHCC__GHGMPKOEOOP.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__GHGMPKOEOOP, NNINFPDDEBE) == 0x8, "NEJLIGKNHCC__GHGMPKOEOOP.NNINFPDDEBE offset mismatch");
UNITYSDK_DIAG_POP
