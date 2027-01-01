#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBJHODAAAII_OBLGKKINEJC_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define LBJHODAAAII_OBLGKKINEJC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1EEC0)

namespace offsets {
struct LBJHODAAAII__OBLGKKINEJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49145u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x0u;
    static constexpr ::std::size_t kField_KIBPKPGDECO = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1EEC0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBJHODAAAII__OBLGKKINEJC_TypeDefinitionIndex = 49145u;
#pragma pack(push, 1)
struct LBJHODAAAII__OBLGKKINEJC {
    ::System::Int32 GAOAMKBNDPN; // 0x0
    ::System::Int32 KIBPKPGDECO; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJHODAAAII_OBLGKKINEJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJHODAAAII_OBLGKKINEJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1EEC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJHODAAAII_OBLGKKINEJC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJHODAAAII_OBLGKKINEJC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBJHODAAAII__OBLGKKINEJC) == 0x8, "LBJHODAAAII__OBLGKKINEJC size mismatch");
static_assert(offsetof(LBJHODAAAII__OBLGKKINEJC, GAOAMKBNDPN) == 0x0, "LBJHODAAAII__OBLGKKINEJC.GAOAMKBNDPN offset mismatch");
static_assert(offsetof(LBJHODAAAII__OBLGKKINEJC, KIBPKPGDECO) == 0x4, "LBJHODAAAII__OBLGKKINEJC.KIBPKPGDECO offset mismatch");
UNITYSDK_DIAG_POP
