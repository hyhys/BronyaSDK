#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFJDJKBHBHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA04970)
#define PFJDJKBHBHG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1EA04990)
#define PFJDJKBHBHG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA049E0)

namespace offsets {
struct PFJDJKBHBHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43764u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x10u;
    static constexpr ::std::size_t kField_MPKKKBKBMKF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA04970u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1EA04990u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA049E0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFJDJKBHBHG_TypeDefinitionIndex = 43764u;
#pragma pack(push, 1)
class PFJDJKBHBHG : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x10
    ::KFJGDFIDKOI* MPKKKBKBMKF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA04970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::EMJIDLCDFMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJDJKBHBHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJDJKBHBHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1EA04990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJDJKBHBHG_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJDJKBHBHG_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA049E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFJDJKBHBHG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFJDJKBHBHG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFJDJKBHBHG) == 0x20, "PFJDJKBHBHG size mismatch");
static_assert(offsetof(PFJDJKBHBHG, MBKIEFPKECG) == 0x10, "PFJDJKBHBHG.MBKIEFPKECG offset mismatch");
static_assert(offsetof(PFJDJKBHBHG, MPKKKBKBMKF) == 0x18, "PFJDJKBHBHG.MPKKKBKBMKF offset mismatch");
UNITYSDK_DIAG_POP
