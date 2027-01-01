#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMKGNINDLEE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F576A0)
#define EMKGNINDLEE_PFGPCBGGPKH_OFFSET UNITYSDK_OFFSET(0x16F57700)
#define EMKGNINDLEE_KHMLABMGKDL_OFFSET UNITYSDK_OFFSET(0x16F577B0)
#define EMKGNINDLEE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x16F57840)

namespace offsets {
struct EMKGNINDLEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81533u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHKLILOAFM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F576A0u;
    static constexpr ::std::uintptr_t kRva_PFGPCBGGPKH = 0x16F57700u;
    static constexpr ::std::uintptr_t kRva_KHMLABMGKDL = 0x16F577B0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x16F57840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMKGNINDLEE_TypeDefinitionIndex = 81533u;
#pragma pack(push, 1)
class EMKGNINDLEE : public ::Il2CppObject {
public:
    ::Il2CppObject* ANHKLILOAFM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F576A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKGNINDLEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKGNINDLEE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFGPCBGGPKH = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::GLAKFODMCPH*, ::System::String*, const ::MethodInfo*);
    struct Hook_PFGPCBGGPKH { static constexpr ::std::uintptr_t rva = 0x16F57700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFGPCBGGPKH"; using Fn = Fn_PFGPCBGGPKH; };
    ::System::Void PFGPCBGGPKH(::LPHINGPIEAJ* a1, ::GLAKFODMCPH* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKGNINDLEE_PFGPCBGGPKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::GLAKFODMCPH*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKGNINDLEE_PFGPCBGGPKH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KHMLABMGKDL = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_KHMLABMGKDL { static constexpr ::std::uintptr_t rva = 0x16F577B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHMLABMGKDL"; using Fn = Fn_KHMLABMGKDL; };
    ::System::Void KHMLABMGKDL(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKGNINDLEE_KHMLABMGKDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKGNINDLEE_KHMLABMGKDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x16F57840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKGNINDLEE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKGNINDLEE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMKGNINDLEE) == 0x18, "EMKGNINDLEE size mismatch");
static_assert(offsetof(EMKGNINDLEE, ANHKLILOAFM) == 0x10, "EMKGNINDLEE.ANHKLILOAFM offset mismatch");
UNITYSDK_DIAG_POP
