#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNFBDONBEOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E918720)
#define LNFBDONBEOG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9186C0)

namespace offsets {
struct LNFBDONBEOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44979u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_CNLHCKELLBE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E918720u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9186C0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNFBDONBEOG_TypeDefinitionIndex = 44979u;
#pragma pack(push, 1)
class LNFBDONBEOG : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameEntityVarConfig* EABKOHGCHFP; // 0x10
    ::AEHGOOCDHCE* CNLHCKELLBE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E918720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFBDONBEOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFBDONBEOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9186C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFBDONBEOG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFBDONBEOG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNFBDONBEOG) == 0x20, "LNFBDONBEOG size mismatch");
static_assert(offsetof(LNFBDONBEOG, EABKOHGCHFP) == 0x10, "LNFBDONBEOG.EABKOHGCHFP offset mismatch");
static_assert(offsetof(LNFBDONBEOG, CNLHCKELLBE) == 0x18, "LNFBDONBEOG.CNLHCKELLBE offset mismatch");
UNITYSDK_DIAG_POP
