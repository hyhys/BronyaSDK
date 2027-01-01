#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKDIIGPELCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1104A9A0)
#define DKDIIGPELCN_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0x1104A600)
#define DKDIIGPELCN_HHPLMCPDFEG_OFFSET UNITYSDK_OFFSET(0x1104A680)
#define DKDIIGPELCN_EIKPEMJEKIE_OFFSET UNITYSDK_OFFSET(0x1104A770)
#define DKDIIGPELCN_DLDDEGKGIEA_OFFSET UNITYSDK_OFFSET(0x1104A830)
#define DKDIIGPELCN_FAFNENPNPOC_OFFSET UNITYSDK_OFFSET(0x1104A8D0)

namespace offsets {
struct DKDIIGPELCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76775u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NECKNGBFAJO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1104A9A0u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0x1104A600u;
    static constexpr int kSlot_GetContext = 4;
    static constexpr ::std::uintptr_t kRva_HHPLMCPDFEG = 0x1104A680u;
    static constexpr ::std::uintptr_t kRva_EIKPEMJEKIE = 0x1104A770u;
    static constexpr ::std::uintptr_t kRva_DLDDEGKGIEA = 0x1104A830u;
    static constexpr ::std::uintptr_t kRva_FAFNENPNPOC = 0x1104A8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKDIIGPELCN_TypeDefinitionIndex = 76775u;
#pragma pack(push, 1)
class DKDIIGPELCN : public ::Il2CppObject {
public:
    using u_u_c_u_3_1 = ::DKDIIGPELCN__u_u_c_u_3_1;
    ::Il2CppList<::DFFKOJEMIDD*>* NECKNGBFAJO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1104A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDIIGPELCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDIIGPELCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0x1104A600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDIIGPELCN_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDIIGPELCN_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HHPLMCPDFEG = ::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*);
    struct Hook_HHPLMCPDFEG { static constexpr ::std::uintptr_t rva = 0x1104A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPLMCPDFEG"; using Fn = Fn_HHPLMCPDFEG; };
    ::System::Void HHPLMCPDFEG(::DFFKOJEMIDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDIIGPELCN_HHPLMCPDFEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDIIGPELCN_HHPLMCPDFEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIKPEMJEKIE = ::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*);
    struct Hook_EIKPEMJEKIE { static constexpr ::std::uintptr_t rva = 0x1104A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIKPEMJEKIE"; using Fn = Fn_EIKPEMJEKIE; };
    ::System::Void EIKPEMJEKIE(::DFFKOJEMIDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDIIGPELCN_EIKPEMJEKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFFKOJEMIDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDIIGPELCN_EIKPEMJEKIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLDDEGKGIEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLDDEGKGIEA { static constexpr ::std::uintptr_t rva = 0x1104A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDDEGKGIEA"; using Fn = Fn_DLDDEGKGIEA; };
    ::System::Void DLDDEGKGIEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDIIGPELCN_DLDDEGKGIEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDIIGPELCN_DLDDEGKGIEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAFNENPNPOC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FAFNENPNPOC { static constexpr ::std::uintptr_t rva = 0x1104A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAFNENPNPOC"; using Fn = Fn_FAFNENPNPOC; };
    ::Il2CppObject* FAFNENPNPOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKDIIGPELCN_FAFNENPNPOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKDIIGPELCN_FAFNENPNPOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKDIIGPELCN) == 0x18, "DKDIIGPELCN size mismatch");
static_assert(offsetof(DKDIIGPELCN, NECKNGBFAJO) == 0x10, "DKDIIGPELCN.NECKNGBFAJO offset mismatch");
UNITYSDK_DIAG_POP
