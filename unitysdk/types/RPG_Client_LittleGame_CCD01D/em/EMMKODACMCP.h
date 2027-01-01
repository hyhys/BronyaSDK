#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMMKODACMCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95750)
#define EMMKODACMCP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA95700)

namespace offsets {
struct EMMKODACMCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45598u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMFKAIEADEM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95750u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA95700u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMMKODACMCP_TypeDefinitionIndex = 45598u;
#pragma pack(push, 1)
class EMMKODACMCP : public ::Il2CppObject {
public:
    ::PAOIOEJOHEJ* FMFKAIEADEM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMKODACMCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMKODACMCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA95700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMMKODACMCP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMMKODACMCP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMMKODACMCP) == 0x18, "EMMKODACMCP size mismatch");
static_assert(offsetof(EMMKODACMCP, FMFKAIEADEM) == 0x10, "EMMKODACMCP.FMFKAIEADEM offset mismatch");
UNITYSDK_DIAG_POP
