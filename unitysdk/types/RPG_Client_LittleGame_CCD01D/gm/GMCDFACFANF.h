#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMCDFACFANF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE6640)
#define GMCDFACFANF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAE65E0)

namespace offsets {
struct GMCDFACFANF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44907u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNLHCKELLBE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE6640u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAE65E0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMCDFACFANF_TypeDefinitionIndex = 44907u;
#pragma pack(push, 1)
class GMCDFACFANF : public ::Il2CppObject {
public:
    ::IKIGGAKDIGO* CNLHCKELLBE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMCDFACFANF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMCDFACFANF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAE65E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMCDFACFANF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMCDFACFANF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMCDFACFANF) == 0x18, "GMCDFACFANF size mismatch");
static_assert(offsetof(GMCDFACFANF, CNLHCKELLBE) == 0x10, "GMCDFACFANF.CNLHCKELLBE offset mismatch");
UNITYSDK_DIAG_POP
