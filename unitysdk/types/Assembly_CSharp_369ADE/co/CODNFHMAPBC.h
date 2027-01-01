#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CODNFHMAPBC_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A580)
#define CODNFHMAPBC_CPKJOMDDKBA_OFFSET UNITYSDK_OFFSET(0xF00A340)

namespace offsets {
struct CODNFHMAPBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69833u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00A580u;
    static constexpr ::std::uintptr_t kRva_CPKJOMDDKBA = 0xF00A340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CODNFHMAPBC_TypeDefinitionIndex = 69833u;
#pragma pack(push, 1)
class CODNFHMAPBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODNFHMAPBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODNFHMAPBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPKJOMDDKBA = ::Il2CppList<::GHNELMLMMDK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CPKJOMDDKBA { static constexpr ::std::uintptr_t rva = 0xF00A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPKJOMDDKBA"; using Fn = Fn_CPKJOMDDKBA; };
    ::Il2CppList<::GHNELMLMMDK*>* CPKJOMDDKBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODNFHMAPBC_CPKJOMDDKBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GHNELMLMMDK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODNFHMAPBC_CPKJOMDDKBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CODNFHMAPBC) == 0x10, "CODNFHMAPBC size mismatch");
UNITYSDK_DIAG_POP
