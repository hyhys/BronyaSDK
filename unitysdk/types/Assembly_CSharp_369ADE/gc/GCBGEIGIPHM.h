#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCBGEIGIPHM_CTOR_OFFSET UNITYSDK_OFFSET(0x173D99C0)
#define GCBGEIGIPHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173D9950)

namespace offsets {
struct GCBGEIGIPHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63415u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173D99C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173D9950u;
    static constexpr int kSlot_Dispose = 36;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCBGEIGIPHM_TypeDefinitionIndex = 63415u;
#pragma pack(push, 1)
class GCBGEIGIPHM : public ::Il2CppList<::EOABGMGNKGA*> {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173D99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBGEIGIPHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBGEIGIPHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173D9950u; static constexpr int slot = 36; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBGEIGIPHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBGEIGIPHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCBGEIGIPHM) == 0x20, "GCBGEIGIPHM size mismatch");
UNITYSDK_DIAG_POP
