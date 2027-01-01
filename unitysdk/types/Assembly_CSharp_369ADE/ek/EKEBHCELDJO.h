#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKEBHCELDJO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F090A0)
#define EKEBHCELDJO_MJEGFOMAOFH_OFFSET UNITYSDK_OFFSET(0x16F09040)

namespace offsets {
struct EKEBHCELDJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F090A0u;
    static constexpr ::std::uintptr_t kRva_MJEGFOMAOFH = 0x16F09040u;
    static constexpr int kSlot_MJEGFOMAOFH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKEBHCELDJO_TypeDefinitionIndex = 64542u;
#pragma pack(push, 1)
class EKEBHCELDJO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F090A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKEBHCELDJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKEBHCELDJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJEGFOMAOFH = ::System::Boolean (*)(void*, ::GKPDKBNFDGM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MJEGFOMAOFH { static constexpr ::std::uintptr_t rva = 0x16F09040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MJEGFOMAOFH"; using Fn = Fn_MJEGFOMAOFH; };
    ::System::Boolean MJEGFOMAOFH(::GKPDKBNFDGM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKEBHCELDJO_MJEGFOMAOFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GKPDKBNFDGM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKEBHCELDJO_MJEGFOMAOFH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MJEGFOMAOFH(::GKPDKBNFDGM* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKEBHCELDJO) == 0x10, "EKEBHCELDJO size mismatch");
UNITYSDK_DIAG_POP
