#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPFEAEOEGFA_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17603420)
#define GPFEAEOEGFA_U_U_C_U_DISPLAYCLASS12_0_UNSERIALIZEASYNC_B_2_OFFSET UNITYSDK_OFFSET(0x17603430)

namespace offsets {
struct GPFEAEOEGFA__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50975u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mf = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17603420u;
    static constexpr ::std::uintptr_t kRva_m_UnserializeAsync_b_u_2 = 0x17603430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPFEAEOEGFA__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 50975u;
#pragma pack(push, 1)
class GPFEAEOEGFA__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::UnityEngine::MeshFilter* mf; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17603420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnserializeAsync_b_u_2 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_UnserializeAsync_b_u_2 { static constexpr ::std::uintptr_t rva = 0x17603430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnserializeAsync>b__2"; using Fn = Fn_m_UnserializeAsync_b_u_2; };
    ::System::Void m_UnserializeAsync_b_u_2(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPFEAEOEGFA_U_U_C_U_DISPLAYCLASS12_0_UNSERIALIZEASYNC_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPFEAEOEGFA_U_U_C_U_DISPLAYCLASS12_0_UNSERIALIZEASYNC_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPFEAEOEGFA__u_u_c_u_DisplayClass12_0) == 0x18, "GPFEAEOEGFA__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(GPFEAEOEGFA__u_u_c_u_DisplayClass12_0, mf) == 0x10, "GPFEAEOEGFA__u_u_c_u_DisplayClass12_0.mf offset mismatch");
UNITYSDK_DIAG_POP
