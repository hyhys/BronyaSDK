#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMHAAOEIBJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCE160B0)
#define BMHAAOEIBJD_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xCE15F60)

namespace offsets {
struct BMHAAOEIBJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56478u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE160B0u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xCE15F60u;
    static constexpr int kSlot_AKJABINEGDJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMHAAOEIBJD_TypeDefinitionIndex = 56478u;
#pragma pack(push, 1)
class BMHAAOEIBJD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE160B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHAAOEIBJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHAAOEIBJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::System::Void (*)(void*, ::FJNBODHINDM*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xCE15F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::System::Void AKJABINEGDJ(::FJNBODHINDM* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHAAOEIBJD_AKJABINEGDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJNBODHINDM*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHAAOEIBJD_AKJABINEGDJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AKJABINEGDJ(::FJNBODHINDM* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMHAAOEIBJD) == 0x10, "BMHAAOEIBJD size mismatch");
UNITYSDK_DIAG_POP
