#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOM_NATIVEMETHODS_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0B650)
#define CRIWARE_CRIATOM_NATIVEMETHODS_CRIATOM_GETTHREADPRIORITY_ANDROID_OFFSET UNITYSDK_OFFSET(0x17E05770)
#define CRIWARE_CRIATOM_NATIVEMETHODS_CRIATOM_SETTHREADPRIORITY_ANDROID_OFFSET UNITYSDK_OFFSET(0x17E05790)

namespace CriWare {
namespace offsets {
struct CriAtom__NativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41539u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0B650u;
    static constexpr ::std::uintptr_t kRva_criAtom_GetThreadPriority_ANDROID = 0x17E05770u;
    static constexpr ::std::uintptr_t kRva_criAtom_SetThreadPriority_ANDROID = 0x17E05790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtom__NativeMethods_TypeDefinitionIndex = 41539u;
#pragma pack(push, 1)
class CriAtom__NativeMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_NATIVEMETHODS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_NATIVEMETHODS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_criAtom_GetThreadPriority_ANDROID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtom_GetThreadPriority_ANDROID { static constexpr ::std::uintptr_t rva = 0x17E05770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtom_GetThreadPriority_ANDROID"; using Fn = Fn_criAtom_GetThreadPriority_ANDROID; };
    static ::System::Int32 criAtom_GetThreadPriority_ANDROID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_NATIVEMETHODS_CRIATOM_GETTHREADPRIORITY_ANDROID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_NATIVEMETHODS_CRIATOM_GETTHREADPRIORITY_ANDROID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtom_SetThreadPriority_ANDROID = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtom_SetThreadPriority_ANDROID { static constexpr ::std::uintptr_t rva = 0x17E05790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtom_SetThreadPriority_ANDROID"; using Fn = Fn_criAtom_SetThreadPriority_ANDROID; };
    static ::System::Void criAtom_SetThreadPriority_ANDROID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOM_NATIVEMETHODS_CRIATOM_SETTHREADPRIORITY_ANDROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOM_NATIVEMETHODS_CRIATOM_SETTHREADPRIORITY_ANDROID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtom__NativeMethods) == 0x10, "CriAtom__NativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
