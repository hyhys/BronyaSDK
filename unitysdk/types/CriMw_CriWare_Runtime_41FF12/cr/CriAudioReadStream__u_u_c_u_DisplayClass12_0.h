#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIAUDIOREADSTREAM_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17E4C0D0)
#define CRIWARE_CRIAUDIOREADSTREAM_U_U_C_U_DISPLAYCLASS12_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0x17E4C0E0)

namespace CriWare {
namespace offsets {
struct CriAudioReadStream__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41723u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_buffer = 0x18u;
    static constexpr ::std::size_t kField_bufferSize = 0x20u;
    static constexpr ::std::size_t kField_numChannels = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E4C0D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0x17E4C0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAudioReadStream__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 41723u;
#pragma pack(push, 1)
class CriAudioReadStream__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::CriWare::CriAudioReadStream__Delegate* callback; // 0x10
    ::Il2CppArray<::Il2CppArray<::System::Single>*>* buffer; // 0x18
    ::System::Int32 bufferSize; // 0x20
    ::System::Int32 numChannels; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E4C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOREADSTREAM_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOREADSTREAM_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::UInt32 (*)(void*, ::System::IntPtr, ::System::IntPtr, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17E4C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::UInt32 u_u_ctor_b_u_0(::System::IntPtr a1, ::System::IntPtr a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOREADSTREAM_U_U_C_U_DISPLAYCLASS12_0_CTOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::IntPtr, ::System::IntPtr, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOREADSTREAM_U_U_C_U_DISPLAYCLASS12_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAudioReadStream__u_u_c_u_DisplayClass12_0) == 0x28, "CriAudioReadStream__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(CriAudioReadStream__u_u_c_u_DisplayClass12_0, callback) == 0x10, "CriAudioReadStream__u_u_c_u_DisplayClass12_0.callback offset mismatch");
static_assert(offsetof(CriAudioReadStream__u_u_c_u_DisplayClass12_0, buffer) == 0x18, "CriAudioReadStream__u_u_c_u_DisplayClass12_0.buffer offset mismatch");
static_assert(offsetof(CriAudioReadStream__u_u_c_u_DisplayClass12_0, bufferSize) == 0x20, "CriAudioReadStream__u_u_c_u_DisplayClass12_0.bufferSize offset mismatch");
static_assert(offsetof(CriAudioReadStream__u_u_c_u_DisplayClass12_0, numChannels) == 0x24, "CriAudioReadStream__u_u_c_u_DisplayClass12_0.numChannels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
