#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"

#define IIMPMKALHPL_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE2E20)
#define IIMPMKALHPL_CLEAR_OFFSET UNITYSDK_OFFSET(0xBDE2C10)
#define IIMPMKALHPL_DDCENCNBHDN_OFFSET UNITYSDK_OFFSET(0xBDE2C50)

namespace offsets {
struct IIMPMKALHPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE2E20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBDE2C10u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_DDCENCNBHDN = 0xBDE2C50u;
    static constexpr int kSlot_DDCENCNBHDN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMPMKALHPL_TypeDefinitionIndex = 76740u;
#pragma pack(push, 1)
class IIMPMKALHPL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMPMKALHPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMPMKALHPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBDE2C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMPMKALHPL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMPMKALHPL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DDCENCNBHDN = ::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_DDCENCNBHDN { static constexpr ::std::uintptr_t rva = 0xBDE2C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DDCENCNBHDN"; using Fn = Fn_DDCENCNBHDN; };
    ::System::String* DDCENCNBHDN(::Il2CppObject* a1, ::PKHNHEBKPPI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMPMKALHPL_DDCENCNBHDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMPMKALHPL_DDCENCNBHDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_DDCENCNBHDN(::Il2CppObject* a1, ::PKHNHEBKPPI a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMPMKALHPL) == 0x10, "IIMPMKALHPL size mismatch");
UNITYSDK_DIAG_POP
