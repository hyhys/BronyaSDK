#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OILLFDPFAIA_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8BE40)
#define OILLFDPFAIA_AFBHLNILOGL_OFFSET UNITYSDK_OFFSET(0xCF8BD90)

namespace offsets {
struct OILLFDPFAIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85199u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8BE40u;
    static constexpr ::std::uintptr_t kRva_AFBHLNILOGL = 0xCF8BD90u;
    static constexpr int kSlot_AFBHLNILOGL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OILLFDPFAIA_TypeDefinitionIndex = 85199u;
#pragma pack(push, 1)
class OILLFDPFAIA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OILLFDPFAIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OILLFDPFAIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFBHLNILOGL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFBHLNILOGL { static constexpr ::std::uintptr_t rva = 0xCF8BD90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AFBHLNILOGL"; using Fn = Fn_AFBHLNILOGL; };
    ::System::Boolean AFBHLNILOGL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OILLFDPFAIA_AFBHLNILOGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OILLFDPFAIA_AFBHLNILOGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AFBHLNILOGL(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OILLFDPFAIA) == 0x10, "OILLFDPFAIA size mismatch");
UNITYSDK_DIAG_POP
