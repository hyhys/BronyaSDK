#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGKIILGCIKC.h"

#define AOCPJBBDKLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1738DA60)
#define AOCPJBBDKLD_NMMBJIBOEFI_OFFSET UNITYSDK_OFFSET(0x1738DA90)

namespace offsets {
struct AOCPJBBDKLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54953u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBPPHGOKPDJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738DA60u;
    static constexpr ::std::uintptr_t kRva_NMMBJIBOEFI = 0x1738DA90u;
    static constexpr int kSlot_NMMBJIBOEFI = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOCPJBBDKLD_TypeDefinitionIndex = 54953u;
#pragma pack(push, 1)
class AOCPJBBDKLD : public ::AGKIILGCIKC {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::LNKFLEEHJHH* HBPPHGOKPDJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LNKFLEEHJHH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LNKFLEEHJHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOCPJBBDKLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LNKFLEEHJHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOCPJBBDKLD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMMBJIBOEFI = ::System::Boolean (*)(void*, ::IAAOMMGICFK*, const ::MethodInfo*);
    struct Hook_NMMBJIBOEFI { static constexpr ::std::uintptr_t rva = 0x1738DA90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NMMBJIBOEFI"; using Fn = Fn_NMMBJIBOEFI; };
    ::System::Boolean NMMBJIBOEFI(::IAAOMMGICFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOCPJBBDKLD_NMMBJIBOEFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IAAOMMGICFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOCPJBBDKLD_NMMBJIBOEFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NMMBJIBOEFI(::IAAOMMGICFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOCPJBBDKLD) == 0x30, "AOCPJBBDKLD size mismatch");
static_assert(offsetof(AOCPJBBDKLD, HBPPHGOKPDJ) == 0x28, "AOCPJBBDKLD.HBPPHGOKPDJ offset mismatch");
UNITYSDK_DIAG_POP
