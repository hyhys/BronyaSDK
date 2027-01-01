#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOLIAAFBFON_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBED6F20)
#define IOLIAAFBFON_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBED6F60)
#define IOLIAAFBFON_U_U_C_UPDATEVOLUME_B_161_0_OFFSET UNITYSDK_OFFSET(0xBED6F70)

namespace offsets {
struct IOLIAAFBFON__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49373u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x77A40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_161_0 = 0x77A48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBED6F20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBED6F60u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVolume_b_u_161_0 = 0xBED6F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOLIAAFBFON__u_u_c_TypeDefinitionIndex = 49373u;
#pragma pack(push, 1)
class IOLIAAFBFON__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IOLIAAFBFON__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::IOLIAAFBFON__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IOLIAAFBFON__u_u_c_TypeDefinitionIndex, 0x77A40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_161_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IOLIAAFBFON__u_u_c_TypeDefinitionIndex, 0x77A48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBED6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLIAAFBFON_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLIAAFBFON_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBED6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLIAAFBFON_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLIAAFBFON_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateVolume_b_u_161_0 = ::System::Int32 (*)(void*, ::WaveSimPanel*, ::WaveSimPanel*, const ::MethodInfo*);
    struct Hook_m_UpdateVolume_b_u_161_0 { static constexpr ::std::uintptr_t rva = 0xBED6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateVolume>b__161_0"; using Fn = Fn_m_UpdateVolume_b_u_161_0; };
    ::System::Int32 m_UpdateVolume_b_u_161_0(::WaveSimPanel* a1, ::WaveSimPanel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLIAAFBFON_U_U_C_UPDATEVOLUME_B_161_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::WaveSimPanel*, ::WaveSimPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLIAAFBFON_U_U_C_UPDATEVOLUME_B_161_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOLIAAFBFON__u_u_c) == 0x10, "IOLIAAFBFON__u_u_c size mismatch");
UNITYSDK_DIAG_POP
