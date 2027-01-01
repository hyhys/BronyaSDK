#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKJCODBOCLL_MKJODDMMHGM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE7900)
#define AKJCODBOCLL_MKJODDMMHGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DE7910)
#define AKJCODBOCLL_MKJODDMMHGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DE7790)

namespace offsets {
struct AKJCODBOCLL__MKJODDMMHGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46016u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x39B60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DE7900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DE7910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20DE7790u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKJCODBOCLL__MKJODDMMHGM_TypeDefinitionIndex = 46016u;
#pragma pack(push, 1)
class AKJCODBOCLL__MKJODDMMHGM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AKJCODBOCLL__MKJODDMMHGM** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::AKJCODBOCLL__MKJODDMMHGM**>(::Il2CppClass::GetStaticFieldFromIndex(AKJCODBOCLL__MKJODDMMHGM_TypeDefinitionIndex, 0x39B60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DE7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJCODBOCLL_MKJODDMMHGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJCODBOCLL_MKJODDMMHGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DE7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJCODBOCLL_MKJODDMMHGM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJCODBOCLL_MKJODDMMHGM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20DE7790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKJCODBOCLL_MKJODDMMHGM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKJCODBOCLL_MKJODDMMHGM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKJCODBOCLL__MKJODDMMHGM) == 0x10, "AKJCODBOCLL__MKJODDMMHGM size mismatch");
UNITYSDK_DIAG_POP
