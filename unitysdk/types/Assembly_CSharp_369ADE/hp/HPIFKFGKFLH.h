#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPIFKFGKFLH_CTOR_OFFSET UNITYSDK_OFFSET(0x178B3E50)
#define HPIFKFGKFLH_BFADFAELKLJ_OFFSET UNITYSDK_OFFSET(0x178B3D50)
#define HPIFKFGKFLH_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0x178B3E60)

namespace offsets {
struct HPIFKFGKFLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178B3E50u;
    static constexpr ::std::uintptr_t kRva_BFADFAELKLJ = 0x178B3D50u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0x178B3E60u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPIFKFGKFLH_TypeDefinitionIndex = 71383u;
#pragma pack(push, 1)
class HPIFKFGKFLH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178B3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPIFKFGKFLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPIFKFGKFLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFADFAELKLJ = ::HPIFKFGKFLH* (*)(const ::MethodInfo*);
    struct Hook_BFADFAELKLJ { static constexpr ::std::uintptr_t rva = 0x178B3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFADFAELKLJ"; using Fn = Fn_BFADFAELKLJ; };
    static ::HPIFKFGKFLH* BFADFAELKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPIFKFGKFLH_BFADFAELKLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPIFKFGKFLH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPIFKFGKFLH_BFADFAELKLJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0x178B3E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPIFKFGKFLH_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPIFKFGKFLH_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPIFKFGKFLH) == 0x10, "HPIFKFGKFLH size mismatch");
UNITYSDK_DIAG_POP
