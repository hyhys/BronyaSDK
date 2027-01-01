#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJPNJAKPNDL_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBD590)
#define NJPNJAKPNDL_EKFJDDKDABB_OFFSET UNITYSDK_OFFSET(0xCCBD5D0)
#define NJPNJAKPNDL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCCBD6F0)
#define NJPNJAKPNDL_BPDIGKDIJKN_OFFSET UNITYSDK_OFFSET(0xCCBD760)

namespace offsets {
struct NJPNJAKPNDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74394u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IIBHBGNDFLC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBD590u;
    static constexpr ::std::uintptr_t kRva_EKFJDDKDABB = 0xCCBD5D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCCBD6F0u;
    static constexpr ::std::uintptr_t kRva_BPDIGKDIJKN = 0xCCBD760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJPNJAKPNDL_TypeDefinitionIndex = 74394u;
#pragma pack(push, 1)
class NJPNJAKPNDL : public ::Il2CppObject {
public:
    ::Il2CppList<::GAHPNAEGACM*>* IIBHBGNDFLC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPNJAKPNDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPNJAKPNDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKFJDDKDABB = ::System::Void (*)(void*, ::RPG::Client::ActionBarItemAction, ::GEDMHFPPBHN*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EKFJDDKDABB { static constexpr ::std::uintptr_t rva = 0xCCBD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFJDDKDABB"; using Fn = Fn_EKFJDDKDABB; };
    ::System::Void EKFJDDKDABB(::RPG::Client::ActionBarItemAction a1, ::GEDMHFPPBHN* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPNJAKPNDL_EKFJDDKDABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActionBarItemAction, ::GEDMHFPPBHN*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPNJAKPNDL_EKFJDDKDABB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCCBD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPNJAKPNDL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPNJAKPNDL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPDIGKDIJKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPDIGKDIJKN { static constexpr ::std::uintptr_t rva = 0xCCBD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDIGKDIJKN"; using Fn = Fn_BPDIGKDIJKN; };
    ::System::Boolean BPDIGKDIJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJPNJAKPNDL_BPDIGKDIJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJPNJAKPNDL_BPDIGKDIJKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJPNJAKPNDL) == 0x18, "NJPNJAKPNDL size mismatch");
static_assert(offsetof(NJPNJAKPNDL, IIBHBGNDFLC) == 0x10, "NJPNJAKPNDL.IIBHBGNDFLC offset mismatch");
UNITYSDK_DIAG_POP
