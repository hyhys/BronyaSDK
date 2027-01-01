#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKBJIEDHOJG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17241290)
#define FKBJIEDHOJG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x172412D0)
#define FKBJIEDHOJG_U_U_C_SHOWGUIDEDETAILDIALOG_B_5_1_OFFSET UNITYSDK_OFFSET(0x172412E0)

namespace offsets {
struct FKBJIEDHOJG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61056u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x39FA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39FA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17241290u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172412D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowGuideDetailDialog_b_u_5_1 = 0x172412E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKBJIEDHOJG__u_u_c_TypeDefinitionIndex = 61056u;
#pragma pack(push, 1)
class FKBJIEDHOJG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(FKBJIEDHOJG__u_u_c_TypeDefinitionIndex, 0x39FA0u));
    }
    [[nodiscard]] static ::FKBJIEDHOJG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FKBJIEDHOJG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FKBJIEDHOJG__u_u_c_TypeDefinitionIndex, 0x39FA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17241290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172412D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowGuideDetailDialog_b_u_5_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowGuideDetailDialog_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x172412E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowGuideDetailDialog>b__5_1"; using Fn = Fn_u_u_ShowGuideDetailDialog_b_u_5_1; };
    ::System::Void u_u_ShowGuideDetailDialog_b_u_5_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_U_U_C_SHOWGUIDEDETAILDIALOG_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_U_U_C_SHOWGUIDEDETAILDIALOG_B_5_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKBJIEDHOJG__u_u_c) == 0x10, "FKBJIEDHOJG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
