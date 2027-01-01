#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define MOGOMGNOINC_IHBPDFCNDPE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA874F0)
#define MOGOMGNOINC_IHBPDFCNDPE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA87880)
#define MOGOMGNOINC_IHBPDFCNDPE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCA87500)

namespace offsets {
struct MOGOMGNOINC__IHBPDFCNDPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52072u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x10u;
    static constexpr ::std::size_t kField_IHFNBHEIIAI = 0x18u;
    static constexpr ::std::uint32_t kStatic_NAJOPNMPHPF = 0x11EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA874F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA87880u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCA87500u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGOMGNOINC__IHBPDFCNDPE_TypeDefinitionIndex = 52072u;
#pragma pack(push, 1)
class MOGOMGNOINC__IHBPDFCNDPE : public ::Il2CppObject {
public:
    using u_u_c = ::MOGOMGNOINC__IHBPDFCNDPE__u_u_c;
    ::Il2CppObject* LMDHPABCOAB; // 0x10
    ::Il2CppObject* IHFNBHEIIAI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_NAJOPNMPHPF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MOGOMGNOINC__IHBPDFCNDPE_TypeDefinitionIndex, 0x11EC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA874F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGOMGNOINC_IHBPDFCNDPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGOMGNOINC_IHBPDFCNDPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA87880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGOMGNOINC_IHBPDFCNDPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGOMGNOINC_IHBPDFCNDPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCA87500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGOMGNOINC_IHBPDFCNDPE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGOMGNOINC_IHBPDFCNDPE_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOGOMGNOINC__IHBPDFCNDPE) == 0x20, "MOGOMGNOINC__IHBPDFCNDPE size mismatch");
static_assert(offsetof(MOGOMGNOINC__IHBPDFCNDPE, LMDHPABCOAB) == 0x10, "MOGOMGNOINC__IHBPDFCNDPE.LMDHPABCOAB offset mismatch");
static_assert(offsetof(MOGOMGNOINC__IHBPDFCNDPE, IHFNBHEIIAI) == 0x18, "MOGOMGNOINC__IHBPDFCNDPE.IHFNBHEIIAI offset mismatch");
UNITYSDK_DIAG_POP
