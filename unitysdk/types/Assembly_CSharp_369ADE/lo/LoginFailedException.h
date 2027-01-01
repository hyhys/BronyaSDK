#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define RPG_CLIENT_LOGINFAILEDEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE8D2FB0)

namespace RPG::Client {
namespace offsets {
struct LoginFailedException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63654u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResetPhase = 0x88u;
    static constexpr ::std::size_t kField_Handled = 0x89u;
    static constexpr ::std::size_t kField_SubErrorCode = 0x8Cu;
    static constexpr ::std::size_t kField_ErrorCode = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8D2FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginFailedException_TypeDefinitionIndex = 63654u;
#pragma pack(push, 1)
class LoginFailedException : public ::System::Exception {
public:
    ::System::Boolean ResetPhase; // 0x88
    ::System::Boolean Handled; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::System::Int32 SubErrorCode; // 0x8C
    ::System::Int32 ErrorCode; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8D2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINFAILEDEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINFAILEDEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginFailedException) == 0x98, "LoginFailedException size mismatch");
static_assert(offsetof(LoginFailedException, ResetPhase) == 0x88, "LoginFailedException.ResetPhase offset mismatch");
static_assert(offsetof(LoginFailedException, Handled) == 0x89, "LoginFailedException.Handled offset mismatch");
static_assert(offsetof(LoginFailedException, SubErrorCode) == 0x8C, "LoginFailedException.SubErrorCode offset mismatch");
static_assert(offsetof(LoginFailedException, ErrorCode) == 0x90, "LoginFailedException.ErrorCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
