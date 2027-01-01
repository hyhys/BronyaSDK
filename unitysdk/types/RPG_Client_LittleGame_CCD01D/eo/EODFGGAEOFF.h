#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EODFGGAEOFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95E40)
#define EODFGGAEOFF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA95DE0)

namespace offsets {
struct EODFGGAEOFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44977u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNPCFAJNGLH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95E40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA95DE0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EODFGGAEOFF_TypeDefinitionIndex = 44977u;
#pragma pack(push, 1)
class EODFGGAEOFF : public ::Il2CppObject {
public:
    ::JBPDHHAHKJP* PNPCFAJNGLH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODFGGAEOFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODFGGAEOFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA95DE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EODFGGAEOFF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EODFGGAEOFF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EODFGGAEOFF) == 0x18, "EODFGGAEOFF size mismatch");
static_assert(offsetof(EODFGGAEOFF, PNPCFAJNGLH) == 0x10, "EODFGGAEOFF.PNPCFAJNGLH offset mismatch");
UNITYSDK_DIAG_POP
