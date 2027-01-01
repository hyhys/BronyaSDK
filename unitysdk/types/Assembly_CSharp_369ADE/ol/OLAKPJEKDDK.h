#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLAKPJEKDDK_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF5030)
#define OLAKPJEKDDK_KFPFHJHIHLC_OFFSET UNITYSDK_OFFSET(0xCFF4DB0)

namespace offsets {
struct OLAKPJEKDDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF5030u;
    static constexpr ::std::uintptr_t kRva_KFPFHJHIHLC = 0xCFF4DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLAKPJEKDDK_TypeDefinitionIndex = 87685u;
#pragma pack(push, 1)
class OLAKPJEKDDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLAKPJEKDDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLAKPJEKDDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFPFHJHIHLC = ::Il2CppDictionary<::System::UInt32, ::MPDCILLJHAG*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KFPFHJHIHLC { static constexpr ::std::uintptr_t rva = 0xCFF4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFPFHJHIHLC"; using Fn = Fn_KFPFHJHIHLC; };
    ::Il2CppDictionary<::System::UInt32, ::MPDCILLJHAG*>* KFPFHJHIHLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLAKPJEKDDK_KFPFHJHIHLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::MPDCILLJHAG*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLAKPJEKDDK_KFPFHJHIHLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLAKPJEKDDK) == 0x10, "OLAKPJEKDDK size mismatch");
UNITYSDK_DIAG_POP
