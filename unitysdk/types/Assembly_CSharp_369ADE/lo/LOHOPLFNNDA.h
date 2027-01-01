#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOHOPLFNNDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D27C0)
#define LOHOPLFNNDA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7D2770)

namespace offsets {
struct LOHOPLFNNDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHJHPOOIJIP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D27C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7D2770u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOHOPLFNNDA_TypeDefinitionIndex = 74962u;
#pragma pack(push, 1)
class LOHOPLFNNDA : public ::Il2CppObject {
public:
    ::PPMIMKCKGME* HHJHPOOIJIP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHOPLFNNDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHOPLFNNDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7D2770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHOPLFNNDA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHOPLFNNDA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOHOPLFNNDA) == 0x18, "LOHOPLFNNDA size mismatch");
static_assert(offsetof(LOHOPLFNNDA, HHJHPOOIJIP) == 0x10, "LOHOPLFNNDA.HHJHPOOIJIP offset mismatch");
UNITYSDK_DIAG_POP
