#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHKKMIFGGB.h"

#define INFGDNHDOLB_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA53C0)
#define INFGDNHDOLB_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0xBEA50F0)
#define INFGDNHDOLB_CHFGBNFJEMA_OFFSET UNITYSDK_OFFSET(0xBEA5220)

namespace offsets {
struct INFGDNHDOLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67687u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDHOAEDHKCH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA53C0u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0xBEA50F0u;
    static constexpr ::std::uintptr_t kRva_CHFGBNFJEMA = 0xBEA5220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INFGDNHDOLB_TypeDefinitionIndex = 67687u;
#pragma pack(push, 1)
class INFGDNHDOLB : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::INFGDNHDOLB__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::HBIAKFCLCIG*>* FDHOAEDHKCH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFGDNHDOLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFGDNHDOLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0xBEA50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    ::System::Int32 CJDNCBHLOGD(::System::UInt32 a1, ::System::UInt32 a2, ::CAHKKMIFGGB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFGDNHDOLB_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFGDNHDOLB_CJDNCBHLOGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CHFGBNFJEMA = ::HBIAKFCLCIG* (*)(void*, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*);
    struct Hook_CHFGBNFJEMA { static constexpr ::std::uintptr_t rva = 0xBEA5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHFGBNFJEMA"; using Fn = Fn_CHFGBNFJEMA; };
    ::HBIAKFCLCIG* CHFGBNFJEMA(::System::UInt32 a1, ::CAHKKMIFGGB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INFGDNHDOLB_CHFGBNFJEMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBIAKFCLCIG* (*)(void*, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INFGDNHDOLB_CHFGBNFJEMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INFGDNHDOLB) == 0x18, "INFGDNHDOLB size mismatch");
static_assert(offsetof(INFGDNHDOLB, FDHOAEDHKCH) == 0x10, "INFGDNHDOLB.FDHOAEDHKCH offset mismatch");
UNITYSDK_DIAG_POP
