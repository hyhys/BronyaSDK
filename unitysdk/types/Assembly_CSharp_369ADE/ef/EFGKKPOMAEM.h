#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFGKKPOMAEM_CTOR_OFFSET UNITYSDK_OFFSET(0x162E63C0)
#define EFGKKPOMAEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x162E6180)
#define EFGKKPOMAEM_OALKEPEHJEP_OFFSET UNITYSDK_OFFSET(0x162E6210)
#define EFGKKPOMAEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162E6280)
#define EFGKKPOMAEM_FOKMKFIAENA_OFFSET UNITYSDK_OFFSET(0x162E6340)

namespace offsets {
struct EFGKKPOMAEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74366u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GALBODEFGEL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E63C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x162E6180u;
    static constexpr ::std::uintptr_t kRva_OALKEPEHJEP = 0x162E6210u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x162E6280u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FOKMKFIAENA = 0x162E6340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFGKKPOMAEM_TypeDefinitionIndex = 74366u;
#pragma pack(push, 1)
class EFGKKPOMAEM : public ::Il2CppObject {
public:
    ::EJBDLOABGCG* GALBODEFGEL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFGKKPOMAEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFGKKPOMAEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x162E6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFGKKPOMAEM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFGKKPOMAEM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OALKEPEHJEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OALKEPEHJEP { static constexpr ::std::uintptr_t rva = 0x162E6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALKEPEHJEP"; using Fn = Fn_OALKEPEHJEP; };
    ::System::Void OALKEPEHJEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFGKKPOMAEM_OALKEPEHJEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFGKKPOMAEM_OALKEPEHJEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x162E6280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFGKKPOMAEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFGKKPOMAEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FOKMKFIAENA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FOKMKFIAENA { static constexpr ::std::uintptr_t rva = 0x162E6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKMKFIAENA"; using Fn = Fn_FOKMKFIAENA; };
    ::System::Void FOKMKFIAENA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFGKKPOMAEM_FOKMKFIAENA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFGKKPOMAEM_FOKMKFIAENA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFGKKPOMAEM) == 0x18, "EFGKKPOMAEM size mismatch");
static_assert(offsetof(EFGKKPOMAEM, GALBODEFGEL) == 0x10, "EFGKKPOMAEM.GALBODEFGEL offset mismatch");
UNITYSDK_DIAG_POP
