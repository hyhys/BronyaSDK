#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define AFHOPECDEFA_OAAKOGBCEGF_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA6FC0)
#define AFHOPECDEFA_OAAKOGBCEGF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAA70B0)
#define AFHOPECDEFA_OAAKOGBCEGF_BBLEMPMKLJD_OFFSET UNITYSDK_OFFSET(0xDAA7100)

namespace offsets {
struct AFHOPECDEFA__OAAKOGBCEGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63871u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEPCIODGJJD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA6FC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDAA70B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BBLEMPMKLJD = 0xDAA7100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFHOPECDEFA__OAAKOGBCEGF_TypeDefinitionIndex = 63871u;
#pragma pack(push, 1)
class AFHOPECDEFA__OAAKOGBCEGF : public ::Il2CppObject {
public:
    ::AFHOPECDEFA* IEPCIODGJJD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFHOPECDEFA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFHOPECDEFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHOPECDEFA_OAAKOGBCEGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFHOPECDEFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHOPECDEFA_OAAKOGBCEGF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDAA70B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHOPECDEFA_OAAKOGBCEGF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHOPECDEFA_OAAKOGBCEGF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BBLEMPMKLJD = ::AFHOPECDEFA* (*)(void*, const ::MethodInfo*);
    struct Hook_BBLEMPMKLJD { static constexpr ::std::uintptr_t rva = 0xDAA7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLEMPMKLJD"; using Fn = Fn_BBLEMPMKLJD; };
    ::AFHOPECDEFA* BBLEMPMKLJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFHOPECDEFA_OAAKOGBCEGF_BBLEMPMKLJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFHOPECDEFA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFHOPECDEFA_OAAKOGBCEGF_BBLEMPMKLJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFHOPECDEFA__OAAKOGBCEGF) == 0x18, "AFHOPECDEFA__OAAKOGBCEGF size mismatch");
static_assert(offsetof(AFHOPECDEFA__OAAKOGBCEGF, IEPCIODGJJD) == 0x10, "AFHOPECDEFA__OAAKOGBCEGF.IEPCIODGJJD offset mismatch");
UNITYSDK_DIAG_POP
