#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEIOIOKFOFN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9374C0)
#define MEIOIOKFOFN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E937460)

namespace offsets {
struct MEIOIOKFOFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44964u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJPLKADGNAE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9374C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E937460u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEIOIOKFOFN_TypeDefinitionIndex = 44964u;
#pragma pack(push, 1)
class MEIOIOKFOFN : public ::Il2CppObject {
public:
    ::AMKKNLEFDPP* CJPLKADGNAE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9374C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIOIOKFOFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIOIOKFOFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E937460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEIOIOKFOFN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEIOIOKFOFN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEIOIOKFOFN) == 0x18, "MEIOIOKFOFN size mismatch");
static_assert(offsetof(MEIOIOKFOFN, CJPLKADGNAE) == 0x10, "MEIOIOKFOFN.CJPLKADGNAE offset mismatch");
UNITYSDK_DIAG_POP
