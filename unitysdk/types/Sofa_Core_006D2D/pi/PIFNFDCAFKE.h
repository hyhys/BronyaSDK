#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIFNFDCAFKE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E37530)
#define PIFNFDCAFKE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E375F0)
#define PIFNFDCAFKE_ENMEPNCHEMN_OFFSET UNITYSDK_OFFSET(0x20E37540)

namespace offsets {
struct PIFNFDCAFKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46204u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x3C360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E37530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E375F0u;
    static constexpr ::std::uintptr_t kRva_ENMEPNCHEMN = 0x20E37540u;
    static constexpr int kSlot_ENMEPNCHEMN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIFNFDCAFKE_TypeDefinitionIndex = 46204u;
#pragma pack(push, 1)
class PIFNFDCAFKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PIFNFDCAFKE** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::PIFNFDCAFKE**>(::Il2CppClass::GetStaticFieldFromIndex(PIFNFDCAFKE_TypeDefinitionIndex, 0x3C360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E37530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFNFDCAFKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFNFDCAFKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E375F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFNFDCAFKE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFNFDCAFKE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ENMEPNCHEMN = ::System::Void (*)(void*, ::BJAKGOHEGBP*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_ENMEPNCHEMN { static constexpr ::std::uintptr_t rva = 0x20E37540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ENMEPNCHEMN"; using Fn = Fn_ENMEPNCHEMN; };
    ::System::Void ENMEPNCHEMN(::BJAKGOHEGBP* a1, ::LBJLBMOOJGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIFNFDCAFKE_ENMEPNCHEMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJAKGOHEGBP*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIFNFDCAFKE_ENMEPNCHEMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ENMEPNCHEMN(::BJAKGOHEGBP* a1, ::LBJLBMOOJGM* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIFNFDCAFKE) == 0x10, "PIFNFDCAFKE size mismatch");
UNITYSDK_DIAG_POP
