#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJHDPGGMGMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5E190)
#define DJHDPGGMGMF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA5E140)

namespace offsets {
struct DJHDPGGMGMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44930u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5E190u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA5E140u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJHDPGGMGMF_TypeDefinitionIndex = 44930u;
#pragma pack(push, 1)
class DJHDPGGMGMF : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimAnimatorStateListenerConfig* EABKOHGCHFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHDPGGMGMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHDPGGMGMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA5E140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHDPGGMGMF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHDPGGMGMF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJHDPGGMGMF) == 0x18, "DJHDPGGMGMF size mismatch");
static_assert(offsetof(DJHDPGGMGMF, EABKOHGCHFP) == 0x10, "DJHDPGGMGMF.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
