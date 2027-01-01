#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DECMMBGLMFD_CTOR_OFFSET UNITYSDK_OFFSET(0xFB90F00)
#define DECMMBGLMFD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB90EC0)

namespace offsets {
struct DECMMBGLMFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59698u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIPMLABCLGH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB90F00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB90EC0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DECMMBGLMFD_TypeDefinitionIndex = 59698u;
#pragma pack(push, 1)
class DECMMBGLMFD : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 HIPMLABCLGH; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB90F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECMMBGLMFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECMMBGLMFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB90EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DECMMBGLMFD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DECMMBGLMFD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DECMMBGLMFD) == 0x20, "DECMMBGLMFD size mismatch");
static_assert(offsetof(DECMMBGLMFD, HIPMLABCLGH) == 0x10, "DECMMBGLMFD.HIPMLABCLGH offset mismatch");
UNITYSDK_DIAG_POP
