#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNHFDCJCFLL_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF5190)
#define CNHFDCJCFLL_CLEAR_OFFSET UNITYSDK_OFFSET(0xEFF50F0)

namespace offsets {
struct CNHFDCJCFLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59262u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGGPIHGIGPB = 0x10u;
    static constexpr ::std::size_t kField_DCGDPBFBCEL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF5190u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEFF50F0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNHFDCJCFLL_TypeDefinitionIndex = 59262u;
#pragma pack(push, 1)
class CNHFDCJCFLL : public ::Il2CppObject {
public:
    ::NEOCEOCDEAF* MGGPIHGIGPB; // 0x10
    ::System::Int32 DCGDPBFBCEL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHFDCJCFLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHFDCJCFLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEFF50F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHFDCJCFLL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHFDCJCFLL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNHFDCJCFLL) == 0x20, "CNHFDCJCFLL size mismatch");
static_assert(offsetof(CNHFDCJCFLL, MGGPIHGIGPB) == 0x10, "CNHFDCJCFLL.MGGPIHGIGPB offset mismatch");
static_assert(offsetof(CNHFDCJCFLL, DCGDPBFBCEL) == 0x18, "CNHFDCJCFLL.DCGDPBFBCEL offset mismatch");
UNITYSDK_DIAG_POP
