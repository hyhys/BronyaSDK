#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIFBDBKNLBI_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBB2C0)
#define IIFBDBKNLBI_MDPBONJCHDL_OFFSET UNITYSDK_OFFSET(0xBDBB200)

namespace offsets {
struct IIFBDBKNLBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71406u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBB2C0u;
    static constexpr ::std::uintptr_t kRva_MDPBONJCHDL = 0xBDBB200u;
    static constexpr int kSlot_MDPBONJCHDL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIFBDBKNLBI_TypeDefinitionIndex = 71406u;
#pragma pack(push, 1)
class IIFBDBKNLBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFBDBKNLBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFBDBKNLBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDPBONJCHDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDPBONJCHDL { static constexpr ::std::uintptr_t rva = 0xBDBB200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MDPBONJCHDL"; using Fn = Fn_MDPBONJCHDL; };
    ::System::Void MDPBONJCHDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFBDBKNLBI_MDPBONJCHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFBDBKNLBI_MDPBONJCHDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MDPBONJCHDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIFBDBKNLBI) == 0x10, "IIFBDBKNLBI size mismatch");
UNITYSDK_DIAG_POP
