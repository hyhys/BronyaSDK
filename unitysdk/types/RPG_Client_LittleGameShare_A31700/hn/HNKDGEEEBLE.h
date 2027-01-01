#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define HNKDGEEEBLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E63CBA0)
#define HNKDGEEEBLE_GNLJKGAHBLI_OFFSET UNITYSDK_OFFSET(0x1E63CAB0)

namespace offsets {
struct HNKDGEEEBLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38797u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DJDMBFHDHON = 0x565D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E63CBA0u;
    static constexpr ::std::uintptr_t kRva_GNLJKGAHBLI = 0x1E63CAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNKDGEEEBLE_TypeDefinitionIndex = 38797u;
#pragma pack(push, 1)
class HNKDGEEEBLE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::RuntimeTypeHandle, ::Il2CppObject*>** StaticGet_DJDMBFHDHON() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::RuntimeTypeHandle, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(HNKDGEEEBLE_TypeDefinitionIndex, 0x565D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E63CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKDGEEEBLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKDGEEEBLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GNLJKGAHBLI = ::Il2CppObject* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GNLJKGAHBLI { static constexpr ::std::uintptr_t rva = 0x1E63CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNLJKGAHBLI"; using Fn = Fn_GNLJKGAHBLI; };
    static ::Il2CppObject* GNLJKGAHBLI(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNKDGEEEBLE_GNLJKGAHBLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNKDGEEEBLE_GNLJKGAHBLI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNKDGEEEBLE) == 0x10, "HNKDGEEEBLE size mismatch");
UNITYSDK_DIAG_POP
