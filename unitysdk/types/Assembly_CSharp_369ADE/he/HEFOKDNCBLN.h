#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEFOKDNCBLN_CTOR_OFFSET UNITYSDK_OFFSET(0x177025E0)
#define HEFOKDNCBLN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x177025F0)
#define HEFOKDNCBLN_GDGLHDBAEED_OFFSET UNITYSDK_OFFSET(0x17702750)

namespace offsets {
struct HEFOKDNCBLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81558u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177025E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x177025F0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_GDGLHDBAEED = 0x17702750u;
    static constexpr int kSlot_GDGLHDBAEED = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEFOKDNCBLN_TypeDefinitionIndex = 81558u;
#pragma pack(push, 1)
class HEFOKDNCBLN : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177025E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFOKDNCBLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFOKDNCBLN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x177025F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFOKDNCBLN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFOKDNCBLN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GDGLHDBAEED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDGLHDBAEED { static constexpr ::std::uintptr_t rva = 0x17702750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GDGLHDBAEED"; using Fn = Fn_GDGLHDBAEED; };
    ::System::Void GDGLHDBAEED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFOKDNCBLN_GDGLHDBAEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFOKDNCBLN_GDGLHDBAEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GDGLHDBAEED() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEFOKDNCBLN) == 0x18, "HEFOKDNCBLN size mismatch");
static_assert(offsetof(HEFOKDNCBLN, PDENFEFCAGN) == 0x10, "HEFOKDNCBLN.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
