#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PEDAPLLONJD.h"

#define DBBKONJPIEP_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C4A10)
#define DBBKONJPIEP_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0xF5C49C0)

namespace offsets {
struct DBBKONJPIEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59479u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5C4A10u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0xF5C49C0u;
    static constexpr int kSlot_BKHKBEJCGJK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBBKONJPIEP_TypeDefinitionIndex = 59479u;
#pragma pack(push, 1)
class DBBKONJPIEP : public ::PEDAPLLONJD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5C4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBKONJPIEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBKONJPIEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0xF5C49C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBKONJPIEP_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBKONJPIEP_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBBKONJPIEP) == 0xB0, "DBBKONJPIEP size mismatch");
UNITYSDK_DIAG_POP
