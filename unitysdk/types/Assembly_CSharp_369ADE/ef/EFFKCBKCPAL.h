#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFFKCBKCPAL_CTOR_OFFSET UNITYSDK_OFFSET(0x162E5DC0)
#define EFFKCBKCPAL_NPMPLDEGIJJ_OFFSET UNITYSDK_OFFSET(0x162E5DD0)

namespace offsets {
struct EFFKCBKCPAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78327u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNJAIGHOJID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E5DC0u;
    static constexpr ::std::uintptr_t kRva_NPMPLDEGIJJ = 0x162E5DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFFKCBKCPAL_TypeDefinitionIndex = 78327u;
#pragma pack(push, 1)
class EFFKCBKCPAL : public ::Il2CppObject {
public:
    ::CMDIMAOAEIB* MNJAIGHOJID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CMDIMAOAEIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CMDIMAOAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFKCBKCPAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMDIMAOAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFKCBKCPAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPMPLDEGIJJ = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NPMPLDEGIJJ { static constexpr ::std::uintptr_t rva = 0x162E5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPMPLDEGIJJ"; using Fn = Fn_NPMPLDEGIJJ; };
    ::Il2CppObject* NPMPLDEGIJJ(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFKCBKCPAL_NPMPLDEGIJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFKCBKCPAL_NPMPLDEGIJJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFFKCBKCPAL) == 0x18, "EFFKCBKCPAL size mismatch");
static_assert(offsetof(EFFKCBKCPAL, MNJAIGHOJID) == 0x10, "EFFKCBKCPAL.MNJAIGHOJID offset mismatch");
UNITYSDK_DIAG_POP
