#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLHPGILEONH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC477700)
#define KLHPGILEONH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC477740)
#define KLHPGILEONH_U_U_C_GENSTATISTICS_B_4_0_OFFSET UNITYSDK_OFFSET(0xC477750)

namespace offsets {
struct KLHPGILEONH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58345u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42320u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x42328u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC477700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC477740u;
    static constexpr ::std::uintptr_t kRva_m_GenStatistics_b_u_4_0 = 0xC477750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLHPGILEONH__u_u_c_TypeDefinitionIndex = 58345u;
#pragma pack(push, 1)
class KLHPGILEONH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KLHPGILEONH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KLHPGILEONH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KLHPGILEONH__u_u_c_TypeDefinitionIndex, 0x42320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KLHPGILEONH__u_u_c_TypeDefinitionIndex, 0x42328u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC477700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLHPGILEONH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLHPGILEONH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC477740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLHPGILEONH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLHPGILEONH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenStatistics_b_u_4_0 = ::ABFLKIBIFDM* (*)(void*, ::KLHPGILEONH__PJKDDICEPAB*, const ::MethodInfo*);
    struct Hook_m_GenStatistics_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xC477750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenStatistics>b__4_0"; using Fn = Fn_m_GenStatistics_b_u_4_0; };
    ::ABFLKIBIFDM* m_GenStatistics_b_u_4_0(::KLHPGILEONH__PJKDDICEPAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLHPGILEONH_U_U_C_GENSTATISTICS_B_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABFLKIBIFDM* (*)(void*, ::KLHPGILEONH__PJKDDICEPAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLHPGILEONH_U_U_C_GENSTATISTICS_B_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLHPGILEONH__u_u_c) == 0x10, "KLHPGILEONH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
