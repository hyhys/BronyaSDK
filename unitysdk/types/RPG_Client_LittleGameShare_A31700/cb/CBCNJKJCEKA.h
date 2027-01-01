#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBCNJKJCEKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E58D630)
#define CBCNJKJCEKA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E58D700)

namespace offsets {
struct CBCNJKJCEKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38779u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_CMKEBEGLOCA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E58D630u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E58D700u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBCNJKJCEKA_TypeDefinitionIndex = 38779u;
#pragma pack(push, 1)
class CBCNJKJCEKA : public ::Il2CppObject {
public:
    ::JNHEPGLMAFE* PDENFEFCAGN; // 0x10
    ::Il2CppObject* CMKEBEGLOCA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JNHEPGLMAFE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E58D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JNHEPGLMAFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCNJKJCEKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNHEPGLMAFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCNJKJCEKA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E58D700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBCNJKJCEKA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBCNJKJCEKA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBCNJKJCEKA) == 0x20, "CBCNJKJCEKA size mismatch");
static_assert(offsetof(CBCNJKJCEKA, PDENFEFCAGN) == 0x10, "CBCNJKJCEKA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CBCNJKJCEKA, CMKEBEGLOCA) == 0x18, "CBCNJKJCEKA.CMKEBEGLOCA offset mismatch");
UNITYSDK_DIAG_POP
