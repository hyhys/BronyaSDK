#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"

#define NBKHOIEPKKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCB462F0)
#define NBKHOIEPKKJ_CLEAR_OFFSET UNITYSDK_OFFSET(0xCB45FD0)
#define NBKHOIEPKKJ_DDCENCNBHDN_OFFSET UNITYSDK_OFFSET(0xCB46010)

namespace offsets {
struct NBKHOIEPKKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76741u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB462F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCB45FD0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_DDCENCNBHDN = 0xCB46010u;
    static constexpr int kSlot_DDCENCNBHDN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBKHOIEPKKJ_TypeDefinitionIndex = 76741u;
#pragma pack(push, 1)
class NBKHOIEPKKJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB462F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHOIEPKKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHOIEPKKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCB45FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHOIEPKKJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHOIEPKKJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DDCENCNBHDN = ::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_DDCENCNBHDN { static constexpr ::std::uintptr_t rva = 0xCB46010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DDCENCNBHDN"; using Fn = Fn_DDCENCNBHDN; };
    ::System::String* DDCENCNBHDN(::Il2CppObject* a1, ::PKHNHEBKPPI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKHOIEPKKJ_DDCENCNBHDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKHOIEPKKJ_DDCENCNBHDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_DDCENCNBHDN(::Il2CppObject* a1, ::PKHNHEBKPPI a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBKHOIEPKKJ) == 0x10, "NBKHOIEPKKJ size mismatch");
UNITYSDK_DIAG_POP
