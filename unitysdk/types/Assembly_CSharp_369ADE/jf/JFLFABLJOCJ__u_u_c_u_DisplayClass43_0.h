#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StreamingLightEnum.h"

#define JFLFABLJOCJ_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC081000)
#define JFLFABLJOCJ_U_U_C_U_DISPLAYCLASS43_0_ASYNCLOAD_B_0_OFFSET UNITYSDK_OFFSET(0xC082F00)

namespace offsets {
struct JFLFABLJOCJ__u_u_c_u_DisplayClass43_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51504u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_state = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC081000u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoad_b_u_0 = 0xC082F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFLFABLJOCJ__u_u_c_u_DisplayClass43_0_TypeDefinitionIndex = 51504u;
#pragma pack(push, 1)
class JFLFABLJOCJ__u_u_c_u_DisplayClass43_0 : public ::Il2CppObject {
public:
    ::JFLFABLJOCJ* u_u_4_u_this; // 0x10
    ::RPG::Client::OpenWorld::StreamingLightEnum state; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC081000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLFABLJOCJ_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLFABLJOCJ_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoad_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_AsyncLoad_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC082F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoad>b__0"; using Fn = Fn_m_AsyncLoad_b_u_0; };
    ::System::Boolean m_AsyncLoad_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFLFABLJOCJ_U_U_C_U_DISPLAYCLASS43_0_ASYNCLOAD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFLFABLJOCJ_U_U_C_U_DISPLAYCLASS43_0_ASYNCLOAD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFLFABLJOCJ__u_u_c_u_DisplayClass43_0) == 0x20, "JFLFABLJOCJ__u_u_c_u_DisplayClass43_0 size mismatch");
static_assert(offsetof(JFLFABLJOCJ__u_u_c_u_DisplayClass43_0, u_u_4_u_this) == 0x10, "JFLFABLJOCJ__u_u_c_u_DisplayClass43_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JFLFABLJOCJ__u_u_c_u_DisplayClass43_0, state) == 0x18, "JFLFABLJOCJ__u_u_c_u_DisplayClass43_0.state offset mismatch");
UNITYSDK_DIAG_POP
