#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHGNBCEBBKC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1039B570)
#define DHGNBCEBBKC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1039B5B0)
#define DHGNBCEBBKC_U_U_C_SYNCMOTIONINFO_B_3_1_OFFSET UNITYSDK_OFFSET(0x1039B5C0)

namespace offsets {
struct DHGNBCEBBKC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_1 = 0x35440u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x35448u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1039B570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1039B5B0u;
    static constexpr ::std::uintptr_t kRva_m_SyncMotionInfo_b_u_3_1 = 0x1039B5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHGNBCEBBKC__u_u_c_TypeDefinitionIndex = 69516u;
#pragma pack(push, 1)
class DHGNBCEBBKC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHGNBCEBBKC__u_u_c_TypeDefinitionIndex, 0x35440u));
    }
    [[nodiscard]] static ::DHGNBCEBBKC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DHGNBCEBBKC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DHGNBCEBBKC__u_u_c_TypeDefinitionIndex, 0x35448u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1039B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1039B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncMotionInfo_b_u_3_1 = ::System::Int32 (*)(void*, ::JOLAHHGIFHA*, ::JOLAHHGIFHA*, const ::MethodInfo*);
    struct Hook_m_SyncMotionInfo_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0x1039B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncMotionInfo>b__3_1"; using Fn = Fn_m_SyncMotionInfo_b_u_3_1; };
    ::System::Int32 m_SyncMotionInfo_b_u_3_1(::JOLAHHGIFHA* a1, ::JOLAHHGIFHA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGNBCEBBKC_U_U_C_SYNCMOTIONINFO_B_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JOLAHHGIFHA*, ::JOLAHHGIFHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGNBCEBBKC_U_U_C_SYNCMOTIONINFO_B_3_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHGNBCEBBKC__u_u_c) == 0x10, "DHGNBCEBBKC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
