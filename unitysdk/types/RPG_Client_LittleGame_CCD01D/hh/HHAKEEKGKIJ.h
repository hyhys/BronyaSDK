#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHAKEEKGKIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB01AB0)
#define HHAKEEKGKIJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB01A60)

namespace offsets {
struct HHAKEEKGKIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44635u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDCOGNDMBFJ = 0x10u;
    static constexpr ::std::size_t kField_LOGDJCNCDPK = 0x14u;
    static constexpr ::std::size_t kField_ONOGIODHCEC = 0x18u;
    static constexpr ::std::size_t kField_JCJGJBLENCP = 0x1Cu;
    static constexpr ::std::size_t kField_ENAMBNDFMPI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB01AB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB01A60u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHAKEEKGKIJ_TypeDefinitionIndex = 44635u;
#pragma pack(push, 1)
class HHAKEEKGKIJ : public ::Il2CppObject {
public:
    ::System::UInt32 DDCOGNDMBFJ; // 0x10
    ::System::UInt32 LOGDJCNCDPK; // 0x14
    ::System::UInt32 ONOGIODHCEC; // 0x18
    ::System::UInt32 JCJGJBLENCP; // 0x1C
    ::System::Boolean ENAMBNDFMPI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB01AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAKEEKGKIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAKEEKGKIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB01A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHAKEEKGKIJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHAKEEKGKIJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHAKEEKGKIJ) == 0x28, "HHAKEEKGKIJ size mismatch");
static_assert(offsetof(HHAKEEKGKIJ, DDCOGNDMBFJ) == 0x10, "HHAKEEKGKIJ.DDCOGNDMBFJ offset mismatch");
static_assert(offsetof(HHAKEEKGKIJ, LOGDJCNCDPK) == 0x14, "HHAKEEKGKIJ.LOGDJCNCDPK offset mismatch");
static_assert(offsetof(HHAKEEKGKIJ, ONOGIODHCEC) == 0x18, "HHAKEEKGKIJ.ONOGIODHCEC offset mismatch");
static_assert(offsetof(HHAKEEKGKIJ, JCJGJBLENCP) == 0x1C, "HHAKEEKGKIJ.JCJGJBLENCP offset mismatch");
static_assert(offsetof(HHAKEEKGKIJ, ENAMBNDFMPI) == 0x20, "HHAKEEKGKIJ.ENAMBNDFMPI offset mismatch");
UNITYSDK_DIAG_POP
