#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INJKGIBOGME_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB78B0)
#define INJKGIBOGME_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB77E0)

namespace offsets {
struct INJKGIBOGME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45350u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB78B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBB77E0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INJKGIBOGME_TypeDefinitionIndex = 45350u;
#pragma pack(push, 1)
class INJKGIBOGME : public ::Il2CppObject {
public:
    ::GOBNOHBLEHH* NLIFDJHPHLP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJKGIBOGME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJKGIBOGME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBB77E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INJKGIBOGME_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INJKGIBOGME_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INJKGIBOGME) == 0x18, "INJKGIBOGME size mismatch");
static_assert(offsetof(INJKGIBOGME, NLIFDJHPHLP) == 0x10, "INJKGIBOGME.NLIFDJHPHLP offset mismatch");
UNITYSDK_DIAG_POP
