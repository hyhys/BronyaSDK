#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGJFAFONDHN_EEKAKLHGDHM_CTOR_OFFSET UNITYSDK_OFFSET(0x17499A40)
#define GGJFAFONDHN_EEKAKLHGDHM_LBJLOBHFGEH_OFFSET UNITYSDK_OFFSET(0x17499A90)
#define GGJFAFONDHN_EEKAKLHGDHM_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17499B10)

namespace offsets {
struct GGJFAFONDHN__EEKAKLHGDHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51448u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFLPOOCDHDP = 0x10u;
    static constexpr ::std::size_t kField_PLPNIKALEBA = 0x18u;
    static constexpr ::std::size_t kField_GLLLIKDBLCL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17499A40u;
    static constexpr ::std::uintptr_t kRva_LBJLOBHFGEH = 0x17499A90u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17499B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGJFAFONDHN__EEKAKLHGDHM_TypeDefinitionIndex = 51448u;
#pragma pack(push, 1)
class GGJFAFONDHN__EEKAKLHGDHM : public ::Il2CppObject {
public:
    ::System::String* LFLPOOCDHDP; // 0x10
    ::Il2CppObject* PLPNIKALEBA; // 0x18
    ::System::Int32 GLLLIKDBLCL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17499A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGJFAFONDHN_EEKAKLHGDHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGJFAFONDHN_EEKAKLHGDHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBJLOBHFGEH = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_LBJLOBHFGEH { static constexpr ::std::uintptr_t rva = 0x17499A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBJLOBHFGEH"; using Fn = Fn_LBJLOBHFGEH; };
    ::GGJFAFONDHN* LBJLOBHFGEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGJFAFONDHN_EEKAKLHGDHM_LBJLOBHFGEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGJFAFONDHN_EEKAKLHGDHM_LBJLOBHFGEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17499B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGJFAFONDHN_EEKAKLHGDHM_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGJFAFONDHN_EEKAKLHGDHM_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGJFAFONDHN__EEKAKLHGDHM) == 0x28, "GGJFAFONDHN__EEKAKLHGDHM size mismatch");
static_assert(offsetof(GGJFAFONDHN__EEKAKLHGDHM, LFLPOOCDHDP) == 0x10, "GGJFAFONDHN__EEKAKLHGDHM.LFLPOOCDHDP offset mismatch");
static_assert(offsetof(GGJFAFONDHN__EEKAKLHGDHM, PLPNIKALEBA) == 0x18, "GGJFAFONDHN__EEKAKLHGDHM.PLPNIKALEBA offset mismatch");
static_assert(offsetof(GGJFAFONDHN__EEKAKLHGDHM, GLLLIKDBLCL) == 0x20, "GGJFAFONDHN__EEKAKLHGDHM.GLLLIKDBLCL offset mismatch");
UNITYSDK_DIAG_POP
