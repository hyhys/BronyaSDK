#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MOTIONS_MONOTEXTMOTION_LINEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xECCA6A0)

namespace RPG::Client::Motions {
namespace offsets {
struct MonoTextMotion__LineInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76898u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartVisibleCharIndex = 0x10u;
    static constexpr ::std::size_t kField_NoneRubyTopStrCharacterCount = 0x14u;
    static constexpr ::std::size_t kField_EndVisibleCharIndex = 0x18u;
    static constexpr ::std::size_t kField_LineIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECCA6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTextMotion__LineInfo_TypeDefinitionIndex = 76898u;
#pragma pack(push, 1)
class MonoTextMotion__LineInfo : public ::Il2CppObject {
public:
    ::System::Int32 StartVisibleCharIndex; // 0x10
    ::System::Int32 NoneRubyTopStrCharacterCount; // 0x14
    ::System::Int32 EndVisibleCharIndex; // 0x18
    ::System::Int32 LineIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECCA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOTIONS_MONOTEXTMOTION_LINEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOTIONS_MONOTEXTMOTION_LINEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTextMotion__LineInfo) == 0x20, "MonoTextMotion__LineInfo size mismatch");
static_assert(offsetof(MonoTextMotion__LineInfo, StartVisibleCharIndex) == 0x10, "MonoTextMotion__LineInfo.StartVisibleCharIndex offset mismatch");
static_assert(offsetof(MonoTextMotion__LineInfo, NoneRubyTopStrCharacterCount) == 0x14, "MonoTextMotion__LineInfo.NoneRubyTopStrCharacterCount offset mismatch");
static_assert(offsetof(MonoTextMotion__LineInfo, EndVisibleCharIndex) == 0x18, "MonoTextMotion__LineInfo.EndVisibleCharIndex offset mismatch");
static_assert(offsetof(MonoTextMotion__LineInfo, LineIndex) == 0x1C, "MonoTextMotion__LineInfo.LineIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Motions
