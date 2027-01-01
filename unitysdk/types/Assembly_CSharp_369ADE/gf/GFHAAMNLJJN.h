#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFHAAMNLJJN_CTOR_OFFSET UNITYSDK_OFFSET(0x17481970)
#define GFHAAMNLJJN_MIFJNPKACOB_OFFSET UNITYSDK_OFFSET(0x17481530)

namespace offsets {
struct GFHAAMNLJJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71054u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHEBJCPBHHE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17481970u;
    static constexpr ::std::uintptr_t kRva_MIFJNPKACOB = 0x17481530u;
    static constexpr int kSlot_MIFJNPKACOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFHAAMNLJJN_TypeDefinitionIndex = 71054u;
#pragma pack(push, 1)
class GFHAAMNLJJN : public ::Il2CppObject {
public:
    ::Il2CppObject* GHEBJCPBHHE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17481970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFHAAMNLJJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFHAAMNLJJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFJNPKACOB = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_MIFJNPKACOB { static constexpr ::std::uintptr_t rva = 0x17481530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MIFJNPKACOB"; using Fn = Fn_MIFJNPKACOB; };
    ::System::Void MIFJNPKACOB(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFHAAMNLJJN_MIFJNPKACOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFHAAMNLJJN_MIFJNPKACOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MIFJNPKACOB(::Il2CppObject** a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFHAAMNLJJN) == 0x18, "GFHAAMNLJJN size mismatch");
static_assert(offsetof(GFHAAMNLJJN, GHEBJCPBHHE) == 0x10, "GFHAAMNLJJN.GHEBJCPBHHE offset mismatch");
UNITYSDK_DIAG_POP
